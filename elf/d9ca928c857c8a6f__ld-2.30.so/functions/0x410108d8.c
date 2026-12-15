// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_4102994c、LAB_4101090c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_410108d8
// 地址：0x410108d8
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_410108d8(char *param_1)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  char cVar4;
  int *piVar5;
  char *pcVar6;
  int *piVar7;

  pcVar3 = (char *)*DAT_4102994c;
  piVar7 = DAT_4102994c;
  do {
    if (pcVar3 == (char *)0x0) {
      return 0;
    }
    cVar2 = *pcVar3;
    cVar4 = *param_1;
    if (cVar2 == cVar4) {
      pcVar6 = param_1;
      do {
        if (cVar4 == '\0') goto LAB_4101090c;
        pcVar3 = pcVar3 + 1;
        cVar2 = *pcVar3;
        pcVar6 = pcVar6 + 1;
        cVar4 = *pcVar6;
      } while (cVar2 == cVar4);
    }
    if (cVar4 == '\0') {
LAB_4101090c:
      if (cVar2 != '=') goto LAB_410108fe;
      piVar5 = piVar7;
      do {
        piVar1 = piVar5 + 1;
        *piVar5 = *piVar1;
        piVar5 = piVar5 + 1;
      } while (*piVar1 != 0);
    }
    else {
LAB_410108fe:
      piVar7 = piVar7 + 1;
    }
    pcVar3 = (char *)*piVar7;
  } while( true );
}
