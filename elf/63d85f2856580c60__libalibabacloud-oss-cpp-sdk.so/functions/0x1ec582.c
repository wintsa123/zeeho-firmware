// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::Tag,AlibabaCloud::OSS::Tag>
// 地址：0x1ec582
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<AlibabaCloud::OSS::Tag>::construct<AlibabaCloud::OSS::Tag,
   AlibabaCloud::OSS::Tag>(AlibabaCloud::OSS::Tag*, AlibabaCloud::OSS::Tag&&) */

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::Tag>::
construct<AlibabaCloud::OSS::Tag,AlibabaCloud::OSS::Tag>
          (new_allocator<AlibabaCloud::OSS::Tag> *this,Tag *param_1,Tag *param_2)

{
  Tag *pTVar1;
  Tag *this_00;

  pTVar1 = std::forward<AlibabaCloud::OSS::Tag>((type *)param_2);
  this_00 = operator_new(0x30,param_1);
  AlibabaCloud::OSS::Tag::Tag(this_00,pTVar1);
  return;
}
