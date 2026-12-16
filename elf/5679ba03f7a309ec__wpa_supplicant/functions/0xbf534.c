// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、memcpy、FUN_000257a0、FUN_000256e6，操作全局量 LAB_000bfed4_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000bf534
// 地址：0xbf534
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000bf534(int param_1,int param_2,int param_3,int param_4,void *param_5,size_t param_6)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;

  piVar1 = (int *)FUN_000252ba(param_6 + 0x1c);
  if (piVar1 == (int *)0x0) {
    return;
  }
  piVar1[2] = param_2;
  piVar1[3] = param_3;
  piVar1[4] = param_4;
  pvVar2 = memcpy(piVar1 + 7,param_5,param_6);
  piVar4 = *(int **)(param_1 + 4);
  iVar3 = *piVar4;
  *piVar1 = iVar3;
  piVar1[1] = (int)piVar4;
  piVar1[5] = (int)pvVar2;
  piVar1[6] = param_6;
  *(int **)(iVar3 + 4) = piVar1;
  *piVar4 = (int)piVar1;
  FUN_000257a0(&LAB_000bfed4_1,param_2,0);
  FUN_000256e6(0,0,&LAB_000bfed4_1,param_2);
  return;
}
