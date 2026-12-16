// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007caf0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007cb4c
// 地址：0x7cb4c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0007cb4c(undefined2 *param_1,int param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;

  if (0 < param_2) {
    puVar2 = param_1;
    do {
      uVar1 = FUN_0007caf0(param_3);
      puVar3 = puVar2 + 1;
      *puVar2 = uVar1;
      puVar2 = puVar3;
    } while (puVar3 != param_1 + param_2);
  }
  return param_2;
}
