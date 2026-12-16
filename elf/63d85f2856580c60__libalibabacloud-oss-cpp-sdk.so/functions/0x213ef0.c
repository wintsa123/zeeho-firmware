// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::empty、std::__cxx11::wstring::empty，根据条件分支处理，返回处理结果。
// 名称：FUN_00213ef0
// 地址：0x213ef0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00213ef0(void)

{
  char cVar1;
  undefined4 uVar2;

  cVar1 = std::__cxx11::string::empty();
  if ((cVar1 == '\x01') && (cVar1 = std::__cxx11::wstring::empty(), cVar1 == '\x01')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
