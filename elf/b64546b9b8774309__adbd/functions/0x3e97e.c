// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fgets、strlen，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003e97e
// 地址：0x3e97e
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_0003e97e(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  size_t local_c;

  local_c = 0;
  *param_2 = '\0';
  pcVar1 = fgets(param_2,param_3,*(FILE **)(param_1 + 0x20));
  if ((pcVar1 != (char *)0x0) && (*param_2 != '\0')) {
    local_c = strlen(param_2);
  }
  return local_c;
}
