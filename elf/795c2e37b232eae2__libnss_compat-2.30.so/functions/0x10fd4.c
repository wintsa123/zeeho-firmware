// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_00010eb4，操作全局量 DAT_000251a4、DAT_000250bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00010fd4
// 地址：0x10fd4
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

int FUN_00010fd4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  int iVar2;
  char *__s;
  undefined4 uVar3;

  uVar3 = param_4;
  do {
    iVar2 = (*DAT_000251a4)(param_1,param_2,param_3,param_4,uVar3);
    if (iVar2 != 1) {
      return iVar2;
    }
    __s = (char *)*param_1;
    sVar1 = strlen(__s);
    iVar2 = FUN_00010eb4(__s,sVar1,&DAT_000250bc);
  } while (iVar2 != 0);
  return 1;
}
