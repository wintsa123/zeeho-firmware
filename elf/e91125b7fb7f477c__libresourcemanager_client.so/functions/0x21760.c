// 功能：析构 CResourceHolder 对象。
// 名称：~CResourceHolder
// 地址：0x21760
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceHolder::~CResourceHolder() */

CResourceHolder * __thiscall
resourcemanager::CResourceHolder::~CResourceHolder(CResourceHolder *this)

{
  *(undefined ***)this = &PTR__CResourceHolder_000384cc;
  *(undefined ***)(this + 0x10) = &PTR__CResourceHolder_00038510;
  *(undefined ***)(this + 0x14) = &PTR__CResourceHolder_00038540;
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x3c));
  std::__cxx11::string::_M_dispose();
  android::sp<resourcemanager::Transmitter>::~sp((sp<resourcemanager::Transmitter> *)(this + 0x20));
  if (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x1c) !=
      (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
              (*(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(this + 0x1c));
  }
  return this;
}
