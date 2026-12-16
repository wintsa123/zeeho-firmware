// 功能：通过表中偏移 0xc 处的函数指针转发调用。
// 名称：setvolume
// 地址：0x18cc0
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioRecorderAncient::setvolume(int) */

void ImplAudioRecorderAncient::setvolume(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018cc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0xc))();
  return;
}
