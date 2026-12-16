// 功能：实现 isolat1ToUTF8：处理相关业务逻辑；操作全局量 LAB_0002e6f2、LAB_0002e70e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：isolat1ToUTF8
// 地址：0x2e6ca
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int isolat1ToUTF8(byte *param_1,int *param_2,byte *param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;

  if ((((param_1 == (byte *)0x0) || (param_3 == (byte *)0x0)) || (param_2 == (int *)0x0)) ||
     (param_4 == (int *)0x0)) {
    iVar2 = -1;
  }
  else {
    iVar2 = *param_4;
    pbVar7 = param_1 + *param_2;
    pbVar4 = param_1;
    pbVar5 = param_3;
    pbVar8 = param_3 + iVar2;
LAB_0002e6f2:
    pbVar3 = pbVar4;
    if (pbVar5 < param_3 + iVar2) {
      if (pbVar7 + -1 <= pbVar4) {
        if ((pbVar4 < pbVar7) && (bVar1 = *pbVar5, -1 < (char)*pbVar5)) {
          pbVar5 = pbVar5 + 1;
          pbVar3 = pbVar4 + 1;
          *pbVar4 = bVar1;
        }
        goto LAB_0002e70e;
      }
      pbVar6 = pbVar5;
      if ((char)*pbVar5 < '\0') {
        pbVar3 = pbVar4 + 2;
        *pbVar4 = *pbVar5 >> 6 | 0xc0;
        pbVar6 = pbVar5 + 1;
        pbVar4[1] = *pbVar5 & 0x3f | 0x80;
      }
      if ((int)pbVar7 - (int)pbVar3 < (int)pbVar8 - (int)pbVar6) {
        pbVar8 = pbVar6 + ((int)pbVar7 - (int)pbVar3);
      }
      pbVar4 = pbVar3;
      pbVar5 = pbVar6;
      while (pbVar5 < pbVar8) {
        if ((*pbVar5 & 0x80) != 0) break;
        *pbVar4 = *pbVar5;
        pbVar4 = pbVar4 + 1;
        pbVar5 = pbVar5 + 1;
      }
      goto LAB_0002e6f2;
    }
LAB_0002e70e:
    *param_2 = (int)pbVar3 - (int)param_1;
    *param_4 = (int)pbVar5 - (int)param_3;
    iVar2 = *param_2;
  }
  return iVar2;
}
