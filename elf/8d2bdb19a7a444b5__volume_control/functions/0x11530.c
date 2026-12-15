// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::~RefBase，操作全局量 PTR_LAB_000113bc_1_00021e70、PTR_LAB_00011594_1_00021ea0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011530
// 地址：0x11530
// 组件：volume_control
// 反编译器：Ghidra 12.2

int * FUN_00011530(int *param_1,int param_2,int *param_3)

{
  undefined **ppuVar1;
  undefined *puVar2;
  int iVar3;
  undefined **ppuVar4;

  if (param_2 == 0) {
    ppuVar1 = (undefined **)*param_3;
  }
  else {
    ppuVar1 = &PTR_LAB_000113bc_1_00021e70;
  }
  *param_1 = (int)ppuVar1;
  if (param_2 == 0) {
    ppuVar4 = (undefined **)param_3[3];
    puVar2 = ppuVar1[-3];
  }
  else {
    puVar2 = (undefined *)0x4;
    ppuVar4 = &PTR_LAB_00011594_1_00021ea0;
  }
  *(undefined ***)((int)param_1 + (int)puVar2) = ppuVar4;
  if (param_2 != 0) {
    param_3 = (int *)&DAT_00021e54;
  }
  iVar3 = param_3[1];
  *param_1 = iVar3;
  *(int *)((int)param_1 + *(int *)(iVar3 + -0xc)) = param_3[2];
  if (param_2 << 0x1e < 0) {
    android::RefBase::~RefBase((RefBase *)(param_1 + 1));
  }
  return param_1;
}
