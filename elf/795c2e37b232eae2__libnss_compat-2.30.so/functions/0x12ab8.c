// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_00012930、FUN_00012970，操作全局量 DAT_00025200、DAT_00025144，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012ab8
// 地址：0x12ab8
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

int FUN_00012ab8(undefined4 *param_1,int param_2,uint param_3,undefined4 *param_4)

{
  size_t sVar1;
  int iVar2;
  code *pcVar3;
  char *__s;

  pcVar3 = DAT_00025200;
  if (DAT_00025200 == (code *)0x0) {
    iVar2 = -1;
  }
  else {
    if (DAT_00025144 != (char *)0x0) {
      sVar1 = strlen(DAT_00025144);
      if (param_3 < sVar1 + 1) {
        *param_4 = 0x22;
        return -2;
      }
      param_3 = param_3 - (sVar1 + 1);
    }
    while (iVar2 = (*pcVar3)(param_1,param_2,param_3,param_4), iVar2 == 1) {
      __s = (char *)*param_1;
      sVar1 = strlen(__s);
      iVar2 = FUN_00012930(__s,sVar1,&DAT_00025134);
      if (iVar2 == 0) {
        FUN_00012970(param_1,&DAT_00025140,param_2 + param_3);
        return 1;
      }
      pcVar3 = DAT_00025200;
    }
  }
  return iVar2;
}
