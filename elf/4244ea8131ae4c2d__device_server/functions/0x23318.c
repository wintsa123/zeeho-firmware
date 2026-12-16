// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::incStrong、android::RefBase::decStrong、FUN_00022f40、operator_new、FUN_00022e68，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00023318
// 地址：0x23318
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00023318(int param_1,undefined4 *param_2)

{
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [12];

  piVar3 = (int *)*param_2;
  if (piVar3 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
  }
  piVar2 = *(int **)(param_1 + 4);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  *(int **)(param_1 + 4) = piVar3;
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  FUN_00022f40(auStack_20,param_1);
  pvVar1 = operator_new(0x14);
  FUN_00022e68(pvVar1,auStack_20);
  FUN_000232cc(auStack_24,pvVar1);
  FUN_0002474c(uVar4,auStack_24);
  FUN_000232fe(auStack_24);
  FUN_00022b6c(auStack_20);
  return 0;
}
