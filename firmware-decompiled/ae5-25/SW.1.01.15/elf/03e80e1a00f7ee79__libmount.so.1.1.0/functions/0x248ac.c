// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_000248ac
// 地址：0x248ac
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

bool FUN_000248ac(char *param_1)

{
  bool bVar1;
  int iVar2;

  bVar1 = false;
  if ((param_1 != (char *)0x0) && (bVar1 = false, *param_1 != '\0')) {
    if ((((*param_1 != 'I') || ((param_1[1] != 'D' || (param_1[2] != '\0')))) &&
        (iVar2 = strcmp("UUID",param_1), iVar2 != 0)) &&
       ((iVar2 = strcmp("LABEL",param_1), iVar2 != 0 &&
        (iVar2 = strcmp("PARTUUID",param_1), iVar2 != 0)))) {
      iVar2 = strcmp("PARTLABEL",param_1);
      return iVar2 == 0;
    }
    bVar1 = true;
  }
  return bVar1;
}
