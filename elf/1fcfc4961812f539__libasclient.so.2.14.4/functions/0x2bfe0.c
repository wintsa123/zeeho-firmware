// 功能：构造 ClientVolumeSetting 对象。
// 名称：ClientVolumeSetting
// 地址：0x2bfe0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::ClientVolumeSetting() */

ClientVolumeSetting * __thiscall ClientVolumeSetting::ClientVolumeSetting(ClientVolumeSetting *this)

{
  RemoteCall *pRVar1;

  *(undefined ***)this = &PTR_setMainAudioDunkingMode_00044d80;
  pRVar1 = operator_new(0x20);
  RemoteCall::RemoteCall(pRVar1,0x805,0,0,0);
  *(RemoteCall **)(this + 4) = pRVar1;
  return this;
}
