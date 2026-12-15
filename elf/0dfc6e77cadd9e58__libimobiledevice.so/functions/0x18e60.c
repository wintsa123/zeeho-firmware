// 功能：调用 strdup 复制字符串并分配存储空间；调用 strlen 计算字符串长度。
// 名称：string_toupper
// 地址：0x18e60
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

byte * string_toupper(char *param_1)

{
  byte *__s;
  size_t sVar1;
  __int32_t **pp_Var2;
  byte *pbVar3;

  __s = (byte *)strdup(param_1);
  for (pbVar3 = __s; sVar1 = strlen((char *)__s), (uint)((int)pbVar3 - (int)__s) < sVar1;
      pbVar3 = pbVar3 + 1) {
    pp_Var2 = __ctype_toupper_loc();
    *pbVar3 = (byte)(*pp_Var2)[*pbVar3];
  }
  return __s;
}
