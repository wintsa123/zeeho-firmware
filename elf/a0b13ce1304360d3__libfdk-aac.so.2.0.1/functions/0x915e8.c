// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，操作全局量 DAT_000c39c0、LAB_00091642，根据条件分支处理，包含循环遍历。
// 名称：FUN_000915e8
// 地址：0x915e8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000916cc) */

int FUN_000915e8(uint param_1,uint param_2,int param_3,int param_4,uint *param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;

  uVar10 = 0;
  iVar3 = -1;
  bVar1 = false;
  uVar8 = 5000000;
  piVar4 = &DAT_000c39c0;
  iVar9 = -1;
  iVar5 = 0;
  do {
    if (*piVar4 == 1) {
      if (param_4 == 0x27) {
LAB_00091642:
        if ((*(byte *)(piVar4 + 4) == param_2) && (piVar4[3] == param_3)) {
          uVar6 = piVar4[1];
          if (param_1 < uVar6) {
            if (uVar6 < uVar8) {
              uVar7 = piVar4[2];
              iVar9 = iVar5;
            }
            else {
              uVar7 = piVar4[2];
              uVar6 = uVar8;
            }
          }
          else {
            uVar7 = piVar4[2];
            uVar6 = uVar8;
            if (param_1 < uVar7) {
              return iVar5;
            }
          }
          bVar11 = uVar7 <= param_1;
          uVar2 = param_1;
          if (bVar11) {
            uVar2 = uVar10;
          }
          bVar12 = uVar10 <= uVar7;
          if ((bVar11 && bVar12) && uVar2 != uVar7) {
            uVar10 = uVar7 - 1;
          }
          bVar1 = true;
          uVar8 = uVar6;
          if ((bVar11 && bVar12) && uVar2 != uVar7) {
            iVar3 = iVar5;
          }
        }
      }
    }
    else if (*piVar4 == 0 && param_4 != 0x27) goto LAB_00091642;
    piVar4 = piVar4 + 8;
    iVar5 = iVar5 + 1;
    if (iVar5 == 0xbc) {
      if ((iVar3 == -1) && (param_5 != (uint *)0x0)) {
        if (bVar1) {
          if ((iVar9 == -1) || ((int)((&DAT_000c39c4)[iVar9 * 8] - param_1) < 0x4c4b41)) {
            *param_5 = uVar8;
            return -1;
          }
          *param_5 = uVar10;
        }
        else {
          iVar3 = -1;
          *param_5 = 0;
        }
      }
      return iVar3;
    }
  } while( true );
}
