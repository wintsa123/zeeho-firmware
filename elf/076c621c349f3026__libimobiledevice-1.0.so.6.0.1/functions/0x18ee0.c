// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，使用字符串 "InvalidResponse"，并访问全局量 DAT_00038d54，根据条件分支处理。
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
