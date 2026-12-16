// 功能：通过表中偏移 0x14 处的函数指针转发调用。
// 名称：getloopsize
// 地址：0x18cd0
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioRecorderAncient::getloopsize() */

void __thiscall ImplAudioRecorderAncient::getloopsize(ImplAudioRecorderAncient *this)

{
                    /* WARNING: Could not recover jumptable at 0x00018cd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 0x14))();
  return;
}
