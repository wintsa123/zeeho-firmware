// 功能：实现 halbtcoutsrc_setbttestmode：处理相关业务逻辑；调用 FUN_000a8ff0、mutex_lock_interruptible、FUN_000a9208、mutex_unlock，根据条件分支处理，返回处理结果。
// 名称：halbtcoutsrc_setbttestmode
// 地址：0xaafe2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint halbtcoutsrc_setbttestmode(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 local_9;

  local_9 = param_2;
  iVar1 = FUN_000a8ff0();
  if (iVar1 == 1) {
    mutex_lock_interruptible(GLBtcBtMpOperLock);
    uVar2 = FUN_000a9208(param_1,0x33,0,&local_9,3);
    if (uVar2 == 1) {
      uVar2 = 1;
    }
    else {
      uVar2 = uVar2 & 0xffff | 0x3300;
    }
    mutex_unlock(GLBtcBtMpOperLock);
  }
  else {
    uVar2 = 0x14;
  }
  return uVar2;
}
