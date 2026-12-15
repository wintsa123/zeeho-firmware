// 功能：跳过 C 风格 // 行注释：偏移前进 2 后移动到换行符或字符串结尾
// 名称：FUN_0031d458
// 地址：0x31d458
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0031d458(int *param_1)

{
  *param_1 = *param_1 + 2;
  while( true ) {
    if (*(char *)*param_1 == '\0') {
      return;
    }
    if (*(char *)*param_1 == '\n') break;
    *param_1 = *param_1 + 1;
  }
  *param_1 = *param_1 + 1;
  return;
}
