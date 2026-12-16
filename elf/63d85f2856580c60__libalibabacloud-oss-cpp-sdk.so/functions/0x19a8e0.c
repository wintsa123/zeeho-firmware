// 功能：实现 _Destroy<AlibabaCloud::OSS::Tag>：清理、释放相关资源或注销对象；调用 std::_Destroy<AlibabaCloud::OSS::Tag>、AlibabaCloud::OSS::Tag::~Tag，返回处理结果。
// 名称：_Destroy<AlibabaCloud::OSS::Tag>
// 地址：0x19a8e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<AlibabaCloud::OSS::Tag>(AlibabaCloud::OSS::Tag*) */

void std::_Destroy<AlibabaCloud::OSS::Tag>(Tag *param_1)

{
  AlibabaCloud::OSS::Tag::~Tag(param_1);
  return;
}
