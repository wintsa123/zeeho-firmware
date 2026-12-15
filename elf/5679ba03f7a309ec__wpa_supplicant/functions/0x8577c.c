// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "expanded"，并访问全局量 DAT_00172524，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008577c
// 地址：0x8577c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_0008577c(int param_1,int param_2)

{
  int *piVar1;

  if ((param_1 == 0) && (param_2 == 0xfe)) {
    return "expanded";
  }
  piVar1 = DAT_00172524;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return (char *)0x0;
    }
    if ((*piVar1 == param_1) && (piVar1[1] == param_2)) break;
    piVar1 = (int *)piVar1[0x10];
  }
  return (char *)piVar1[2];
}
