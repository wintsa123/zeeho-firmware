// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0xc2416
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<int, std::allocator<int> >::~vector() */

vector<int,std::allocator<int>> * __thiscall
std::vector<int,std::allocator<int>>::~vector(vector<int,std::allocator<int>> *this)

{
  allocator *paVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = *(int **)this;
  piVar3 = *(int **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<int,std::allocator<int>>::_M_get_Tp_allocator
                     ((_Vector_base<int,std::allocator<int>> *)this);
  _Destroy<int*,int>(piVar2,piVar3,paVar1);
  _Vector_base<int,std::allocator<int>>::~_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)this);
  return this;
}
