// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c634、android::RefBase::~RefBase，操作全局量 PTR_FUN_0001c6c4_1_000417d0、PTR_LAB_0001c6cc_1_000417f8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c650
// 地址：0x1c650
// 组件：device_server
// 反编译器：Ghidra 12.2

int * FUN_0001c650(int *param_1,int param_2,int *param_3)

{
  undefined **ppuVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined *puVar4;

  if (param_2 == 0) {
    ppuVar3 = (undefined **)*param_3;
  }
  else {
    ppuVar3 = &PTR_FUN_0001c6c4_1_000417d0;
  }
  *param_1 = (int)ppuVar3;
  if (param_2 == 0) {
    ppuVar1 = (undefined **)param_3[1];
    puVar4 = ppuVar3[-6];
  }
  else {
    puVar4 = (undefined *)0x0;
    ppuVar1 = &PTR_FUN_0001c6c4_1_000417d0;
  }
  *(undefined ***)((int)param_1 + (int)puVar4) = ppuVar1;
  if (param_2 == 0) {
    ppuVar3 = (undefined **)param_3[2];
    iVar2 = *(int *)(*param_1 + -0xc);
  }
  else {
    iVar2 = 8;
    ppuVar3 = &PTR_LAB_0001c6cc_1_000417f8;
  }
  *(undefined ***)((int)param_1 + iVar2) = ppuVar3;
  FUN_0001c634(param_1 + 1);
  if (param_2 << 0x1e < 0) {
    *param_1 = (int)&DAT_00041764;
    *(undefined **)(param_1 + 2) = &DAT_0004178c;
    android::RefBase::~RefBase((RefBase *)(param_1 + 2));
  }
  return param_1;
}
