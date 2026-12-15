// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0002e648，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002e60a
// 地址：0x2e60a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0002e60a(undefined1 *param_1,int *param_2,byte *param_3,int *param_4)

{
  int iVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;

  if (((param_1 == (undefined1 *)0x0) || (param_2 == (int *)0x0)) || (param_4 == (int *)0x0)) {
    iVar1 = -1;
  }
  else if (param_3 == (byte *)0x0) {
    *param_2 = 0;
    *param_4 = 0;
    iVar1 = 0;
  }
  else {
    pbVar8 = param_3 + *param_4;
    iVar1 = *param_2;
    pbVar2 = param_3;
    puVar3 = param_1;
    while (pbVar2 < pbVar8) {
      uVar4 = (uint)*pbVar2;
      if (uVar4 < 0x80) {
        iVar5 = 0;
      }
      else {
        if (uVar4 < 0xc0) goto LAB_0002e648;
        if (uVar4 < 0xe0) {
          uVar4 = uVar4 & 0x1f;
          iVar5 = 1;
        }
        else if (uVar4 < 0xf0) {
          uVar4 = uVar4 & 0xf;
          iVar5 = 2;
        }
        else {
          if (0xf7 < uVar4) goto LAB_0002e648;
          uVar4 = uVar4 & 7;
          iVar5 = 3;
        }
      }
      if ((int)pbVar8 - (int)(pbVar2 + 1) < iVar5) break;
      pbVar6 = pbVar2 + 1;
      while ((pbVar7 = pbVar6, pbVar6 != pbVar2 + iVar5 + 1 && (pbVar6 != pbVar8))) {
        pbVar7 = pbVar6 + 1;
        if ((*pbVar6 & 0xc0) != 0x80) break;
        uVar4 = *pbVar6 & 0x3f | uVar4 << 6;
        pbVar6 = pbVar7;
      }
      if (0x7f < uVar4) {
LAB_0002e648:
        *param_2 = (int)puVar3 - (int)param_1;
        *param_4 = (int)pbVar2 - (int)param_3;
        return -2;
      }
      if (param_1 + iVar1 <= puVar3) break;
      *puVar3 = (char)uVar4;
      pbVar2 = pbVar7;
      puVar3 = puVar3 + 1;
    }
    *param_2 = (int)puVar3 - (int)param_1;
    *param_4 = (int)pbVar2 - (int)param_3;
    iVar1 = *param_2;
  }
  return iVar1;
}
