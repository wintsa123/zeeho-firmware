// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、VectorAdd，读写参数对象字段。
// 名称：FUN_0006ab7c
// 地址：0x6ab7c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006ab7c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;

  iVar1 = param_1 + param_3 * 8;
  uVar3 = VectorShiftRight(CONCAT44(param_2,param_2),0x20);
  uVar2 = VectorAdd(*(undefined8 *)(iVar1 + 0x10),uVar3,8);
  *(undefined8 *)(iVar1 + 0x10) = uVar2;
  uVar2 = VectorAdd(*(undefined8 *)(param_1 + 8),uVar3,8);
  *(undefined8 *)(param_1 + 8) = uVar2;
  return;
}
