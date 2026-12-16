// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015d1c、FUN_00014660、FUN_00015d02、FUN_00015ce8、android::RefBase::~RefBase，操作全局量 PTR_LAB_00014fc4_1_0003dba4、PTR_LAB_00015df8_1_0003dc00，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00015d38
// 地址：0x15d38
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_00015d38(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined **ppuVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined *puVar5;

  if (param_2 == 0) {
    ppuVar4 = (undefined **)*param_3;
  }
  else {
    ppuVar4 = &PTR_LAB_00014fc4_1_0003dba4;
  }
  *param_1 = (int)ppuVar4;
  if (param_2 == 0) {
    ppuVar2 = (undefined **)param_3[5];
    puVar5 = ppuVar4[-3];
  }
  else {
    puVar5 = (undefined *)0x18;
    ppuVar2 = &PTR_LAB_00015df8_1_0003dc00;
  }
  *(undefined ***)((int)param_1 + (int)puVar5) = ppuVar2;
  if (param_2 == 0) {
    ppuVar4 = (undefined **)param_3[6];
  }
  else {
    ppuVar4 = &PTR_LAB_00015e08_1_0003dbcc;
  }
  param_1[1] = (int)ppuVar4;
  FUN_00015d1c(param_1 + 5);
  FUN_00014660(param_1 + 4);
  FUN_00015d02(param_1 + 3);
  FUN_00015ce8(param_1 + 2);
  piVar1 = param_3;
  if (param_2 != 0) {
    piVar1 = (int *)&DAT_0003db7c;
  }
  iVar3 = piVar1[3];
  param_1[1] = iVar3;
  *(int *)((int)param_1 + *(int *)(iVar3 + -0xc) + 4) = piVar1[4];
  if (param_2 != 0) {
    param_3 = (int *)&DAT_0003db7c;
  }
  iVar3 = param_3[1];
  *param_1 = iVar3;
  *(int *)((int)param_1 + *(int *)(iVar3 + -0xc)) = param_3[2];
  if (param_2 << 0x1e < 0) {
    android::RefBase::~RefBase((RefBase *)(param_1 + 6));
  }
  return param_1;
}
