// 功能：实现 halbtcoutsrc_GetBleScanParaFromBt：解析输入并执行相应处理流程；调用 FUN_000a652c、mutex_lock_interruptible、FUN_000a6744、mutex_unlock，根据条件分支处理，返回处理结果。
// 名称：halbtcoutsrc_GetBleScanParaFromBt
// 地址：0xa6c04
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 halbtcoutsrc_GetBleScanParaFromBt(undefined4 param_1,byte param_2)

{
  int iVar1;
  undefined4 uVar2;
  ushort local_13;
  undefined1 local_11;

  iVar1 = FUN_000a652c();
  if (iVar1 == 1) {
    local_11 = 0;
    local_13 = (ushort)param_2;
    mutex_lock_interruptible(GLBtcBtMpOperLock);
    iVar1 = FUN_000a6744(param_1,0x2e,0,&local_13,1);
    if (iVar1 == 1) {
      uVar2 = GLBtcBtMpRptRsp._0_4_;
    }
    else {
      uVar2 = 0;
    }
    mutex_unlock(GLBtcBtMpOperLock);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
