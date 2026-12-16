// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097838，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00097998
// 地址：0x97998
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00097998(undefined4 param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;

  if (param_3 == 0) {
    return;
  }
  puVar2 = param_2;
  do {
    uVar1 = FUN_00097838(param_1);
    puVar3 = puVar2 + 1;
    *puVar2 = uVar1;
    puVar2 = puVar3;
  } while (puVar3 != param_2 + param_3);
  return;
}
