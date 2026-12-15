// 功能：析构 map 对象。
// 名称：~map
// 地址：0x11a8e
// 组件：libaudio_converter.so.1.0.1
// 反编译器：Ghidra 12.2

/* std::map<audio_converter::SampleFormat, AVSampleFormat, std::less<audio_converter::SampleFormat>,
   std::allocator<std::pair<audio_converter::SampleFormat const, AVSampleFormat> > >::~map() */

map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
* __thiscall
std::
map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
::~map(map<audio_converter::SampleFormat,AVSampleFormat,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
       *this)

{
  _Rb_tree<audio_converter::SampleFormat,std::pair<audio_converter::SampleFormat_const,AVSampleFormat>,std::_Select1st<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
  ::_M_erase((_Rb_tree<audio_converter::SampleFormat,std::pair<audio_converter::SampleFormat_const,AVSampleFormat>,std::_Select1st<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>,std::less<audio_converter::SampleFormat>,std::allocator<std::pair<audio_converter::SampleFormat_const,AVSampleFormat>>>
              *)this,*(_Rb_tree_node **)(this + 8));
  return this;
}
