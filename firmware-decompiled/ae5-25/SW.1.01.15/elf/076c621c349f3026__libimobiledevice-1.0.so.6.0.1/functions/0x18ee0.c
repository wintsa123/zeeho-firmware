// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_00018ee0
// 地址：0x18ee0
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00018ee0(char *param_1)

{
  char *__s1;
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar2 = 0;
  piVar3 = (int *)&DAT_00038d54;
  __s1 = "InvalidResponse";
  do {
    iVar1 = strcmp(__s1,param_1);
    if (iVar1 == 0) {
      return (&DAT_00038d5c)[iVar2 * 3];
    }
    piVar3 = piVar3 + 3;
    __s1 = (char *)*piVar3;
    iVar2 = iVar2 + 1;
  } while (__s1 != (char *)0x0);
  return 0xffffff00;
}
