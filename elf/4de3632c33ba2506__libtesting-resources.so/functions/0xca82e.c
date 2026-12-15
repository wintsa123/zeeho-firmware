// 功能：_Vector_base：创建内部存储。
// 名称：_M_create_storage
// 地址：0xca82e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::vector<double, std::allocator<double> >,
   std::allocator<std::vector<double, std::allocator<double> > > >::_M_create_storage(unsigned int)
    */

void __thiscall
std::
_Vector_base<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
::_M_create_storage(_Vector_base<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
                    *this,uint param_1)

{
  undefined4 uVar1;

  uVar1 = _M_allocate(this,param_1);
  *(undefined4 *)this = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)this;
  *(uint *)(this + 8) = *(int *)this + param_1 * 0xc;
  return;
}
