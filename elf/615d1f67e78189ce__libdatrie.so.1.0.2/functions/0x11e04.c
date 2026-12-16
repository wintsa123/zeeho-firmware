// 功能：实现 alpha_char_strlen：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：alpha_char_strlen
// 地址：0x11e04
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

int alpha_char_strlen(int *param_1)

{
  int *piVar1;

  if (*param_1 == 0) {
    return 0;
  }
  piVar1 = param_1;
  do {
    piVar1 = piVar1 + 1;
  } while (*piVar1 != 0);
  return (int)piVar1 - (int)param_1 >> 2;
}
