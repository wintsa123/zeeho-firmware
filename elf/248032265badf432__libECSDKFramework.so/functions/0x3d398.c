// 功能：通过过程链接表转发对 std::deque::_M_push_back_aux 的调用。
// 名称：_M_push_back_aux<Json::OurReader::ErrorInfo_const&>
// 地址：0x3d398
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
_M_push_back_aux<Json::OurReader::ErrorInfo_const&>
          (deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>> *this,
          ErrorInfo *param_1)

{
  _M_push_back_aux<Json::OurReader::ErrorInfo_const&>(this,param_1);
  return;
}
