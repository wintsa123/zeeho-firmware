// 功能：通过表中偏移 0x10 处的函数指针转发调用。
// 名称：getvolume
// 地址：0x18cc8
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioRecorderAncient::getvolume() */

void __thiscall ImplAudioRecorderAncient::getvolume(ImplAudioRecorderAncient *this)

{
                    /* WARNING: Could not recover jumptable at 0x00018cce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 0x10))();
  return;
}
