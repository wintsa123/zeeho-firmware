// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x5015c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::shared_ptr<OALServiceBase>, std::allocator<std::shared_ptr<OALServiceBase>
   > >::_M_deallocate(std::shared_ptr<OALServiceBase>*, unsigned int) */

void __thiscall
std::_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::
_M_deallocate(_Vector_base<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
              *this,shared_ptr *param_1,uint param_2)

{
  if (param_1 != (shared_ptr *)0x0) {
    allocator_traits<std::allocator<std::shared_ptr<OALServiceBase>>>::deallocate
              ((allocator *)this,param_1,param_2);
  }
  return;
}
