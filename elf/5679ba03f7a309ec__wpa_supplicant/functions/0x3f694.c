// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，使用字符串 "peer not connected"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003f694
// 地址：0x3f694
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_0003f694(int param_1,void *param_2)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;

  if ((*(int *)(param_1 + 0x4d0) == 0) && (*(int *)(param_1 + 0x4d4) != 0)) {
    for (piVar3 = *(int **)(param_1 + 0x4c4); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      iVar2 = memcmp(piVar3 + 3,param_2,6);
      if (iVar2 == 0) {
        if (piVar3[0x4c] == 0) {
          return "peer not connected";
        }
        return "connected";
      }
    }
    pcVar1 = "peer does not exist";
  }
  else {
    pcVar1 = "disabled";
  }
  return pcVar1;
}
