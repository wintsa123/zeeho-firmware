// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 QImage::scanLine、QImage::constScanLine，操作全局量 DAT_41bf9ec8、DAT_41bf9eac，根据条件分支处理，包含循环遍历。
// 名称：FUN_41af5870
// 地址：0x41af5870
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af5870(int param_1,int param_2,QImage *param_3,QImage *param_4,sbyte *param_5)

{
  sbyte sVar1;
  sbyte sVar2;
  sbyte sVar3;
  sbyte sVar4;
  sbyte sVar5;
  sbyte sVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint *puVar11;
  uint *puVar10;
  code *pcVar12;
  code *pcVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint *puVar18;
  int local_204c;
  uint auStack_2028 [2049];

  pcVar12 = *(code **)(&DAT_41bf9ec8 + *(int *)(param_5 + 0xc) * 4);
  sVar1 = param_5[7];
  pcVar13 = *(code **)(&DAT_41bf9eac + *(int *)(param_5 + 0xc) * 4);
  uVar17 = (1 << *param_5) - 1;
  sVar2 = param_5[6];
  sVar3 = param_5[2];
  sVar4 = param_5[3];
  for (local_204c = 0; local_204c < param_2; local_204c = local_204c + 1) {
    uVar7 = QImage::scanLine(param_4,local_204c);
    uVar8 = QImage::constScanLine(param_3,local_204c);
    for (iVar15 = 0; iVar15 < param_1; iVar15 = iVar15 + iVar16) {
      iVar16 = param_1 - iVar15;
      if (0x7ff < iVar16) {
        iVar16 = 0x800;
      }
      puVar9 = (uint *)(*pcVar12)(auStack_2028,uVar8,iVar15,iVar16);
      sVar5 = param_5[1];
      sVar6 = param_5[5];
      puVar10 = puVar9;
      puVar18 = auStack_2028;
      do {
        puVar11 = puVar10 + 1;
        uVar14 = *puVar10;
        *puVar18 = (uVar14 >> sVar6 & uVar17) << sVar5 | (uVar14 >> sVar5 & uVar17) << sVar6 |
                   uVar14 & ((1 << sVar3) + -1 << sVar4 | (1 << sVar2) + -1 << sVar1);
        puVar10 = puVar11;
        puVar18 = puVar18 + 1;
      } while (puVar9 + iVar16 != puVar11);
      (*pcVar13)(uVar7,auStack_2028,iVar15,iVar16);
    }
  }
  return;
}
