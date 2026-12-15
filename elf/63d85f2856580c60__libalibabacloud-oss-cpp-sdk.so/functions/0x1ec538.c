// 功能：new_allocator：销毁指定对象。
// 名称：destroy<AlibabaCloud::OSS::Tag>
// 地址：0x1ec538
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<AlibabaCloud::OSS::Tag>::destroy<AlibabaCloud::OSS::Tag>(AlibabaCloud::OSS::Tag*)
    */

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::Tag>::destroy<AlibabaCloud::OSS::Tag>
          (new_allocator<AlibabaCloud::OSS::Tag> *this,Tag *param_1)

{
  AlibabaCloud::OSS::Tag::~Tag(param_1);
  return;
}
