// 功能：通过表中偏移 0x18 处的函数指针转发调用。
// 名称：gettotalbufsize
// 地址：0x18cd8
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioRecorderAncient::gettotalbufsize() */

void __thiscall ImplAudioRecorderAncient::gettotalbufsize(ImplAudioRecorderAncient *this)

{
                    /* WARNING: Could not recover jumptable at 0x00018cde. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 0x18))();
  return;
}
