// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string、std::__cxx11::string::_M_dispose，包含循环遍历，读写参数对象字段。
// 名称：FUN_00022f0e
// 地址：0x22f0e
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void FUN_00022f0e(undefined4 param_1,int param_2,int param_3,int param_4)

{
  string *psVar1;
  string *psVar2;
  bool bVar3;

  psVar1 = (string *)(param_4 * 0x1c + param_3);
  psVar2 = (string *)(param_2 + param_4 * 0x1c);
  while (bVar3 = param_4 != 0, param_4 = param_4 + -1, bVar3) {
    std::__cxx11::string::string(psVar2 + -0x1c,psVar1 + -0x1c);
    *(undefined4 *)(psVar2 + -4) = *(undefined4 *)(psVar1 + -4);
    std::__cxx11::string::_M_dispose();
    psVar1 = psVar1 + -0x1c;
    psVar2 = psVar2 + -0x1c;
  }
  return;
}
