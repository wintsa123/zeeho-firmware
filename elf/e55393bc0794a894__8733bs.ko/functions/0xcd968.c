// 功能：将调用转交给 rtw_odm_releasespinlock。
// 名称：odm_release_spin_lock
// 地址：0xcd968
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_release_spin_lock(undefined4 *param_1)

{
  rtw_odm_releasespinlock(*param_1);
  return;
}
