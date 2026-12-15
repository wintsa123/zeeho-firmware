// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x28574
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::vector(std::vector<unsigned char,
   std::allocator<unsigned char> > const&) */

vector<unsigned_char,std::allocator<unsigned_char>> * __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,vector *param_1)

{
  int iVar1;
  int iVar2;
  void *__dest;
  size_t __n;

  iVar2 = *(int *)param_1;
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_create_storage
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this,iVar1 - iVar2);
  __dest = *(void **)this;
  __n = *(int *)(param_1 + 4) - (int)*(void **)param_1;
  if (__n != 0) {
    __dest = memmove(__dest,*(void **)param_1,__n);
  }
  *(size_t *)(this + 4) = __n + (int)__dest;
  return this;
}
