// 功能：实现 _Destroy<AlibabaCloud::OSS::ObjectIdentifier>：清理、释放相关资源或注销对象；调用 std::_Destroy<AlibabaCloud::OSS::ObjectIdentifier>、AlibabaCloud::OSS::ObjectIdentifier::~ObjectIdentifier，返回处理结果。
// 名称：_Destroy<AlibabaCloud::OSS::ObjectIdentifier>
// 地址：0x1875d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<AlibabaCloud::OSS::ObjectIdentifier>(AlibabaCloud::OSS::ObjectIdentifier*) */

void std::_Destroy<AlibabaCloud::OSS::ObjectIdentifier>(ObjectIdentifier *param_1)

{
  AlibabaCloud::OSS::ObjectIdentifier::~ObjectIdentifier(param_1);
  return;
}
