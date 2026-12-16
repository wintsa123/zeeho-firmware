// 功能：调用 operator_new 分配对象存储空间。
// 名称：create
// 地址：0x246f0
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::ClientPort::create(android::String16&,
   android::sp<resourcemanager::ClientReceiver>&) */

ClientPort * __thiscall
resourcemanager::ClientPort::create(ClientPort *this,String16 *param_1,sp *param_2)

{
  ClientPortImpl *this_00;
  int iVar1;

  this_00 = operator_new(0x3c);
  ClientPortImpl::ClientPortImpl(this_00,param_1,param_2);
  iVar1 = *(int *)this_00;
  *(ClientPortImpl **)this = this_00;
  android::RefBase::incStrong(this_00 + *(int *)(iVar1 + -0xc));
  return this;
}
