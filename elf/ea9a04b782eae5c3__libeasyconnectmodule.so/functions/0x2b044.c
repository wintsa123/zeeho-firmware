// 功能：EasyConnectModuleImpl：读取 MirrorStatus。
// 名称：getMirrorStatus
// 地址：0x2b044
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::getMirrorStatus() */

undefined4 __thiscall EasyConnectModuleImpl::getMirrorStatus(EasyConnectModuleImpl *this)

{
  return *(undefined4 *)(this + 0x70);
}
