// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0009f2c8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009f2b6
// 地址：0x9f2b6
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009f2b6(int param_1,int param_2,code *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;

  if (param_2 < 0xc) {
LAB_0009f2c8:
    uVar1 = 0xffffffff;
  }
  else {
    if ((*(byte *)(param_1 + 3) & 0xf) == 0) {
      pbVar5 = (byte *)(param_1 + 0xc);
      uVar3 = (uint)CONCAT11(*(undefined1 *)(param_1 + 4),*(undefined1 *)(param_1 + 5));
      uVar8 = (uint)CONCAT11(*(undefined1 *)(param_1 + 6),*(undefined1 *)(param_1 + 7));
      if (0x40 < uVar3 + uVar8) goto LAB_0009f2c8;
      while (bVar9 = uVar3 != 0, uVar3 = uVar3 - 1, bVar9) {
        do {
          pbVar6 = pbVar5;
          uVar4 = (uint)*pbVar6;
          if (param_2 <= (int)pbVar6 - param_1) break;
          pbVar5 = pbVar6 + 1;
        } while (uVar4 - 1 < 0x7f);
        if ((0xc1 < uVar4) ||
           (((uVar4 == 0xc1 && (pbVar6[1] == 0xff)) || ((byte *)(param_2 + -6 + param_1) < pbVar6)))
           ) goto LAB_0009f2c8;
        if (uVar4 == 0) {
          iVar7 = 5;
        }
        else {
          iVar7 = 6;
        }
        pbVar5 = pbVar6 + iVar7;
      }
      while (bVar9 = uVar8 != 0, uVar8 = uVar8 - 1, bVar9) {
        do {
          pbVar6 = pbVar5;
          uVar3 = (uint)*pbVar6;
          if (param_2 <= (int)pbVar6 - param_1) break;
          pbVar5 = pbVar6 + 1;
        } while (uVar3 - 1 < 0x7f);
        if (((0xc1 < uVar3) || ((uVar3 == 0xc1 && (pbVar6[1] == 0xff)))) ||
           ((byte *)(param_2 + -6 + param_1) < pbVar6)) goto LAB_0009f2c8;
        if (uVar3 == 0) {
          iVar7 = 1;
        }
        else {
          iVar7 = 2;
        }
        uVar3 = (uint)CONCAT11(pbVar6[iVar7 + 8],pbVar6[iVar7 + 9]);
        if (((byte *)(param_1 + param_2) < pbVar6 + uVar3 + iVar7) ||
           (iVar2 = (*param_3)(param_4,pbVar6[iVar7 + 1],pbVar6 + iVar7 + 10,uVar3,param_1),
           iVar2 < 0)) goto LAB_0009f2c8;
        pbVar5 = pbVar6 + uVar3 + 10 + iVar7;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}
