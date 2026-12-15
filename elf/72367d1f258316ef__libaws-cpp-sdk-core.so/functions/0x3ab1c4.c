// 功能：跳过 XML 文本中的空白字符，返回首个非空白位置；遇到换行时按需累加行号。
// 名称：SkipWhiteSpace
// 地址：0x3ab1c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUtil::SkipWhiteSpace(char const*, int*) */

char * Aws::External::tinyxml2::XMLUtil::SkipWhiteSpace(char *param_1,int *param_2)

{
  int iVar1;
  char *local_c;

  local_c = param_1;
  while (iVar1 = IsWhiteSpace(*local_c), iVar1 != 0) {
    if ((param_2 != (int *)0x0) && (*local_c == '\n')) {
      *param_2 = *param_2 + 1;
    }
    local_c = local_c + 1;
  }
  return local_c;
}
