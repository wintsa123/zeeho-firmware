// 功能：实现 gcoOS_StrCatSafe：处理相关业务逻辑；调用 strlen、strncpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：gcoOS_StrCatSafe
// 地址：0x3621c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_StrCatSafe(char *param_1,uint param_2,char *param_3)

{
  size_t sVar1;

  sVar1 = strlen(param_1);
  if (sVar1 + 1 < param_2) {
    strncpy(param_1 + sVar1,param_3,(param_2 - 1) - sVar1);
    param_1[param_2 - 1] = '\0';
    return 0;
  }
  return 0;
}
