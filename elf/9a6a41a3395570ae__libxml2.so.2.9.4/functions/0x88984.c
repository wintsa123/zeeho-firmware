// 功能：实现 xmlAutomataCompile：处理相关业务逻辑；调用 FUN_00084684、FUN_00087ba4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlAutomataCompile
// 地址：0x88984
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlAutomataCompile(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 8) != 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_00084684();
  }
  uVar1 = FUN_00087ba4(param_1);
  return uVar1;
}
