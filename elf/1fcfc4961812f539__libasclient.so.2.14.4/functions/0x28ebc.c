// 功能：通过表中偏移 0x54 处的函数指针转发调用。
// 名称：unduck
// 地址：0x28ebc
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioTrack::unduck() */

void __thiscall AudioTrack::unduck(AudioTrack *this)

{
                    /* WARNING: Could not recover jumptable at 0x00028ec2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x54))(this,8);
  return;
}
