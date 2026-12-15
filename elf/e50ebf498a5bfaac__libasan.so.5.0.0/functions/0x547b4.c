// 功能：实现 strtoumax：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000541ac，使用字符串 "strtoumax"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：strtoumax
// 地址：0x547b4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

uintmax_t strtoumax(char *__nptr,char **__endptr,int __base)

{
  uintmax_t uVar1;
  char *local_20;
  undefined4 local_1c;

  local_20 = "strtoumax";
  if (DAT_0015ea00 != '\0') {
    uVar1 = (*DAT_0015b170)();
    return uVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  uVar1 = (*DAT_0015b170)(__nptr,&local_1c,__base);
  FUN_000541ac(&local_20,__nptr,__endptr,local_1c,__base);
  return uVar1;
}
