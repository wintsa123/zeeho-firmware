// 功能：跳过 JSON 空白字符：当解析游标未到末尾且当前字节小于 0x21 时前进，遇到末尾回退一字节，返回解析器指针
// 名称：FUN_005749b4
// 地址：0x5749b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * FUN_005749b4(int *param_1)

{
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    param_1 = (int *)0x0;
  }
  else if ((param_1 != (int *)0x0) && ((uint)param_1[2] < (uint)param_1[1])) {
    while ((param_1 != (int *)0x0 &&
           (((uint)param_1[2] < (uint)param_1[1] && (*(byte *)(param_1[2] + *param_1) < 0x21))))) {
      param_1[2] = param_1[2] + 1;
    }
    if (param_1[2] == param_1[1]) {
      param_1[2] = param_1[2] + -1;
    }
  }
  return param_1;
}
