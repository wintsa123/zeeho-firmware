// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::Part,AlibabaCloud::OSS::Part_const&>
// 地址：0x203b74
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AlibabaCloud::OSS::Part>
   >::construct<AlibabaCloud::OSS::Part, AlibabaCloud::OSS::Part
   const&>(std::allocator<AlibabaCloud::OSS::Part>&, AlibabaCloud::OSS::Part*,
   AlibabaCloud::OSS::Part const&) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::Part>>::
     construct<AlibabaCloud::OSS::Part,AlibabaCloud::OSS::Part_const&>
               (allocator *param_1,Part *param_2,Part *param_3)

{
  Part *pPVar1;

  pPVar1 = forward<AlibabaCloud::OSS::Part_const&>((type *)param_3);
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::Part>::
  construct<AlibabaCloud::OSS::Part,AlibabaCloud::OSS::Part_const&>
            ((new_allocator<AlibabaCloud::OSS::Part> *)param_1,param_2,pPVar1);
  return;
}
