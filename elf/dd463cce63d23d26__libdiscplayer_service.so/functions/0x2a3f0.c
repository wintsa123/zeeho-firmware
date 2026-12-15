// 功能：构造 IDiscPlayerCallback 对象。
// 名称：IDiscPlayerCallback
// 地址：0x2a3f0
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::IDiscPlayerCallback::IDiscPlayerCallback() */

IDiscPlayerCallback * __thiscall
spdiscplayer::IDiscPlayerCallback::IDiscPlayerCallback(IDiscPlayerCallback *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  android::IInterface::IInterface((IInterface *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[3];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return this;
}
