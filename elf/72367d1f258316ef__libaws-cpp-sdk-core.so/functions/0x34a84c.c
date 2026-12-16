// 功能：HashingUtils::HashString(const char*)：对空指针返回 0，否则按 h = h*31 + 当前字符 的 djb2 变体遍历到 NUL，返回 32 位哈希值。
// 名称：HashString
// 地址：0x34a84c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::HashingUtils::HashString(char const*) */

int Aws::Utils::HashingUtils::HashString(char *param_1)

{
  byte *local_14;
  int local_c;

  if (param_1 == (char *)0x0) {
    local_c = 0;
  }
  else {
    local_c = 0;
    local_14 = (byte *)param_1;
    while( true ) {
      if (*local_14 == 0) break;
      local_c = local_c * 0x1f + (uint)*local_14;
      local_14 = local_14 + 1;
    }
  }
  return local_c;
}
