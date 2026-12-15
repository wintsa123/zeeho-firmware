// 功能：aws_string 有效性检查：对象非空、长度字段不为 -1 且起始缓冲地址非空、字符串末尾为 NUL 时返回 1。
// 名称：FUN_004171a0
// 地址：0x4171a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004171a0(int param_1)

{
  undefined1 uVar1;

  if ((param_1 == 0) ||
     (((*(int *)(param_1 + 4) != -1 && (param_1 == -8)) ||
      (*(char *)(*(int *)(param_1 + 4) + param_1 + 8) != '\0')))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
