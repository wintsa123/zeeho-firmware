// 功能：实现 _Destroy<AlibabaCloud::OSS::Bucket*,AlibabaCloud::OSS::Bucket>：清理、释放相关资源或注销对象；调用 std::_Destroy<AlibabaCloud::OSS::Bucket*, AlibabaCloud::OSS::Bucket>、std::_Destroy<AlibabaCloud::OSS::Bucket*,AlibabaCloud::OSS::Bucket>、_Destroy<AlibabaCloud::OSS::Bucket*>。
// 名称：_Destroy<AlibabaCloud::OSS::Bucket*,AlibabaCloud::OSS::Bucket>
// 地址：0x199324
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<AlibabaCloud::OSS::Bucket*,
   AlibabaCloud::OSS::Bucket>(AlibabaCloud::OSS::Bucket*, AlibabaCloud::OSS::Bucket*,
   std::allocator<AlibabaCloud::OSS::Bucket>&) */

void std::_Destroy<AlibabaCloud::OSS::Bucket*,AlibabaCloud::OSS::Bucket>
               (Bucket *param_1,Bucket *param_2,allocator *param_3)

{
  _Destroy<AlibabaCloud::OSS::Bucket*>(param_1,param_2);
  return;
}
