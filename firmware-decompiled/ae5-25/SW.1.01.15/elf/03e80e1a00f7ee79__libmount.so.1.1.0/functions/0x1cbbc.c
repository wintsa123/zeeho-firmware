// 功能：功能未能确认；可见计算字符串长度、移动可重叠的内存区间的操作。
// 名称：FUN_0001cbbc
// 地址：0x1cbbc
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001cbbc(undefined4 *param_1,char *param_2,char *param_3)

{
  size_t sVar1;

  if (param_1 == (undefined4 *)0x0 || (param_2 == (char *)0x0 || param_3 == (char *)0x0)) {
    return 0xffffffea;
  }
  if ((((char *)*param_1 == param_2) || (param_2[-1] == ',')) && (*param_3 == ',')) {
    param_3 = param_3 + 1;
  }
  sVar1 = strlen(param_3);
  memmove(param_2,param_3,sVar1 + 1);
  if (*param_2 != '\0') {
    return 0;
  }
  if (((char *)*param_1 < param_2) && (param_2[-1] == ',')) {
    param_2[-1] = '\0';
  }
  return 0;
}
