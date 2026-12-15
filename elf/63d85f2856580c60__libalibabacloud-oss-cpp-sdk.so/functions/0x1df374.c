// 功能：实现 validate：检查条件或比较数据并返回判断结果；调用 AlibabaCloud::OSS::CreateSelectObjectMetaRequest::validate、OssObjectRequest::validate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：validate
// 地址：0x1df374
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CreateSelectObjectMetaRequest::validate() const */

int __thiscall
AlibabaCloud::OSS::CreateSelectObjectMetaRequest::validate(CreateSelectObjectMetaRequest *this)

{
  int iVar1;

  iVar1 = OssObjectRequest::validate((OssObjectRequest *)this);
  if (iVar1 == 0) {
    if (*(int *)(this + 0x90) == 0) {
      iVar1 = 0x18ac8;
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}
