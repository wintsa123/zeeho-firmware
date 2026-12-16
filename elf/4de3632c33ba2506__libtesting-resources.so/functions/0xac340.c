// 功能：将 TestPartResult 类型枚举转换为 "Success"、"Failure\n"、"Skipped\n" 或 "Unknown result type" 文本。
// 名称：FUN_000ac340
// 地址：0xac340
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

char * FUN_000ac340(int param_1)

{
  if (param_1 == 3) {
    return "Skipped\n";
  }
  if (param_1 < 4) {
    if (param_1 == 0) {
      return "Success";
    }
    if ((-1 < param_1) && (param_1 - 1U < 2)) {
      return "Failure\n";
    }
  }
  return "Unknown result type";
}
