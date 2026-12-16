// 功能：构造 CreateSelectObjectMetaResult 对象。
// 名称：CreateSelectObjectMetaResult
// 地址：0x196048
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CreateSelectObjectMetaResult::CreateSelectObjectMetaResult(AlibabaCloud::OSS::CreateSelectObjectMetaResult
   const&) */

CreateSelectObjectMetaResult * __thiscall
AlibabaCloud::OSS::CreateSelectObjectMetaResult::CreateSelectObjectMetaResult
          (CreateSelectObjectMetaResult *this,CreateSelectObjectMetaResult *param_1)

{
  undefined4 uVar1;

  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__CreateSelectObjectMetaResult_00272aec;
  std::__cxx11::string::string((string *)(this + 0x20),(string *)(param_1 + 0x20));
  std::__cxx11::string::string((string *)(this + 0x38),(string *)(param_1 + 0x38));
  uVar1 = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(this + 0x54) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(this + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(this + 0x5c) = uVar1;
  *(undefined4 *)(this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(this + 100) = *(undefined4 *)(param_1 + 100);
  uVar1 = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(this + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(this + 0x6c) = uVar1;
  *(undefined4 *)(this + 0x70) = *(undefined4 *)(param_1 + 0x70);
  std::__cxx11::string::string((string *)(this + 0x74),(string *)(param_1 + 0x74));
  return this;
}
