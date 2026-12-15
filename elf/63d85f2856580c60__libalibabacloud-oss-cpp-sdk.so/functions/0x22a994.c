// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::empty、std::__cxx11::string::compare、std::__cxx11::string::size，根据条件分支处理，返回处理结果。
// 名称：FUN_0022a994
// 地址：0x22a994
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_0022a994(uint param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;

  iVar1 = std::__cxx11::string::empty();
  if ((iVar1 == 0) &&
     (iVar1 = std::__cxx11::string::compare(param_1,0,(char *)0x1,0x25f25c), iVar1 != 0)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (bVar3) {
    bVar3 = false;
  }
  else {
    uVar2 = std::__cxx11::string::size();
    bVar3 = uVar2 < 0x400;
  }
  return bVar3;
}
