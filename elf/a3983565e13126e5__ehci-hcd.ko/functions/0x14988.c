// 功能：实现 end_unlink_async：处理相关业务逻辑；调用 FUN_00010bd4、FUN_00014b58、FUN_0001462c、FUN_00013710、warn_slowpath_null，使用字符串 "drivers/usb/host/ehci-q.c"，根据条件分支处理，包含循环遍历。
// 名称：end_unlink_async
// 地址：0x14988
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void end_unlink_async(int param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;

  iVar7 = param_1 + 200;
  if (iVar7 != *(int *)(param_1 + 200)) {
    bVar1 = *(byte *)(param_1 + 0xb8);
    piVar6 = *(int **)(param_1 + 200);
    if (*(uint *)(param_1 + 0xb4) < 2) {
      if (iVar7 != *(int *)(param_1 + 200)) {
        puVar4 = *(undefined4 **)(param_1 + 0xd4);
        piVar3 = *(int **)(param_1 + 0xcc);
        piVar6[1] = (int)puVar4;
        *puVar4 = piVar6;
        *piVar3 = param_1 + 0xd0;
        *(int **)(param_1 + 0xd4) = piVar3;
        *(int *)(param_1 + 200) = iVar7;
        *(int *)(param_1 + 0xcc) = iVar7;
      }
    }
    else {
      if ((char)piVar6[0xb] != '\x02') {
        if (((*(byte *)((int)piVar6 + 0x2e) & 7) == 0) &&
           ((-1 < (int)((uint)*(byte *)((int)piVar6 + 0x2e) << 0x1b) ||
            (piVar6 + -5 != (int *)piVar6[-5])))) {
          iVar5 = *(int *)(piVar6[-8] + 0x18);
          if ((-1 < iVar5 << 0x19) &&
             ((iVar2 = *(int *)(piVar6[-8] + 0xc), *(int *)(param_1 + 0xe0) != iVar2 ||
              (iVar5 != *(int *)(param_1 + 0xe4))))) {
            *(int *)(param_1 + 0xe0) = iVar2;
            *(int *)(param_1 + 0xe4) = iVar5;
            FUN_00010bd4(param_1,5,1);
            return;
          }
        }
        *(undefined1 *)(piVar6 + 0xb) = 2;
        *(undefined4 *)(param_1 + 0xe0) = 0xffffffff;
        if (iVar7 == *(int *)(param_1 + 200)) {
          return;
        }
        FUN_00014b58(param_1);
        return;
      }
      piVar3 = (int *)piVar6[1];
      iVar5 = *piVar6;
      *(int **)(iVar5 + 4) = piVar3;
      *piVar3 = iVar5;
      puVar4 = *(undefined4 **)(param_1 + 0xd4);
      *(int **)(param_1 + 0xd4) = piVar6;
      *piVar6 = param_1 + 0xd0;
      piVar6[1] = (int)puVar4;
      *puVar4 = piVar6;
    }
    *(undefined4 *)(param_1 + 0xe0) = 0xffffffff;
    if (iVar7 != *(int *)(param_1 + 200)) {
      FUN_00014b58(param_1);
    }
    if (-1 < (int)((uint)bVar1 << 0x1b)) {
      *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) | 0x10;
      while (param_1 + 0xd0 != *(int *)(param_1 + 0xd0)) {
        piVar3 = *(int **)(param_1 + 0xd0);
        iVar5 = *piVar3;
        piVar6 = (int *)piVar3[1];
        *(int **)(iVar5 + 4) = piVar6;
        *piVar6 = iVar5;
        piVar3[-6] = 0;
        *piVar3 = 0x100;
        piVar3[1] = 0x200;
        *(undefined1 *)(piVar3 + 0xb) = 3;
        if (piVar3 + -5 != (int *)piVar3[-5]) {
          FUN_0001462c(param_1,piVar3 + -8);
        }
        if ((piVar3 + -5 != (int *)piVar3[-5]) && (*(int *)(param_1 + 0xb4) == 2)) {
          FUN_00013710(param_1,piVar3 + -8);
        }
        iVar5 = *(int *)(param_1 + 0xdc) + -1;
        *(int *)(param_1 + 0xdc) = iVar5;
        if (iVar5 == 0) {
          if (((*(int *)(*(int *)(param_1 + 0xc0) + 8) != 0) || (iVar7 != *(int *)(param_1 + 200)))
             || (param_1 + 0xd0 != *(int *)(param_1 + 0xd0))) {
            warn_slowpath_null("drivers/usb/host/ehci-q.c",0x3db);
          }
          ehci_poll_ASS(param_1);
        }
      }
      *(byte *)(param_1 + 0xb8) = *(byte *)(param_1 + 0xb8) & 0xef;
      return;
    }
  }
  return;
}
