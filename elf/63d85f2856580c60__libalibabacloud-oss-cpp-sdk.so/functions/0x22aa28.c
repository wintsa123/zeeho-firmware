// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::empty、std::__cxx11::string::find、std::__cxx11::string::size，根据条件分支处理，返回处理结果。
// 名称：FUN_0022aa28
// 地址：0x22aa28
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_0022aa28(char param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;

  iVar2 = std::__cxx11::string::empty();
  if (((iVar2 == 0) && (iVar2 = std::__cxx11::string::find(param_1,0x2f), iVar2 == -1)) &&
     (uVar3 = std::__cxx11::string::size(), uVar3 < 0x400)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  return !bVar1;
}
