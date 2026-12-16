// 功能：实现 xmlValidatePushCData：检查条件或比较数据并返回判断结果；调用 FUN_0004bf50，使用字符串 "Element %s was declared EMPTY this one has co…"，并访问全局量 LAB_0004fb32，根据条件分支处理。
// 名称：xmlValidatePushCData
// 地址：0x4fae8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlValidatePushCData(int param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  char *pcVar3;
  char *pcVar2;
  int iVar4;
  int *piVar5;

  if (param_1 == 0) {
LAB_0004fb32:
    uVar1 = 0;
  }
  else {
    if ((((0 < param_3) && (0 < *(int *)(param_1 + 0x2c))) &&
        (piVar5 = *(int **)(param_1 + 0x28), piVar5 != (int *)0x0)) && (*piVar5 != 0)) {
      iVar4 = *(int *)(*piVar5 + 0x24);
      if (iVar4 == 1) {
        FUN_0004bf50(param_1,piVar5[1],0x210,"Element %s was declared EMPTY this one has content\n",
                     *(undefined4 *)(piVar5[1] + 8),0,0);
        goto LAB_0004fb32;
      }
      if (iVar4 != 4) {
        if (iVar4 == 0) {
          return 0;
        }
        return 1;
      }
      pcVar3 = param_2;
      do {
        pcVar2 = pcVar3 + 1;
        if ((0x17 < (byte)(*pcVar3 - 9)) ||
           (-1 < (int)((0x800013U >> (uint)(byte)(*pcVar3 - 9)) << 0x1f))) {
          FUN_0004bf50(param_1,piVar5[1],0x1f8,
                       "Element %s content does not follow the DTD, Text not allowed\n",
                       *(undefined4 *)(piVar5[1] + 8),0,0);
          return 0;
        }
        pcVar3 = pcVar2;
      } while (pcVar2 != param_2 + param_3);
    }
    uVar1 = 1;
  }
  return uVar1;
}
