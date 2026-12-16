// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025858、FUN_00020a34、FUN_000257a0、FUN_000256e6，使用字符串 "Authentication timeout restart: %d sec"，并访问全局量 LAB_000cae44_1，根据条件分支处理。
// 名称：FUN_000c97d0
// 地址：0xc97d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c97d0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xf80);
  iVar1 = FUN_00025858(&LAB_000cae44_1,param_1,0,param_4,param_1,param_2);
  if (iVar1 != 0) {
    iVar2 = iVar2 + param_2;
    FUN_00020a34(param_1,2,"Authentication timeout restart: %d sec",iVar2);
    FUN_000257a0(&LAB_000cae44_1,param_1,0);
    FUN_000256e6(iVar2,0,&LAB_000cae44_1,param_1,0);
  }
  return;
}
