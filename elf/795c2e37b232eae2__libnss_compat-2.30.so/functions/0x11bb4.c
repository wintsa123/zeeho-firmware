// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011804、strlen、FUN_000118c0、FUN_00011900，操作全局量 DAT_000250e0、DAT_000250c9，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011bb4
// 地址：0x11bb4
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

int FUN_00011bb4(undefined4 *param_1,int param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  char *__s;

  uVar1 = FUN_00011804(&DAT_000250e0);
  if (param_3 < uVar1) {
    iVar3 = -2;
    *param_4 = 0x22;
  }
  else {
    if (DAT_000250c9 != '\0') {
      DAT_000250c9 = '\0';
    }
    while (iVar3 = (*DAT_000251d4)(param_1,param_2,param_3 - uVar1,param_4), iVar3 == 1) {
      __s = (char *)*param_1;
      sVar2 = strlen(__s);
      iVar3 = FUN_000118c0(__s,sVar2,&DAT_000250d4);
      if (iVar3 == 0) {
        FUN_00011900(param_1,&DAT_000250e0,param_2 + (param_3 - uVar1));
        return 1;
      }
    }
  }
  return iVar3;
}
