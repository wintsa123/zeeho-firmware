// 功能：通过表中偏移 0x50 处的函数指针转发调用。
// 名称：duck
// 地址：0x28eb4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioTrack::duck(int) */

void __thiscall AudioTrack::duck(AudioTrack *this,int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00028eba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x50))(this,param_1,8);
  return;
}
