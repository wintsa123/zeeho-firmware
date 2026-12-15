// 功能：析构 ScreenTransferProgramCbk 对象。
// 名称：~ScreenTransferProgramCbk
// 地址：0x2abc2
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::ScreenTransferProgramCbk::~ScreenTransferProgramCbk() */

ScreenTransferProgramCbk * __thiscall
EasyConnectModuleImpl::ScreenTransferProgramCbk::~ScreenTransferProgramCbk
          (ScreenTransferProgramCbk *this)

{
  operator_delete(this);
  return this;
}
