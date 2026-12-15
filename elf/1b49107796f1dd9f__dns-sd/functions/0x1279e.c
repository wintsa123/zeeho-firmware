// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_0001279e
// 地址：0x1279e
// 组件：dns-sd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001279e(char *param_1,char *param_2,undefined4 *param_3,int param_4)

{
  char *pcVar1;
  int local_20;
  char *local_14;
  char *local_c;

  local_20 = param_4;
  local_14 = param_1;
  local_c = (char *)*param_3;
  while( true ) {
    if ((*local_c == '.') && (local_20 = local_20 + -1, local_20 < 1)) {
      *local_14 = '\0';
      *param_3 = local_c + 1;
      return 0;
    }
    if (*local_c == '\\') {
      *local_14 = *local_c;
      local_14 = local_14 + 1;
      local_c = local_c + 1;
    }
    if ((*local_c == '\0') || (param_2 <= local_14)) break;
    pcVar1 = local_14 + 1;
    *local_14 = *local_c;
    if ((local_c[1] == '\0') || (local_14 = pcVar1, local_c = local_c + 1, param_2 <= pcVar1)) {
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}
