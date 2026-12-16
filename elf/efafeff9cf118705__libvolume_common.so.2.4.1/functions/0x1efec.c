// 功能：VolumeManagerNotifierWapper：处理 Event 事件。
// 名称：onEvent
// 地址：0x1efec
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::VolumeManagerNotifierWapper::onEvent(unsigned int, int) */

void volume::VolumeManagerNotifierWapper::onEvent(uint param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001eff2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))();
  return;
}
