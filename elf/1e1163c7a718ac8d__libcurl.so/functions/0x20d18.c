// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gethostname、strchr，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00020d18
// 地址：0x20d18
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00020d18(char *param_1,size_t param_2)

{
  int iVar1;
  char *pcVar2;

  *param_1 = '\0';
  iVar1 = gethostname(param_1,param_2);
  param_1[param_2 - 1] = '\0';
  if ((iVar1 == 0) && (pcVar2 = strchr(param_1,0x2e), pcVar2 != (char *)0x0)) {
    *pcVar2 = '\0';
  }
  return iVar1;
}
