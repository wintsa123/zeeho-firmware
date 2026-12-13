// 功能：功能未能确认；可见对 strndup、__errno_location 的调用。
// 名称：FUN_00024964
// 地址：0x24964
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00024964(char *param_1,size_t param_2,undefined4 param_3)

{
  char *__ptr;
  int iVar1;
  int *piVar2;
  int iVar3;

  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    iVar3 = -0x16;
  }
  else {
    __ptr = strndup(param_1,param_2);
    if (__ptr == (char *)0x0) {
      piVar2 = __errno_location();
      iVar3 = -*piVar2;
    }
    else {
      iVar1 = FUN_00035e30(__ptr,param_3);
      iVar3 = 0;
      if (iVar1 != 0) {
        iVar3 = -0x16;
      }
      free(__ptr);
    }
  }
  return iVar3;
}
