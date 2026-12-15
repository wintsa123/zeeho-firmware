// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，使用常量 0x1505，返回处理结果。
// 名称：FUN_0000a594
// 地址：0xa594
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

int FUN_0000a594(char *param_1)

{
  char *local_14;
  int local_c;

  local_c = 0x1505;
  for (local_14 = param_1; *local_14 != '\0'; local_14 = local_14 + 1) {
    local_c = local_c * 0x21 + (int)*local_14;
  }
  return local_c;
}
