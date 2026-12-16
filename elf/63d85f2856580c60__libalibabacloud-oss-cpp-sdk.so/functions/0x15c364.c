// 功能：通过过程链接表转发对 std::_Vector_base::_M_deallocate 的调用。
// 名称：_M_deallocate
// 地址：0x15c364
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Vector_base<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
::_M_deallocate(_Vector_base<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
                *this,DeletedObject *param_1,uint param_2)

{
  _M_deallocate(this,param_1,param_2);
  return;
}
