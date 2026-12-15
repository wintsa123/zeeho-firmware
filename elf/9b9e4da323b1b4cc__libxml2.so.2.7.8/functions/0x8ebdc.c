// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlParserInputBufferRead、xmlParseChunk、xmlBufferShrink，操作全局量 LAB_0008ebe6，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008ebdc
// 地址：0x8ebdc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0008ebdc(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if ((param_1[7] == 0) || (piVar2 = *(int **)(param_1[7] + 0x10), piVar2 == (int *)0x0)) {
LAB_0008ebe6:
    iVar1 = -1;
  }
  else {
    iVar4 = param_1[4];
    param_1[4] = -1;
    do {
      if ((uint)piVar2[1] < param_1[0xf] + 0x200U) {
        if (*param_1 == 3) break;
        iVar1 = xmlParserInputBufferRead(param_1[7],0x1000);
        if (iVar1 == 0) {
          if (piVar2[3] != 2) {
            *param_1 = 3;
            break;
          }
          if (piVar2[1] == param_1[0xf]) {
            *param_1 = 3;
            param_1[4] = iVar4;
          }
        }
        else if (iVar1 < 0) {
          *param_1 = 3;
          param_1[4] = iVar4;
          if (iVar4 != 0) {
            return iVar1;
          }
          if (*(int *)(param_1[5] + 8) != 0) {
            return iVar1;
          }
        }
      }
      iVar1 = param_1[0xf];
      if ((uint)piVar2[1] < iVar1 + 0x200U) {
        iVar3 = piVar2[1] - iVar1;
        iVar1 = xmlParseChunk(param_1[5],*piVar2 + iVar1,iVar3,0);
        param_1[0xf] = param_1[0xf] + iVar3;
        if ((iVar1 != 0) || (*(int *)(param_1[5] + 0xc) == 0)) goto LAB_0008ebe6;
        break;
      }
      iVar1 = xmlParseChunk(param_1[5],*piVar2 + iVar1,0x200,0);
      param_1[0xf] = param_1[0xf] + 0x200;
      if ((iVar1 != 0) || (*(int *)(param_1[5] + 0xc) == 0)) goto LAB_0008ebe6;
    } while (param_1[4] == -1);
    if (*param_1 == 1) {
      if ((((piVar2[3] != 2) && (0xfff < (uint)param_1[0xf])) &&
          ((uint)(piVar2[1] - param_1[0xf]) < 0x201)) &&
         (iVar1 = xmlBufferShrink(piVar2), -1 < iVar1)) {
        param_1[0xf] = param_1[0xf] - iVar1;
      }
    }
    else if ((*param_1 == 3) && (param_1[4] != 5)) {
      iVar1 = xmlParseChunk(param_1[5],param_1[0xf] + *piVar2,piVar2[1] - param_1[0xf],1);
      param_1[0xf] = piVar2[1];
      param_1[4] = 5;
      if ((iVar1 != 0) || (*(int *)(param_1[5] + 0xc) == 0)) goto LAB_0008ebe6;
    }
    iVar1 = 0;
    param_1[4] = iVar4;
  }
  return iVar1;
}
