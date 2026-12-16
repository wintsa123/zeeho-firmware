// 功能：实现 transact：处理相关业务逻辑；调用 resourcemanager::ClientPortImpl::transact、pthread_mutex_lock、pthread_mutex_unlock，根据条件分支处理，返回处理结果。
// 名称：transact
// 地址：0x23f32
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::ClientPortImpl::transact(android::Parcel&, android::Parcel*) */

undefined4 __thiscall
resourcemanager::ClientPortImpl::transact(ClientPortImpl *this,Parcel *param_1,Parcel *param_2)

{
  Parcel *pPVar1;
  Parcel *pPVar2;

  pPVar1 = param_1;
  pPVar2 = param_2;
  if (this[0x10] != (ClientPortImpl)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x14));
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x14));
  }
  (**(code **)(**(int **)(this + 0xc) + 0x14))
            (*(int **)(this + 0xc),1,param_1,param_2,0,pPVar1,pPVar2);
  return 0;
}
