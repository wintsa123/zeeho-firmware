// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cd9c，使用字符串 "DNSServerChangeForQuestion: ERROR: Called for…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000265e0
// 地址：0x265e0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000265e0(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;

  if (param_2[0xf] != 0) {
    FUN_0003cd9c(0,"DNSServerChangeForQuestion: ERROR: Called for duplicate question %##s",
                 param_2 + 0x5c);
  }
  param_2[0x37] = param_3;
  for (piVar2 = (int *)*param_2; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    if ((int *)piVar2[0xf] == param_2) {
      iVar1 = param_2[0x39];
      piVar2[0x38] = param_2[0x38];
      piVar2[0x39] = iVar1;
      piVar2[0x37] = param_3;
    }
  }
  return;
}
