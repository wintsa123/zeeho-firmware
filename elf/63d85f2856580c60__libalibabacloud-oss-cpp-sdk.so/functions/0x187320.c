// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x187320
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier>
   >::_M_deallocate(AlibabaCloud::OSS::ObjectIdentifier*, unsigned int) */

void __thiscall
std::
_Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
::_M_deallocate(_Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
                *this,ObjectIdentifier *param_1,uint param_2)

{
  if (param_1 != (ObjectIdentifier *)0x0) {
    allocator_traits<std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>::deallocate
              ((allocator *)this,param_1,param_2);
  }
  return;
}
