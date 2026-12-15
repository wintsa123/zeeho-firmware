// 功能：调用 operator_new 分配对象存储空间。
// 名称：clone
// 地址：0x539c4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECEnabledAppAudio>::clone() const */

undefined4 * __thiscall
ECVariant::Content<ECSDKFrameWork::ECEnabledAppAudio>::clone
          (Content<ECSDKFrameWork::ECEnabledAppAudio> *this)

{
  Content<ECSDKFrameWork::ECEnabledAppAudio> CVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  puVar2 = operator_new(0xc);
  uVar3 = *(undefined4 *)(this + 4);
  CVar1 = this[8];
  *puVar2 = &PTR__Content_000a1d00;
  puVar2[1] = uVar3;
  *(Content<ECSDKFrameWork::ECEnabledAppAudio> *)(puVar2 + 2) = CVar1;
  return puVar2;
}
