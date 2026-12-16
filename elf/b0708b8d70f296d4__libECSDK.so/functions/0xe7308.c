// 功能：通过过程链接表转发对 std::deque::_M_new_elements_at_back 的调用。
// 名称：_M_new_elements_at_back
// 地址：0xe7308
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
_M_new_elements_at_back
          (deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>> *this,
          uint param_1)

{
  _M_new_elements_at_back(this,param_1);
  return;
}
