// 功能：实现 vprintf：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000840bc，使用字符串 "vprintf"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：vprintf
// 地址：0x84cd4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int vprintf(char *__format,__gnuc_va_list __arg)

{
  int iVar1;
  char *local_20;
  __gnuc_va_list local_1c;

  local_20 = "vprintf";
  if (DAT_0015ea00 != '\0') {
    iVar1 = (*DAT_0015b3ac)();
    return iVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  local_1c = __arg;
  if (DAT_001899d8 != '\0') {
    FUN_000840bc(&local_20,__format,__arg);
  }
  iVar1 = (*DAT_0015b3ac)(__format,__arg);
  return iVar1;
}
