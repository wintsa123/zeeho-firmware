// 功能：通过过程链接表转发对 std::map::at 的调用。
// 名称：at
// 地址：0x113b4
// 组件：libaudio_converter.so.1.0.1
// 反编译器：Ghidra 12.2

void __thiscall
std::
map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
::at(map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
     *this,SampleFormat *param_1)

{
  at(this,param_1);
  return;
}
