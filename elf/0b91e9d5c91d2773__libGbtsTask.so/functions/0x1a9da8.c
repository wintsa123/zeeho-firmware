// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 BKV_Scan16Single、BKV_Scan16Range、CsrBtCmL2caConftabTxwinAllowAnyPeer、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001a9da8
// 地址：0x1a9da8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001a9da8(int param_1,ushort *param_2)

{
  int iVar1;
  int iVar2;
  ushort local_28;
  ushort local_26;
  int local_24;

  iVar2 = param_1 + 0x30;
  local_24 = __stack_chk_guard;
  iVar1 = BKV_Scan16Single(iVar2,0x12,&local_28);
  if ((iVar1 == 0) || (local_28 != 0)) {
    iVar1 = BKV_Scan16Range(iVar2,0x314,&local_28,&local_26);
    if (iVar1 == 0) {
      CsrBtCmL2caConftabTxwinAllowAnyPeer(*(undefined4 *)(param_1 + 0x30),param_1 + 0x34);
      iVar1 = BKV_Scan16Range(iVar2,0x313,&local_28,&local_26);
    }
    else {
      iVar1 = BKV_Scan16Range(iVar2,0x313,&local_28,&local_26);
    }
    if (iVar1 == 0) {
      *param_2 = 0x20;
    }
    else {
      if (local_26 < local_28) {
        local_26 = local_28;
      }
      *param_2 = local_26;
    }
  }
  else {
    *param_2 = 0x14;
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
