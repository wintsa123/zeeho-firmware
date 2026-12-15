// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000145a8、FUN_00014600、pthread_mutex_destroy、FUN_00017fe6、android::RefBase::~RefBase，使用字符串 "SResourceManager"，并访问全局量 PTR_FUN_0001817c_1_0003df18，根据条件分支处理。
// 名称：FUN_000180f0
// 地址：0x180f0
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_000180f0(int *param_1,int param_2,int *param_3,undefined4 param_4)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  int iStack_24;
  int *piStack_20;
  undefined4 uStack_1c;

  if (param_2 == 0) {
    ppuVar2 = (undefined **)*param_3;
  }
  else {
    ppuVar2 = &PTR_FUN_0001817c_1_0003df18;
  }
  *param_1 = (int)ppuVar2;
  if (param_2 == 0) {
    ppuVar1 = (undefined **)param_3[3];
    puVar3 = ppuVar2[-3];
  }
  else {
    puVar3 = (undefined *)0xb0;
    ppuVar1 = &PTR_LAB_00018184_1_0003df3c;
  }
  *(undefined ***)((int)param_1 + (int)puVar3) = ppuVar1;
  iStack_24 = param_2;
  piStack_20 = param_3;
  uStack_1c = param_4;
  FUN_000145a8(&iStack_24,"SResourceManager","~SResourceManager",1,param_1);
  FUN_00014600(&iStack_24);
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x26));
  if (param_2 != 0) {
    param_3 = (int *)&DAT_0003d550;
  }
  FUN_00017fe6(param_1,param_3 + 1);
  if (param_2 << 0x1e < 0) {
    android::RefBase::~RefBase((RefBase *)(param_1 + 0x2c));
  }
  return param_1;
}
