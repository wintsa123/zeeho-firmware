// 功能：析构 Content 对象。
// 名称：~Content
// 地址：0x511dc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<std::vector<ECSDKFrameWork::ECBTCallData,
   std::allocator<ECSDKFrameWork::ECBTCallData> > >::~Content() */

Content<std::vector<ECSDKFrameWork::ECBTCallData,std::allocator<ECSDKFrameWork::ECBTCallData>>> *
__thiscall
ECVariant::
Content<std::vector<ECSDKFrameWork::ECBTCallData,std::allocator<ECSDKFrameWork::ECBTCallData>>>::
~Content(Content<std::vector<ECSDKFrameWork::ECBTCallData,std::allocator<ECSDKFrameWork::ECBTCallData>>>
         *this)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;

  pvVar4 = *(void **)(this + 4);
  pvVar5 = *(void **)(this + 8);
  *(undefined ***)this = &PTR__Content_000a1b54;
  if (pvVar4 != pvVar5) {
    pvVar3 = (void *)((int)pvVar4 + 0x50);
    do {
      if (*(void **)((int)pvVar3 + -8) != pvVar3) {
        operator_delete(*(void **)((int)pvVar3 + -8));
      }
      if (*(void **)((int)pvVar3 + -0x20) != (void *)((int)pvVar4 + 0x38)) {
        operator_delete(*(void **)((int)pvVar3 + -0x20));
      }
      if (*(void **)((int)pvVar3 + -0x38) != (void *)((int)pvVar4 + 0x20)) {
        operator_delete(*(void **)((int)pvVar3 + -0x38));
      }
      puVar1 = (undefined4 *)((int)pvVar3 + -0x50);
      pvVar2 = (void *)((int)pvVar4 + 8);
      pvVar3 = (void *)((int)pvVar3 + 0x68);
      pvVar4 = (void *)((int)pvVar4 + 0x68);
      if ((void *)*puVar1 != pvVar2) {
        operator_delete((void *)*puVar1);
      }
    } while (pvVar5 != pvVar4);
    pvVar5 = *(void **)(this + 4);
  }
  if (pvVar5 != (void *)0x0) {
    operator_delete(pvVar5);
  }
  operator_delete(this);
  return this;
}
