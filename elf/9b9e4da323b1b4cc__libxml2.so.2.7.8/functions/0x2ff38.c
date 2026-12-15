// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "%s "，并访问全局量 LAB_0002ff78，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002ff38
// 地址：0x2ff38
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0002ff38(int param_1,code *param_2,undefined4 param_3)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  byte local_74 [88];

  if (param_1 != 0) {
    pcVar3 = *(char **)(param_1 + 0x10);
    for (pcVar6 = pcVar3;
        (*(char **)(param_1 + 0xc) < pcVar6 && ((*pcVar6 == '\n' || (*pcVar6 == '\r'))));
        pcVar6 = pcVar6 + -1) {
    }
    pcVar8 = pcVar6 + -0x50;
    for (; (cVar1 = *pcVar6, pcVar6 != pcVar8 && (*(char **)(param_1 + 0xc) < pcVar6));
        pcVar6 = pcVar6 + -1) {
      if ((cVar1 == '\n') || (cVar1 == '\r')) goto LAB_0002ff78;
    }
    if ((cVar1 == '\n') || (cVar1 == '\r')) {
LAB_0002ff78:
      pcVar6 = pcVar6 + 1;
    }
    pbVar5 = (byte *)(pcVar6 + -1);
    pbVar4 = local_74;
    while( true ) {
      pbVar5 = pbVar5 + 1;
      bVar2 = *pbVar5;
      if (((bVar2 < 0xe) && ((int)((0x2401U >> (uint)bVar2) << 0x1f) < 0)) ||
         (pbVar5 == (byte *)(pcVar6 + 0x50))) break;
      *pbVar4 = bVar2;
      pbVar4 = pbVar4 + 1;
    }
    *pbVar4 = 0;
    (*param_2)(param_3,"%s\n",local_74);
    iVar7 = 0;
    pbVar5 = local_74;
    while (((pbVar4 = pbVar5, iVar7 != (int)pcVar3 - (int)pcVar6 &&
            (iVar7 = iVar7 + 1, iVar7 != 0x50)) && (*pbVar4 != 0))) {
      pbVar5 = pbVar4 + 1;
      if (*pbVar4 != 9) {
        *pbVar4 = 0x20;
      }
    }
    *pbVar4 = 0x5e;
    pbVar4[1] = 0;
    (*param_2)(param_3,"%s\n",local_74);
  }
  return;
}
