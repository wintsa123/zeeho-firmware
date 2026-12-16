// 功能：实现 _Destroy<AlibabaCloud::OSS::LifecycleRule*,AlibabaCloud::OSS::LifecycleRule>：清理、释放相关资源或注销对象；调用 _Destroy<AlibabaCloud::OSS::LifecycleRule*>。
// 名称：_Destroy<AlibabaCloud::OSS::LifecycleRule*,AlibabaCloud::OSS::LifecycleRule>
// 地址：0x197842
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<AlibabaCloud::OSS::LifecycleRule*,
   AlibabaCloud::OSS::LifecycleRule>(AlibabaCloud::OSS::LifecycleRule*,
   AlibabaCloud::OSS::LifecycleRule*, std::allocator<AlibabaCloud::OSS::LifecycleRule>&) */

void std::_Destroy<AlibabaCloud::OSS::LifecycleRule*,AlibabaCloud::OSS::LifecycleRule>
               (LifecycleRule *param_1,LifecycleRule *param_2,allocator *param_3)

{
  _Destroy<AlibabaCloud::OSS::LifecycleRule*>(param_1,param_2);
  return;
}
