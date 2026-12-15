// 功能：实现 ohci_endpoint_disable：清理、释放相关资源或注销对象；调用 disableIRQinterrupts、FUN_00012344、FUN_0001037c、dma_pool_free、dev_err，使用字符串 "(has tds)"，并访问全局量 LAB_00012868，根据条件分支处理。
// 名称：ohci_endpoint_disable
// 地址：0x12844
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

void ohci_endpoint_disable(undefined4 *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;

  iVar3 = *(int *)(param_2 + 0x20);
  if (iVar3 == 0) {
    return;
  }
  puVar4 = param_1 + 0x62;
  iVar5 = 1000;
LAB_00012868:
  disableIRQinterrupts();
  if (param_1[0xd1] == 2) goto LAB_00012892;
  do {
    *(undefined1 *)(iVar3 + 0x30) = 0;
    if ((int)((uint)*(byte *)(param_1 + 0xf6) << 0x1e) < 0) {
      *(byte *)(param_1 + 0xf6) = *(byte *)(param_1 + 0xf6) | 4;
    }
    else {
      FUN_00012344(puVar4);
    }
LAB_00012892:
    cVar1 = *(char *)(iVar3 + 0x30);
    if (cVar1 == '\0') {
      if (iVar3 + 0x20 == *(int *)(iVar3 + 0x20)) {
        FUN_0001037c(puVar4,*(undefined4 *)(iVar3 + 0x14));
        dma_pool_free(param_1[0x8a],iVar3,*(undefined4 *)(iVar3 + 0x10));
        goto LAB_000128d8;
      }
LAB_000128a0:
      pcVar2 = "";
      if ((int *)(iVar3 + 0x20) != *(int **)(iVar3 + 0x20)) {
        pcVar2 = " (has tds)";
      }
      dev_err(*param_1,"leak ed %p (#%02x) state %d%s\n",iVar3,*(undefined1 *)(param_2 + 2),cVar1,
              pcVar2);
      FUN_0001037c(puVar4,*(undefined4 *)(iVar3 + 0x14));
LAB_000128d8:
      *(undefined4 *)(param_2 + 0x20) = 0;
      return;
    }
    if (cVar1 != '\x01') goto LAB_000128a0;
    if (iVar5 != 0) break;
    dev_warn(*param_1,"ED unlink timeout\n");
    iVar5 = -1;
  } while( true );
  iVar5 = iVar5 + -1;
  schedule_timeout_uninterruptible(1);
  goto LAB_00012868;
}
