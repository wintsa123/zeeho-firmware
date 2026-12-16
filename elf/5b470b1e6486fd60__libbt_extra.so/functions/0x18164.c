// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 BT_GL_MutexUnlock、logsystem_get_level、printf，使用字符串 "[Bt_Stack][btaud_cplc]in %s, why HfuPlc_Mutex…"，根据条件分支处理。
// 名称：FUN_00018164
// 地址：0x18164
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void FUN_00018164(void)

{
  uint uVar1;

  if (HfuPlc_MutexId != 0) {
    BT_GL_MutexUnlock();
    return;
  }
  uVar1 = logsystem_get_level();
  if (uVar1 < 3) {
    return;
  }
  printf("[Bt_Stack][btaud_cplc]in %s, why HfuPlc_MutexId == 0. Can check HFU init!!\n",
         "_hfp_plc_MutexUnlock");
  return;
}
