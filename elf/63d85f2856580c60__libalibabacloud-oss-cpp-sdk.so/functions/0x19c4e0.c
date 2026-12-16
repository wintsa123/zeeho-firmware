// 功能：析构 CreateSelectObjectMetaResult 对象。
// 名称：~CreateSelectObjectMetaResult
// 地址：0x19c4e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CreateSelectObjectMetaResult::~CreateSelectObjectMetaResult() */

CreateSelectObjectMetaResult * __thiscall
AlibabaCloud::OSS::CreateSelectObjectMetaResult::~CreateSelectObjectMetaResult
          (CreateSelectObjectMetaResult *this)

{
  ~CreateSelectObjectMetaResult(this);
  operator_delete(this);
  return this;
}
