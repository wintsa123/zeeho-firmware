// 功能：通过表中偏移 0x4c 处的函数指针转发调用。
// 名称：unduck
// 地址：0x25374
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioSink::unduck() */

void __thiscall AudioSink::unduck(AudioSink *this)

{
                    /* WARNING: Could not recover jumptable at 0x0002537a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x4c))(this,8);
  return;
}
