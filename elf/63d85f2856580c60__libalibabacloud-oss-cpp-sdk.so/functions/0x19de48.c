// 功能：实现 validate：检查条件或比较数据并返回判断结果；调用 AlibabaCloud::OSS::OssResumableBaseRequest::validate、Bucket_abi_cxx11_、FUN_0022a95c、Key_abi_cxx11_、FUN_0022a994，操作全局量 LAB_0019df3a，根据条件分支处理，读写参数对象字段。
// 名称：validate
// 地址：0x19de48
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResumableBaseRequest::validate() const */

undefined4 __thiscall
AlibabaCloud::OSS::OssResumableBaseRequest::validate(OssResumableBaseRequest *this)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  string asStack_28 [24];

  uVar4 = Bucket_abi_cxx11_(this);
  cVar3 = FUN_0022a95c(uVar4);
  if (cVar3 != '\x01') {
    return 0x18a89;
  }
  uVar4 = Key_abi_cxx11_(this);
  cVar3 = FUN_0022a994(uVar4);
  if (cVar3 != '\x01') {
    return 0x18a8a;
  }
  if (*(int *)(this + 0x7c) == 0 && *(uint *)(this + 0x78) < 0x19000) {
    return 0x18aa5;
  }
  if (*(int *)(this + 0x88) == 0) {
    return 0x18aa6;
  }
  cVar3 = std::__cxx11::wstring::empty();
  if (cVar3 != '\x01') {
    return 0x18acc;
  }
  iVar5 = hasCheckpointDir();
  if (iVar5 == 0) {
    return 0;
  }
  bVar1 = false;
  cVar3 = std::__cxx11::string::empty();
  if (cVar3 != '\x01') {
    std::__cxx11::string::string(asStack_28,(string *)(this + 0x8c));
    bVar1 = true;
    cVar3 = FUN_0022554e(asStack_28);
    if (cVar3 != '\x01') {
      bVar2 = true;
      goto LAB_0019df3a;
    }
  }
  bVar2 = false;
LAB_0019df3a:
  if (bVar1) {
    std::__cxx11::string::~string(asStack_28);
  }
  if (bVar2) {
    return 0x18aa7;
  }
  return 0;
}
