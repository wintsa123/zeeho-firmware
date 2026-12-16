// 功能：析构 _Sp_counted_ptr 对象。
// 名称：~_Sp_counted_ptr
// 地址：0x2abde
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr<EasyConnectModuleImpl::MainAudioTransferProgramCbk*,
   (__gnu_cxx::_Lock_policy)2>::~_Sp_counted_ptr() */

_Sp_counted_ptr<EasyConnectModuleImpl::MainAudioTransferProgramCbk*,(__gnu_cxx::_Lock_policy)2> *
__thiscall
std::_Sp_counted_ptr<EasyConnectModuleImpl::MainAudioTransferProgramCbk*,(__gnu_cxx::_Lock_policy)2>
::~_Sp_counted_ptr(_Sp_counted_ptr<EasyConnectModuleImpl::MainAudioTransferProgramCbk*,(__gnu_cxx::_Lock_policy)2>
                   *this)

{
  operator_delete(this);
  return this;
}
