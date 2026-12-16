// 功能：通过表中偏移 8 处的函数指针转发调用。
// 名称：stop
// 地址：0x18ca8
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioRecorderAncient::stop() */

void __thiscall ImplAudioRecorderAncient::stop(ImplAudioRecorderAncient *this)

{
                    /* WARNING: Could not recover jumptable at 0x00018cae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 8))();
  return;
}
