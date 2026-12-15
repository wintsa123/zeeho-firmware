// 功能：析构 CResourceArbiter 对象。
// 名称：~CResourceArbiter
// 地址：0x23d18
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceArbiter::~CResourceArbiter() */

CResourceArbiter * __thiscall
resourcemanager::CResourceArbiter::~CResourceArbiter(CResourceArbiter *this)

{
  *(undefined ***)this = &PTR__CResourceArbiter_00038800;
  *(undefined ***)(this + 0x10) = &PTR__CResourceArbiter_00038840;
  *(undefined ***)(this + 0x14) = &PTR__CResourceArbiter_00038868;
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
