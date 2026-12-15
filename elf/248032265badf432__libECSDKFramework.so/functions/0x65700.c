// 功能：析构 Content 对象。
// 名称：~Content
// 地址：0x65700
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >
   >::~Content() */

Content<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>> * __thiscall
ECVariant::Content<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>::~Content
          (Content<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>> *this)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  bool bVar5;

  pvVar3 = *(void **)(this + 4);
  pvVar4 = *(void **)(this + 8);
  *(undefined ***)this = &PTR__Content_000a2500;
  if (pvVar3 != pvVar4) {
    pvVar2 = (void *)((int)pvVar3 + 8);
    do {
      puVar1 = (undefined4 *)((int)pvVar2 + -8);
      pvVar3 = (void *)((int)pvVar3 + 0x18);
      bVar5 = (void *)*puVar1 != pvVar2;
      pvVar2 = (void *)((int)pvVar2 + 0x18);
      if (bVar5) {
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
