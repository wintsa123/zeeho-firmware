// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 bt_vendor_tx_mct、driver_CsrPmemFree、driver_CsrQueueLength、FUN_0002aa6c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002aae8
// 地址：0x2aae8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002aae8(int param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint unaff_r7;

  if (param_2 == 3) {
    if (*(char *)(param_1 + 0x44) == '\0') {
      unaff_r7 = (uint)*(ushort *)(param_1 + 0x46);
      if (unaff_r7 == 0) {
        *(undefined2 *)(param_1 + 0x46) = 1;
      }
      else {
        *(undefined2 *)(param_1 + 0x46) = 0;
      }
    }
    else {
      unaff_r7 = (uint)(*(short *)(param_1 + 0x46) == 0);
    }
  }
  iVar2 = *(int *)(param_3 + 0xc);
  bt_vendor_tx_mct(param_2,*(int *)(param_3 + 4) + iVar2,*(int *)(param_3 + 8) - iVar2 & 0xffff,
                   iVar2,param_4);
  *(undefined1 *)(param_1 + 0x49) = 0;
  if (param_2 == 3) {
    driver_CsrPmemFree(*(undefined4 *)(param_3 + 4));
    *(undefined4 *)(param_3 + 4) = 0;
    *(undefined4 *)(param_3 + 8) = 0;
    *(undefined4 *)(param_3 + 0xc) = 0;
    *(undefined1 *)(unaff_r7 + param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x44) = 0;
    if (*(int *)((uint)*(ushort *)(param_1 + 0x46) * 0x18 + param_1 + 0x18) == 0) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  else {
    driver_CsrPmemFree(*(undefined4 *)(param_3 + 4));
    driver_CsrPmemFree(param_3);
    iVar2 = driver_CsrQueueLength(*(undefined4 *)(param_1 + 8));
    if (iVar2 == 0) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (bVar1) {
    FUN_0002aa6c();
  }
  return 0;
}
