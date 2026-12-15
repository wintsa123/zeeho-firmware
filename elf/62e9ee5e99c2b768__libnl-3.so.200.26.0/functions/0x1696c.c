// 功能：实现 nl_addr_iszero：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：nl_addr_iszero
// 地址：0x1696c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_addr_iszero(int param_1)

{
  char *pcVar1;

  if (*(int *)(param_1 + 8) != 0) {
    pcVar1 = (char *)(param_1 + 0x13);
    do {
      pcVar1 = pcVar1 + 1;
      if (*pcVar1 != '\0') {
        return 0;
      }
    } while (pcVar1 != (char *)(*(int *)(param_1 + 8) + param_1 + 0x13));
  }
  return 1;
}
