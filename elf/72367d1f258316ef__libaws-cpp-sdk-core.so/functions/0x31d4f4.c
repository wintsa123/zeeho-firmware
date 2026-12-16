// 功能：复制 JSON 字符串原文到输出缓冲：处理反斜杠转义和引号结束，逐字符搬运并保持结尾引号
// 名称：FUN_0031d4f4
// 地址：0x31d4f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0031d4f4(int *param_1,int *param_2)

{
  *(undefined1 *)*param_2 = *(undefined1 *)*param_1;
  *param_1 = *param_1 + 1;
  *param_2 = *param_2 + 1;
  while( true ) {
    if (*(char *)*param_1 == '\0') {
      return;
    }
    *(undefined1 *)*param_2 = *(undefined1 *)*param_1;
    if (*(char *)*param_1 == '\"') break;
    if ((*(char *)*param_1 == '\\') && (*(char *)(*param_1 + 1) == '\"')) {
      *(undefined1 *)(*param_2 + 1) = *(undefined1 *)(*param_1 + 1);
      *param_1 = *param_1 + 1;
      *param_2 = *param_2 + 1;
    }
    *param_1 = *param_1 + 1;
    *param_2 = *param_2 + 1;
  }
  *(undefined1 *)*param_2 = 0x22;
  *param_1 = *param_1 + 1;
  *param_2 = *param_2 + 1;
  return;
}
