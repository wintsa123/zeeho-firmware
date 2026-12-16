// 功能：构造 EasyConnectModuleImpl 对象。
// 名称：EasyConnectModuleImpl
// 地址：0x2c058
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::EasyConnectModuleImpl() */

EasyConnectModuleImpl * __thiscall
EasyConnectModuleImpl::EasyConnectModuleImpl(EasyConnectModuleImpl *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_24 [2];

  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_00048e40;
  *(undefined4 *)(this + 0x18) = 0;
  *(EasyConnectModuleImpl **)(this + 0x14) = this + 0x1c;
  this[0x1c] = (EasyConnectModuleImpl)0x0;
  *(EasyConnectModuleImpl **)(this + 0x2c) = this + 0x34;
  *(undefined4 *)(this + 0x30) = 0;
  this[0x34] = (EasyConnectModuleImpl)0x0;
  *(EasyConnectModuleImpl **)(this + 0x44) = this + 0x4c;
  *(undefined4 *)(this + 0x48) = 0;
  this[0x4c] = (EasyConnectModuleImpl)0x0;
  *(undefined4 *)(this + 100) = 0xfffffffd;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined2 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  spappframework::Mutex::Mutex((Mutex *)(this + 0x74));
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(EasyConnectModuleImpl **)(this + 0xb4) = this + 0xbc;
  *(undefined4 *)(this + 0xb8) = 0;
  this[0xbc] = (EasyConnectModuleImpl)0x0;
  puVar1 = operator_new(0x48);
  *puVar1 = &PTR_type_00048be4;
  puVar1[1] = &PTR_type_00048bd8;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *(undefined2 *)(puVar1 + 4) = 0;
  *(undefined2 *)(puVar1 + 6) = 0;
  puVar1[5] = &PTR_type_00048bcc;
  puVar1[10] = puVar1 + 8;
  puVar1[0xb] = puVar1 + 8;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[0xc] = 0;
  *(undefined1 *)(puVar1 + 0xd) = 0;
  puVar1[0x10] = 0;
  *(undefined2 *)(puVar1 + 0x11) = 0;
  puVar1[0xe] = &PTR_type_00048bc0;
  puVar1[0xf] = 0;
  local_24[0] = 0;
  puVar2 = operator_new(0x10);
  puVar2[1] = 1;
  puVar2[2] = 1;
  puVar2[3] = puVar1;
  *puVar2 = &PTR___Sp_counted_ptr_00048c38;
  *(undefined4 **)(this + 0x94) = puVar1;
  local_24[0] = *(undefined4 *)(this + 0x98);
  *(undefined4 **)(this + 0x98) = puVar2;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_24);
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined2 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  initResourceHolder(this);
  uVar3 = DisplayControl::getInstance();
  *(undefined4 *)(this + 0xc) = uVar3;
  uVar3 = WifiControl::getInstance();
  *(undefined4 *)(this + 0x10) = uVar3;
  *(undefined4 *)(this + 0xb0) = 0;
  pthread_cond_init((pthread_cond_t *)(this + 0xd0),(pthread_condattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x100),(pthread_mutexattr_t *)0x0);
  return this;
}
