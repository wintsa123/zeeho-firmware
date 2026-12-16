// 功能：DER 长度编码辅助：根据数值大小写出短/长形式的长度字节；入参 param_1，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0054895c
// 地址：0x54895c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0054895c(char *param_1)

{
  undefined4 uVar1;

  if (*param_1 == '\x02') {
    if (*(int *)(param_1 + 4) == 0) {
      uVar1 = FUN_00547e18(0x1c04);
      return uVar1;
    }
    if (**(char **)(param_1 + 0xc) < '\0') {
      uVar1 = FUN_00547e18(0x1c09);
      return uVar1;
    }
    if ((1 < *(uint *)(param_1 + 4)) && (**(char **)(param_1 + 0xc) == '\0')) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    }
  }
  else if (*param_1 == '\x03') {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  return 0;
}
