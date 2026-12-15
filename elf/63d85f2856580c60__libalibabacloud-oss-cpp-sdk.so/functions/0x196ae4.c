// 功能：构造 ListPartsResult 对象。
// 名称：ListPartsResult
// 地址：0x196ae4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListPartsResult::ListPartsResult(AlibabaCloud::OSS::ListPartsResult&&) */

ListPartsResult * __thiscall
AlibabaCloud::OSS::ListPartsResult::ListPartsResult(ListPartsResult *this,ListPartsResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__ListPartsResult_00272a7c;
  std::__cxx11::string::string((string *)(this + 0x20),(string *)(param_1 + 0x20));
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  std::__cxx11::string::string((string *)(this + 0x44),(string *)(param_1 + 0x44));
  std::__cxx11::string::string((string *)(this + 0x5c),(string *)(param_1 + 0x5c));
  std::__cxx11::string::string((string *)(this + 0x74),(string *)(param_1 + 0x74));
  this[0x8c] = param_1[0x8c];
  std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::vector
            ((vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)
             (this + 0x90),(vector *)(param_1 + 0x90));
  return this;
}
