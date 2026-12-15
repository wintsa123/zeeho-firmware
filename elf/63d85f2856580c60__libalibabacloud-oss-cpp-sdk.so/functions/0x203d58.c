// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::Part,AlibabaCloud::OSS::Part_const&>
// 地址：0x203d58
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<AlibabaCloud::OSS::Part>::construct<AlibabaCloud::OSS::Part,
   AlibabaCloud::OSS::Part const&>(AlibabaCloud::OSS::Part*, AlibabaCloud::OSS::Part const&) */

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::Part>::
construct<AlibabaCloud::OSS::Part,AlibabaCloud::OSS::Part_const&>
          (new_allocator<AlibabaCloud::OSS::Part> *this,Part *param_1,Part *param_2)

{
  Part *pPVar1;
  Part *this_00;

  pPVar1 = std::forward<AlibabaCloud::OSS::Part_const&>((type *)param_2);
  this_00 = operator_new(0x48,param_1);
  AlibabaCloud::OSS::Part::Part(this_00,pPVar1);
  return;
}
