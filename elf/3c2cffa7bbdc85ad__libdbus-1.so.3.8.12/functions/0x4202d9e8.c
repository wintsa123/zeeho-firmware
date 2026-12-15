// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_4202da5a、LAB_4202da48，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4202d9e8
// 地址：0x4202d9e8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202d9e8(int *param_1,int param_2,int param_3,char *param_4,int *param_5)

{
  char *pcVar2;
  char *pcVar1;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;

  if (*param_4 == '\0') {
    if (param_5 == (int *)0x0) {
      return 1;
    }
    *param_5 = param_2;
    return 1;
  }
  if (param_3 <= param_2) {
LAB_4202da5a:
    if (param_5 == (int *)0x0) {
      return 0;
    }
    *param_5 = param_3;
    return 0;
  }
  iVar4 = param_2 - (int)param_4;
  pcVar3 = (char *)(param_2 + -1 + *param_1);
  iVar7 = 1 - *param_1;
  do {
    pcVar6 = pcVar3 + iVar7;
    pcVar3 = pcVar3 + 1;
    if (*pcVar3 == *param_4) {
      if (param_3 <= (int)(pcVar3 + iVar7)) {
        if (param_4[1] != '\0') goto LAB_4202da5a;
LAB_4202da48:
        if (param_5 == (int *)0x0) {
          return 1;
        }
        *param_5 = (int)pcVar6;
        return 1;
      }
      pcVar2 = param_4 + 1;
      pcVar5 = pcVar3;
      do {
        pcVar1 = pcVar2 + 1;
        if (*pcVar2 == '\0') goto LAB_4202da48;
        pcVar5 = pcVar5 + 1;
        if (*pcVar5 != *pcVar2) goto LAB_4202da10;
        pcVar2 = pcVar1;
      } while (pcVar1 != (char *)(param_3 - iVar4));
      if (param_4[(int)(pcVar1 + (iVar4 - (int)pcVar6))] == '\0') goto LAB_4202da48;
    }
    else if (param_3 <= (int)(pcVar3 + iVar7)) goto LAB_4202da5a;
LAB_4202da10:
    iVar4 = iVar4 + 1;
  } while( true );
}
