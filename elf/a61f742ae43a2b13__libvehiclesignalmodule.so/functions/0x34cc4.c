// 功能：析构 TransferHandleAsyncContext 对象。
// 名称：~TransferHandleAsyncContext
// 地址：0x34cc4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferHandleAsyncContext::~TransferHandleAsyncContext() */

TransferHandleAsyncContext * __thiscall
Aws::Transfer::TransferHandleAsyncContext::~TransferHandleAsyncContext
          (TransferHandleAsyncContext *this)

{
  *(undefined ***)this = &PTR__TransferHandleAsyncContext_0005b954;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 0x28));
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 0x20));
  Client::AsyncCallerContext::~AsyncCallerContext((AsyncCallerContext *)this);
  return this;
}
