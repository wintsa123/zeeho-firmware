// 功能：通过表中偏移 0x18 处的函数指针转发调用。
// 名称：getloopsize
// 地址：0x18e3c
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioPlayerAncient::getloopsize() */

void __thiscall ImplAudioPlayerAncient::getloopsize(ImplAudioPlayerAncient *this)

{
                    /* WARNING: Could not recover jumptable at 0x00018e42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 0x18))();
  return;
}
