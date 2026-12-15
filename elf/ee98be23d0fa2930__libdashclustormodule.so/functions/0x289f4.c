// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x289f4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* std::vector<int, std::allocator<int> >::vector(std::vector<int, std::allocator<int> > const&) */

vector<int,std::allocator<int>> * __thiscall
std::vector<int,std::allocator<int>>::vector(vector<int,std::allocator<int>> *this,vector *param_1)

{
  void *__dest;
  void *__src;
  void *pvVar1;
  uint uVar2;
  size_t __n;

  uVar2 = *(int *)(param_1 + 4) - *(int *)param_1;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  __dest = (void *)0x0;
  if ((int)uVar2 >> 2 != 0) {
    if (0x1fffffff < (uint)((int)uVar2 >> 2)) {
      std::__throw_bad_alloc();
    }
    __dest = operator_new(uVar2);
  }
  __src = *(void **)param_1;
  pvVar1 = *(void **)(param_1 + 4);
  *(void **)this = __dest;
  *(void **)(this + 4) = __dest;
  *(uint *)(this + 8) = uVar2 + (int)__dest;
  __n = (int)pvVar1 - (int)__src;
  if (__src != pvVar1) {
    __dest = memmove(__dest,__src,__n);
  }
  *(size_t *)(this + 4) = (int)__dest + __n;
  return this;
}
