// 功能：ECVariant::Content<std::vector<float>>::clone 克隆函数，深拷贝 float 向量内容。
// 名称：clone
// 地址：0x5a990
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<std::vector<float, std::allocator<float> > >::clone() const */

undefined4 * __thiscall
ECVariant::Content<std::vector<float,std::allocator<float>>>::clone
          (Content<std::vector<float,std::allocator<float>>> *this)

{
  undefined4 *puVar1;
  void *__dest;
  void *__src;
  void *pvVar2;
  uint uVar3;
  uint __n;

  puVar1 = operator_new(0x10);
  __src = *(void **)(this + 4);
  pvVar2 = *(void **)(this + 8);
  uVar3 = (int)pvVar2 - (int)__src;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *puVar1 = &PTR__Content_000a20e4;
  if ((int)uVar3 >> 2 == 0) {
    __dest = (void *)0x0;
    __n = uVar3;
  }
  else {
    if (0x3fffffff < (uint)((int)uVar3 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    __dest = operator_new(uVar3);
    __src = *(void **)(this + 4);
    pvVar2 = *(void **)(this + 8);
    __n = (int)pvVar2 - (int)__src;
  }
  puVar1[1] = __dest;
  puVar1[2] = __dest;
  puVar1[3] = uVar3 + (int)__dest;
  if (pvVar2 != __src) {
    __dest = memmove(__dest,__src,__n);
  }
  puVar1[2] = (int)__dest + __n;
  return puVar1;
}
