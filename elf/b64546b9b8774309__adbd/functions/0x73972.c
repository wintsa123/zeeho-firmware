// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097f1c、FUN_00097898，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00073972
// 地址：0x73972
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00073972(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 4) == 0x18) {
    uVar1 = FUN_00097f1c(param_1);
  }
  else if (*(int *)(param_1 + 4) == 0x17) {
    uVar1 = FUN_00097898(param_1);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
