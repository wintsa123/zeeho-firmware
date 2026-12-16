// 功能：实现 isolat1ToUTF8：处理相关业务逻辑；操作全局量 LAB_000306d0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：isolat1ToUTF8
// 地址：0x30624
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int isolat1ToUTF8(byte *param_1,int *param_2,byte *param_3,int *param_4)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  bool bVar11;

  if (param_3 == (byte *)0x0 || param_1 == (byte *)0x0) {
    return -1;
  }
  if (param_2 == (int *)0x0 || param_4 == (int *)0x0) {
    iVar1 = -1;
  }
  else {
    pbVar9 = param_3 + *param_4;
    pbVar6 = param_1 + *param_2;
    if (param_3 < pbVar9) {
      pbVar2 = param_3;
      pbVar5 = param_1;
      if (param_1 < pbVar6 + -1) {
        pbVar8 = pbVar9;
        do {
          pbVar4 = pbVar2;
          pbVar7 = pbVar5;
          if ((int)((uint)*pbVar2 << 0x18) < 0) {
            pbVar7 = pbVar5 + 2;
            *pbVar5 = *pbVar2 >> 6 | 0xc0;
            pbVar4 = pbVar2 + 1;
            pbVar5[1] = *pbVar2 & 0x3f | 0x80;
          }
          if ((int)pbVar6 - (int)pbVar7 < (int)pbVar8 - (int)pbVar4) {
            pbVar8 = pbVar4 + ((int)pbVar6 - (int)pbVar7);
          }
          pbVar2 = pbVar4;
          pbVar5 = pbVar7;
          if (pbVar4 < pbVar8) {
            do {
              pbVar3 = pbVar4 + 1;
              pbVar2 = pbVar4;
              pbVar5 = pbVar7;
              if ((*pbVar4 & 0x80) != 0) break;
              pbVar5 = pbVar7 + 1;
              *pbVar7 = *pbVar4;
              pbVar4 = pbVar3;
              pbVar2 = pbVar3;
              pbVar7 = pbVar5;
            } while (pbVar8 != pbVar3);
          }
          if (pbVar9 <= pbVar2) goto LAB_000306d0;
        } while (pbVar5 < pbVar6 + -1);
      }
      bVar11 = pbVar2 <= pbVar9;
      bVar10 = pbVar9 == pbVar2;
      if (bVar11 && !bVar10) {
        bVar11 = pbVar5 <= pbVar6;
        bVar10 = pbVar6 == pbVar5;
      }
      if ((!bVar11 || bVar10) || ((int)((uint)*pbVar2 << 0x18) < 0)) {
LAB_000306d0:
        pbVar5 = pbVar5 + -(int)param_1;
        pbVar2 = pbVar2 + -(int)param_3;
      }
      else {
        *pbVar5 = *pbVar2;
        pbVar2 = pbVar2 + (1 - (int)param_3);
        pbVar5 = pbVar5 + (1 - (int)param_1);
      }
    }
    else {
      pbVar2 = (byte *)0x0;
      pbVar5 = (byte *)0x0;
    }
    *param_2 = (int)pbVar5;
    *param_4 = (int)pbVar2;
    iVar1 = *param_2;
  }
  return iVar1;
}
