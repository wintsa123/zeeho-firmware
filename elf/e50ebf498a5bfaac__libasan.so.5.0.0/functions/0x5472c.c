// 功能：实现 strtoimax：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000541ac，使用字符串 "strtoimax"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：strtoimax
// 地址：0x5472c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

intmax_t strtoimax(char *__nptr,char **__endptr,int __base)

{
  intmax_t iVar1;
  char *local_20;
  undefined4 local_1c;

  local_20 = "strtoimax";
  if (DAT_0015ea00 != '\0') {
    iVar1 = (*DAT_0015b16c)();
    return iVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  iVar1 = (*DAT_0015b16c)(__nptr,&local_1c,__base);
  FUN_000541ac(&local_20,__nptr,__endptr,local_1c,__base);
  return iVar1;
}
