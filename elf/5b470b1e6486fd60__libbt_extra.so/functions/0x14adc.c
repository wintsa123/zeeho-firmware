// 功能：通过过程链接表转发对 ImplAudioPlayerAdapter::write 的调用。
// 名称：write
// 地址：0x14adc
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void __thiscall
ImplAudioPlayerAdapter::write(ImplAudioPlayerAdapter *this,uchar *param_1,int param_2,bool param_3)

{
  write(this,param_1,param_2,param_3);
  return;
}
