// 功能：析构 shared_ptr 对象。
// 名称：~shared_ptr
// 地址：0x30db4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Transfer::TransferManager>::~shared_ptr() */

shared_ptr<Aws::Transfer::TransferManager> * __thiscall
std::shared_ptr<Aws::Transfer::TransferManager>::~shared_ptr
          (shared_ptr<Aws::Transfer::TransferManager> *this)

{
  __shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4));
  return this;
}
