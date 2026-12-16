// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::ObjectIdentifier,AlibabaCloud::OSS::ObjectIdentifier_const&>
// 地址：0x1e2cf6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<AlibabaCloud::OSS::ObjectIdentifier>::construct<AlibabaCloud::OSS::ObjectIdentifier,
   AlibabaCloud::OSS::ObjectIdentifier const&>(AlibabaCloud::OSS::ObjectIdentifier*,
   AlibabaCloud::OSS::ObjectIdentifier const&) */

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::ObjectIdentifier>::
construct<AlibabaCloud::OSS::ObjectIdentifier,AlibabaCloud::OSS::ObjectIdentifier_const&>
          (new_allocator<AlibabaCloud::OSS::ObjectIdentifier> *this,ObjectIdentifier *param_1,
          ObjectIdentifier *param_2)

{
  ObjectIdentifier *pOVar1;
  ObjectIdentifier *this_00;

  pOVar1 = std::forward<AlibabaCloud::OSS::ObjectIdentifier_const&>((type *)param_2);
  this_00 = operator_new(0x30,param_1);
  AlibabaCloud::OSS::ObjectIdentifier::ObjectIdentifier(this_00,pOVar1);
  return;
}
