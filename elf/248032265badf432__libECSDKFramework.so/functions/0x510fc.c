// 功能：析构 Content 对象。
// 名称：~Content
// 地址：0x510fc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<std::vector<ECSDKFrameWork::ECCarCmd, std::allocator<ECSDKFrameWork::ECCarCmd>
   > >::~Content() */

Content<std::vector<ECSDKFrameWork::ECCarCmd,std::allocator<ECSDKFrameWork::ECCarCmd>>> * __thiscall
ECVariant::Content<std::vector<ECSDKFrameWork::ECCarCmd,std::allocator<ECSDKFrameWork::ECCarCmd>>>::
~Content(Content<std::vector<ECSDKFrameWork::ECCarCmd,std::allocator<ECSDKFrameWork::ECCarCmd>>>
         *this)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;

  pvVar3 = *(void **)(this + 4);
  pvVar4 = *(void **)(this + 8);
  *(undefined ***)this = &PTR__Content_000a1b0c;
  if (pvVar3 != pvVar4) {
    do {
      if (*(void **)((int)pvVar3 + 0x34) != (void *)((int)pvVar3 + 0x3c)) {
        operator_delete(*(void **)((int)pvVar3 + 0x34));
      }
      if (*(void **)((int)pvVar3 + 0x1c) != (void *)((int)pvVar3 + 0x24)) {
        operator_delete(*(void **)((int)pvVar3 + 0x1c));
      }
      puVar1 = (undefined4 *)((int)pvVar3 + 4);
      pvVar2 = (void *)((int)pvVar3 + 0xc);
      pvVar3 = (void *)((int)pvVar3 + 0x58);
      if ((void *)*puVar1 != pvVar2) {
        operator_delete((void *)*puVar1);
      }
    } while (pvVar4 != pvVar3);
    pvVar4 = *(void **)(this + 4);
  }
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  operator_delete(this);
  return this;
}
