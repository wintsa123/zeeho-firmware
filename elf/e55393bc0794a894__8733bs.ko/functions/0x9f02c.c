// 功能：内部函数：作为内部辅助例程执行数据处理；调用 phy_get_txpwr_by_rate_total_mbm、phy_get_txpwr_by_rate_single_mbm，操作全局量 LAB_0009f0da、LAB_0009f108，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009f02c
// 地址：0x9f02c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int FUN_0009f02c(int param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;

  iVar4 = *(int *)(param_1 + 0x44f0);
  puVar8 = rates_by_sections;
  iVar7 = 0;
  iVar6 = 0x7fff;
  do {
    if ((uint)*(byte *)(iVar4 + 99) < (byte)*puVar8 + 1) goto LAB_0009f0da;
    if (param_2 != 1 || iVar7 != 0) {
      if (iVar7 - 6U < 4) {
        cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 1);
        uVar3 = (uint)(byte)(cVar1 - 6);
        if (uVar3 < 0x20) {
          if ((0xe003fe3fU >> uVar3 & 1) != 0) goto LAB_0009f108;
        }
        else if ((byte)(cVar1 - 0x2aU) < 6) goto LAB_0009f108;
      }
      else {
LAB_0009f108:
        if (puVar8[1] != 0) {
          iVar5 = 0;
          do {
            if (param_3 < 0) {
              iVar2 = phy_get_txpwr_by_rate_total_mbm
                                (param_1,param_2,iVar7,*(undefined1 *)(*(int *)(puVar8 + 4) + iVar5)
                                 ,param_4,param_5);
            }
            else {
              iVar2 = phy_get_txpwr_by_rate_single_mbm
                                (param_1,param_2,param_3,iVar7,
                                 *(undefined1 *)(*(int *)(puVar8 + 4) + iVar5),param_5);
            }
            if ((iVar2 != 0x7fff) && (iVar6 == 0x7fff || iVar6 < iVar2)) {
              iVar6 = iVar2;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)(uint)(byte)puVar8[1]);
        }
      }
LAB_0009f0da:
      if (9 < iVar7 + 1U) {
        return iVar6;
      }
    }
    iVar7 = iVar7 + 1;
    puVar8 = puVar8 + 8;
  } while( true );
}
