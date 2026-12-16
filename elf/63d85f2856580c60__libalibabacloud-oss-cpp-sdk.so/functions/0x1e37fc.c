// 功能：构造 DeleteObjectVersionsResult 对象。
// 名称：DeleteObjectVersionsResult
// 地址：0x1e37fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectVersionsResult::DeleteObjectVersionsResult() */

DeleteObjectVersionsResult * __thiscall
AlibabaCloud::OSS::DeleteObjectVersionsResult::DeleteObjectVersionsResult
          (DeleteObjectVersionsResult *this)

{
  OssResult::OssResult((OssResult *)this);
  *(undefined ***)this = &PTR__DeleteObjectVersionsResult_00272b6c;
  this[0x20] = (DeleteObjectVersionsResult)0x0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  std::vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>::
  vector((vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
          *)(this + 0x24));
  return this;
}
