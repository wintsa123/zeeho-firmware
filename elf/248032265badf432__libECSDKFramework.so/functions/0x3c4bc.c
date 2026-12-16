// 功能：通过过程链接表转发对 std::deque::_M_push_back_aux 的调用。
// 名称：_M_push_back_aux<Json::Reader::ErrorInfo_const&>
// 地址：0x3c4bc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::
_M_push_back_aux<Json::Reader::ErrorInfo_const&>
          (deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *this,
          ErrorInfo *param_1)

{
  _M_push_back_aux<Json::Reader::ErrorInfo_const&>(this,param_1);
  return;
}
