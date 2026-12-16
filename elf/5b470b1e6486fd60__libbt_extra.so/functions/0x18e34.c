// 功能：通过表中偏移 0x14 处的函数指针转发调用。
// 名称：getvolume
// 地址：0x18e34
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioPlayerAncient::getvolume() */

void __thiscall ImplAudioPlayerAncient::getvolume(ImplAudioPlayerAncient *this)

{
                    /* WARNING: Could not recover jumptable at 0x00018e3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 0x14))();
  return;
}
