// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x39148
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* std::vector<_Pair_List, std::allocator<_Pair_List> >::vector(std::vector<_Pair_List,
   std::allocator<_Pair_List> > const&) */

vector<_Pair_List,std::allocator<_Pair_List>> * __thiscall
std::vector<_Pair_List,std::allocator<_Pair_List>>::vector
          (vector<_Pair_List,std::allocator<_Pair_List>> *this,vector *param_1)

{
  void *__dest;
  void *__src;
  void *pvVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  size_t __n;

  iVar2 = *(int *)param_1;
  iVar4 = *(int *)(param_1 + 4);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  uVar5 = iVar4 - iVar2;
  *(undefined4 *)(this + 8) = 0;
  uVar3 = ((int)uVar5 >> 3) * -0x75075075;
  __dest = (void *)0x0;
  if (uVar3 != 0) {
    if (0x750750 < uVar3) {
      std::__throw_bad_alloc();
    }
    __dest = operator_new(uVar5);
  }
  __src = *(void **)param_1;
  pvVar1 = *(void **)(param_1 + 4);
  *(void **)this = __dest;
  *(void **)(this + 4) = __dest;
  *(uint *)(this + 8) = uVar5 + (int)__dest;
  __n = (int)pvVar1 - (int)__src;
  if (__src != pvVar1) {
    __dest = memmove(__dest,__src,__n);
  }
  *(size_t *)(this + 4) = (int)__dest + __n;
  return this;
}
