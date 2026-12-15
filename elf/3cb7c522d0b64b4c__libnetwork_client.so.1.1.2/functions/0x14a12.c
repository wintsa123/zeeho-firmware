// 功能：构造 sp 对象。
// 名称：sp
// 地址：0x14a12
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* android::sp<network::NetDevice>::sp(android::sp<network::NetDevice> const&) */

sp<network::NetDevice> * __thiscall
android::sp<network::NetDevice>::sp(sp<network::NetDevice> *this,sp *param_1)

{
  int *piVar1;

  piVar1 = *(int **)param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
