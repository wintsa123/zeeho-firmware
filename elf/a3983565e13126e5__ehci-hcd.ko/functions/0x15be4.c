// 功能：实现 ehci_endpoint_disable：清理、释放相关资源或注销对象；调用 disableIRQinterrupts、FUN_00010a98、kfree、FUN_00015030、FUN_00014bb8，使用字符串 "drivers/usb/host/ehci-hcd.c"，并访问全局量 LAB_00015cf8，按多分支选择处理路径。
// 名称：ehci_endpoint_disable
// 地址：0x15be4
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void ehci_endpoint_disable(undefined4 *param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 *puVar5;

  disableIRQinterrupts();
  piVar4 = *(int **)(param_2 + 0x20);
  if (piVar4 != (int *)0x0) {
    puVar5 = param_1 + 0x62;
    do {
      if (*piVar4 == 0) {
        if (piVar4 + 2 == (int *)piVar4[2]) {
          FUN_00010a98(puVar5,piVar4,0xffffffff);
          kfree(piVar4);
          break;
        }
      }
      else {
        uVar2 = (undefined1)piVar4[0x13];
        bVar1 = *(byte *)((int)piVar4 + 0x4e);
        *(byte *)((int)piVar4 + 0x4e) = bVar1 | 0x20;
        switch(uVar2) {
        case 1:
          if (piVar4 + 3 == (int *)piVar4[3]) {
            *(byte *)((int)piVar4 + 0x4e) = bVar1 | 0x30;
            if ((*(byte *)(param_2 + 3) & 3) == 3) {
LAB_00015cf8:
              FUN_00015030(puVar5,piVar4);
            }
            else {
LAB_00015c48:
              FUN_00014bb8(puVar5,piVar4);
            }
          }
          else {
            warn_slowpath_null("drivers/usb/host/ehci-hcd.c",0x412);
            if ((*(byte *)(param_2 + 3) & 3) == 3) goto LAB_00015cf8;
            if ((char)piVar4[0x13] == '\x01') goto LAB_00015c48;
          }
          break;
        case 2:
        case 4:
        case 5:
          break;
        case 3:
          if (-1 < (int)((uint)*(byte *)(piVar4 + 0x14) << 0x1e)) {
            if (piVar4 + 3 != (int *)piVar4[3]) {
              uVar2 = 3;
              goto switchD_00015c22_default;
            }
            if ((char)piVar4[0x11] != '\0') {
              FUN_000109a0(puVar5,piVar4,0xffffffff);
            }
            FUN_000131f0(puVar5,piVar4);
            goto LAB_00015c66;
          }
          break;
        default:
switchD_00015c22_default:
          pcVar3 = "";
          if (piVar4 + 3 != (int *)piVar4[3]) {
            pcVar3 = "(has tds)";
          }
          dev_err(*param_1,"qh %p (#%02x) state %d%s\n",piVar4,*(undefined1 *)(param_2 + 2),uVar2,
                  pcVar3);
          goto LAB_00015c66;
        }
      }
      schedule_timeout_uninterruptible(1);
      disableIRQinterrupts();
      piVar4 = *(int **)(param_2 + 0x20);
    } while (piVar4 != (int *)0x0);
  }
LAB_00015c66:
  *(undefined4 *)(param_2 + 0x20) = 0;
  return;
}
