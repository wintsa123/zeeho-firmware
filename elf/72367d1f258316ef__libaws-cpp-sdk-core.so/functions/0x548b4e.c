// 功能：计算 DER 长度字段所需字节数（短形式/长形式）；入参 param_1，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00548b4e
// 地址：0x548b4e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00548b4e(char *param_1)

{
  int iVar1;

  if (*param_1 == '\x02') {
    iVar1 = *(int *)(param_1 + 4) + (uint)(**(byte **)(param_1 + 0xc) >> 7);
  }
  else if (*param_1 == '\x03') {
    iVar1 = *(int *)(param_1 + 4) + 1;
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
  }
  return iVar1;
}
