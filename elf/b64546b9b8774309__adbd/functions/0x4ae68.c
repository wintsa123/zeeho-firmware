// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004adec、FUN_0004ae1a、strcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0004ae68
// 地址：0x4ae68
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0004ae68(char *param_1)

{
  int iVar1;
  int local_c;

  local_c = 0;
  while( true ) {
    iVar1 = FUN_0004adec();
    if (iVar1 <= local_c) {
      return -1;
    }
    iVar1 = FUN_0004ae1a(local_c);
    iVar1 = strcmp(*(char **)(iVar1 + 0x14),param_1);
    if (iVar1 == 0) break;
    local_c = local_c + 1;
  }
  return local_c;
}
