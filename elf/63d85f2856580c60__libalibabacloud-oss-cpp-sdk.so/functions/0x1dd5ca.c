// 功能：Part：执行赋值操作。
// 名称：operator=
// 地址：0x1dd5ca
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Part::TEMPNAMEPLACEHOLDERVALUE(AlibabaCloud::OSS::Part const&) */

Part * __thiscall AlibabaCloud::OSS::Part::operator=(Part *this,Part *param_1)

{
  undefined4 uVar1;

  *(undefined4 *)this = *(undefined4 *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = uVar1;
  std::__cxx11::string::operator=((string *)(this + 0x18),(string *)(param_1 + 0x18));
  std::__cxx11::string::operator=((string *)(this + 0x30),(string *)(param_1 + 0x30));
  return this;
}
