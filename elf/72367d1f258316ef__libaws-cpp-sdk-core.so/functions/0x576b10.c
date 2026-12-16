// 功能：复制 JSON 字符串并保留转义：从引号开始逐字节搬运，处理转义双引号，直到结束引号后写入 NUL 并推进源、目的指针
// 名称：FUN_00576b10
// 地址：0x576b10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00576b10(int *param_1,int *param_2)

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
