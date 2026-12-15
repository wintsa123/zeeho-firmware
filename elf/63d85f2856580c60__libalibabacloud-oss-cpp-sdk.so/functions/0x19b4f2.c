// 功能：实现 _Destroy<AlibabaCloud::OSS::Bucket>：清理、释放相关资源或注销对象；调用 std::_Destroy<AlibabaCloud::OSS::Bucket>、AlibabaCloud::OSS::Bucket::~Bucket，返回处理结果。
// 名称：_Destroy<AlibabaCloud::OSS::Bucket>
// 地址：0x19b4f2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<AlibabaCloud::OSS::Bucket>(AlibabaCloud::OSS::Bucket*) */

void std::_Destroy<AlibabaCloud::OSS::Bucket>(Bucket *param_1)

{
  AlibabaCloud::OSS::Bucket::~Bucket(param_1);
  return;
}
