// 功能：URI：比较两个值是否相等。
// 名称：operator==
// 地址：0x323524
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&) const */

undefined4 __thiscall Aws::Http::URI::operator==(URI *this,string *param_1)

{
  undefined4 uVar1;
  URI aUStack_58 [76];

  URI(aUStack_58,param_1);
  uVar1 = CompareURIParts(this,aUStack_58);
  ~URI(aUStack_58);
  return uVar1;
}
