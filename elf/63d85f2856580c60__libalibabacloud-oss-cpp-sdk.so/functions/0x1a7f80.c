// 功能：GetObjectResult：设置 MetaData。
// 名称：setMetaData
// 地址：0x1a7f80
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectResult::setMetaData(AlibabaCloud::OSS::ObjectMetaData const&) */

void __thiscall
AlibabaCloud::OSS::GetObjectResult::setMetaData(GetObjectResult *this,ObjectMetaData *param_1)

{
  ObjectMetaData::operator=((ObjectMetaData *)(this + 0x68),param_1);
  return;
}
