// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Function_base::_Function_base、FUN_00191118、FUN_0019112e、FUN_00191144，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001910c4
// 地址：0x1910c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_001910c4(_Function_base *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  std::_Function_base::_Function_base(param_1);
  iVar1 = FUN_00191118(param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_0019112e(param_2);
    FUN_00191144(param_1,uVar2);
    *(undefined4 *)(param_1 + 0xc) = 0x191169;
    *(undefined4 *)(param_1 + 8) = 0x1911a7;
  }
  return param_1;
}
