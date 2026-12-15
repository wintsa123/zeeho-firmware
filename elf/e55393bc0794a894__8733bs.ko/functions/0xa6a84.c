// 功能：实现 halbtcoutsrc_SetBtReg：设置、写入或发送数据；调用 FUN_000a652c、mutex_lock_interruptible、FUN_000a6744、mutex_unlock，根据条件分支处理。
// 名称：halbtcoutsrc_SetBtReg
// 地址：0xa6a84
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint halbtcoutsrc_SetBtReg
               (undefined4 param_1,undefined1 param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 local_24 [2];
  undefined1 local_1b [7];

  local_24[0] = param_4;
  iVar1 = FUN_000a652c();
  if (iVar1 == 1) {
    local_1b._0_3_ = 0;
    mutex_lock_interruptible(GLBtcBtMpOperLock);
    uVar2 = FUN_000a6744(param_1,0xd,0,local_24,3);
    if (uVar2 == 1) {
      local_1b._1_2_ = param_3;
      local_1b[0] = param_2;
      uVar2 = FUN_000a6744(param_1,0xc,0,local_1b,3);
      if (uVar2 == 1) {
        uVar2 = 1;
      }
      else {
        uVar2 = uVar2 & 0xffff | 0xc00;
      }
    }
    else {
      uVar2 = uVar2 & 0xffff | 0xd00;
    }
    mutex_unlock(GLBtcBtMpOperLock);
  }
  else {
    uVar2 = 0x14;
  }
  return uVar2;
}
