// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_4202083e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_42020828
// 地址：0x42020828
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_42020828(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;

  if ((param_1[1] - param_2 < param_3 || param_3 == 0) ||
     (pbVar7 = (byte *)(*param_1 + param_2), *(char *)(*param_1 + param_2) != '/')) {
LAB_4202083e:
    bVar8 = false;
  }
  else {
    pbVar5 = pbVar7 + param_3;
    pbVar3 = pbVar7 + 1;
    if (pbVar5 == pbVar7 + 1) {
      iVar2 = param_3;
    }
    else {
      do {
        pbVar4 = pbVar3 + 1;
        uVar1 = (uint)*pbVar3;
        uVar6 = (uVar1 & 0xffffffdf) - 0x41;
        if (uVar1 == 0x2f) {
          iVar2 = (int)pbVar3 - (int)pbVar7;
          pbVar7 = pbVar3;
          if (iVar2 < 2) goto LAB_4202083e;
        }
        else {
          bVar9 = 0x18 < uVar6;
          bVar8 = uVar6 == 0x19;
          if (0x19 < uVar6) {
            bVar9 = 8 < uVar1 - 0x30;
            bVar8 = uVar1 - 0x30 == 9;
          }
          if ((bVar9 && !bVar8) && (uVar1 != 0x5f)) goto LAB_4202083e;
        }
        pbVar3 = pbVar4;
      } while (pbVar5 != pbVar4);
      iVar2 = (int)pbVar5 - (int)pbVar7;
    }
    bVar8 = param_3 < 2 || 1 < iVar2;
  }
  return bVar8;
}
