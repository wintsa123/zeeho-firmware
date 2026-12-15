// 功能：实现 halbtcoutsrc_GetBtReg_with_status：查询、读取或获取所需数据；调用 FUN_000a8ff0、mutex_lock_interruptible、FUN_000a9208、mutex_unlock，根据条件分支处理，读写参数对象字段。
// 名称：halbtcoutsrc_GetBtReg_with_status
// 地址：0xaaf62
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint halbtcoutsrc_GetBtReg_with_status
               (undefined4 param_1,undefined1 param_2,undefined2 param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 local_1b;
  undefined2 local_1a;

  iVar1 = FUN_000a8ff0();
  if (iVar1 == 1) {
    local_1b = param_2;
    local_1a = param_3;
    mutex_lock_interruptible(GLBtcBtMpOperLock);
    uVar2 = FUN_000a9208(param_1,0x11,0,&local_1b,3);
    if (uVar2 == 1) {
      *param_4 = (uint)(ushort)GLBtcBtMpRptRsp._0_2_;
      uVar2 = 1;
    }
    else {
      uVar2 = uVar2 & 0xffff | 0x1100;
    }
    mutex_unlock(GLBtcBtMpOperLock);
  }
  else {
    uVar2 = 0x14;
  }
  return uVar2;
}
