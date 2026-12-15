// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::ObjectSummary,AlibabaCloud::OSS::ObjectSummary_const&>
// 地址：0x2019ae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<AlibabaCloud::OSS::ObjectSummary>::construct<AlibabaCloud::OSS::ObjectSummary,
   AlibabaCloud::OSS::ObjectSummary const&>(AlibabaCloud::OSS::ObjectSummary*,
   AlibabaCloud::OSS::ObjectSummary const&) */

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::ObjectSummary>::
construct<AlibabaCloud::OSS::ObjectSummary,AlibabaCloud::OSS::ObjectSummary_const&>
          (new_allocator<AlibabaCloud::OSS::ObjectSummary> *this,ObjectSummary *param_1,
          ObjectSummary *param_2)

{
  ObjectSummary *pOVar1;
  ObjectSummary *this_00;

  pOVar1 = std::forward<AlibabaCloud::OSS::ObjectSummary_const&>((type *)param_2);
  this_00 = operator_new(0xb0,param_1);
  AlibabaCloud::OSS::ObjectSummary::ObjectSummary(this_00,pOVar1);
  return;
}
