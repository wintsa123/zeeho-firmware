// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2cf02
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::vector<int, std::allocator<int> >::vector(std::vector<int, std::allocator<int> > const&) */

vector<int,std::allocator<int>> * __thiscall
std::vector<int,std::allocator<int>>::vector(vector<int,std::allocator<int>> *this,vector *param_1)

{
  int iVar1;
  void *__src;
  int iVar2;
  void *__dest;
  size_t __n;

  iVar2 = *(int *)param_1;
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  _Vector_base<int,std::allocator<int>>::_M_create_storage
            ((_Vector_base<int,std::allocator<int>> *)this,iVar1 - iVar2 >> 2);
  __src = *(void **)param_1;
  __dest = *(void **)this;
  __n = (int)*(void **)(param_1 + 4) - (int)__src;
  if (__src != *(void **)(param_1 + 4)) {
    __dest = memmove(__dest,__src,__n);
  }
  *(size_t *)(this + 4) = (int)__dest + __n;
  return this;
}
