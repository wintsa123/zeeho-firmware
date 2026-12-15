// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00074e6c、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00075100
// 地址：0x75100
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00075100(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  FUN_00074e6c(param_1,param_3,param_5,param_4,param_4);
  if (param_2 == param_4) {
    return;
  }
  if (*(int *)(param_1 + 4) < 1) {
    return;
  }
  puVar3 = (undefined4 *)(param_4 + -4);
  puVar2 = (undefined4 *)(param_2 + -4);
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
    memcpy((void *)*puVar3,(void *)*puVar2,*(int *)(param_1 + 0x10) << 2);
  } while (iVar1 < *(int *)(param_1 + 4));
  return;
}
