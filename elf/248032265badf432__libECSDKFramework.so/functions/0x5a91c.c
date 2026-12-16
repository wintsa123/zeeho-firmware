// 功能：ECVariant::Content<ECDoorStatus>::clone 克隆函数，深拷贝车门状态对象及其内部向量。
// 名称：clone
// 地址：0x5a91c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECDoorStatus>::clone() const */

undefined4 * __thiscall
ECVariant::Content<ECSDKFrameWork::ECDoorStatus>::clone(Content<ECSDKFrameWork::ECDoorStatus> *this)

{
  Content<ECSDKFrameWork::ECDoorStatus> CVar1;
  Content<ECSDKFrameWork::ECDoorStatus> CVar2;
  undefined4 *puVar3;
  void *__dest;
  size_t __n;
  void *__src;
  uint uVar4;

  puVar3 = operator_new(0x14);
  __src = *(void **)(this + 8);
  CVar1 = this[5];
  CVar2 = this[4];
  uVar4 = *(int *)(this + 0xc) - (int)__src;
  puVar3[2] = 0;
  *(Content<ECSDKFrameWork::ECDoorStatus> *)((int)puVar3 + 5) = CVar1;
  *(Content<ECSDKFrameWork::ECDoorStatus> *)(puVar3 + 1) = CVar2;
  *puVar3 = &PTR__Content_000a20b4;
  puVar3[3] = 0;
  puVar3[4] = 0;
  if (uVar4 == 0) {
    __dest = (void *)0x0;
    __n = 0;
  }
  else {
    __dest = operator_new(uVar4);
    __src = *(void **)(this + 8);
    __n = *(int *)(this + 0xc) - (int)__src;
  }
  puVar3[2] = __dest;
  puVar3[3] = __dest;
  puVar3[4] = uVar4 + (int)__dest;
  if (__n != 0) {
    __dest = memmove(__dest,__src,__n);
  }
  puVar3[3] = (int)__dest + __n;
  return puVar3;
}
