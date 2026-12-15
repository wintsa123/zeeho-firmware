// 功能：构造 ObjectVersionSummary 对象。
// 名称：ObjectVersionSummary
// 地址：0x1ffe56
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectVersionSummary::ObjectVersionSummary(AlibabaCloud::OSS::ObjectVersionSummary
   const&) */

ObjectVersionSummary * __thiscall
AlibabaCloud::OSS::ObjectVersionSummary::ObjectVersionSummary
          (ObjectVersionSummary *this,ObjectVersionSummary *param_1)

{
  undefined4 uVar1;

  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  std::__cxx11::string::string((string *)(this + 0x30),(string *)(param_1 + 0x30));
  std::__cxx11::string::string((string *)(this + 0x48),(string *)(param_1 + 0x48));
  std::__cxx11::string::string((string *)(this + 0x60),(string *)(param_1 + 0x60));
  std::__cxx11::string::string((string *)(this + 0x78),(string *)(param_1 + 0x78));
  uVar1 = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(this + 0x94) = uVar1;
  this[0x98] = param_1[0x98];
  Owner::Owner((Owner *)(this + 0x9c),(Owner *)(param_1 + 0x9c));
  return this;
}
