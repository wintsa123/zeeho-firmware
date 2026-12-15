// 功能：实现 _gfortran_mminloc2_8_s4：处理相关业务逻辑；调用 FUN_00023b80、FUN_000a0344，使用字符串 "Funny sized logical array"，根据条件分支处理，包含循环遍历。
// 名称：_gfortran_mminloc2_8_s4
// 地址：0x7c458
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

longlong _gfortran_mminloc2_8_s4(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;

  iVar8 = (param_1[8] + 1) - param_1[7];
  if (0 < iVar8) {
    iVar10 = param_2[2];
    iVar5 = param_1[6];
    uVar2 = iVar10 - 4U & 0xfffffffb;
    pcVar4 = (char *)*param_2;
    bVar12 = uVar2 == 0;
    bVar13 = iVar10 != 2;
    bVar14 = iVar10 != 1;
    if (bVar12 || (!bVar14 || !bVar13)) {
      uVar2 = 1;
    }
    if (!bVar12 && (bVar14 && bVar13)) {
      uVar2 = 0;
    }
    if ((bVar12 || bVar14) && (!bVar12 && bVar13)) {
                    /* WARNING: Subroutine does not return */
      FUN_00023b80(uVar2,"Funny sized logical array");
    }
    iVar3 = param_2[6];
    iVar6 = 0;
    do {
      if (*pcVar4 != '\0') {
        if (iVar8 == iVar6) {
          return 0;
        }
        iVar7 = iVar6 + 1;
        iVar6 = *param_1 + iVar6 * iVar5 * param_4 * 4;
        if (iVar7 <= iVar8) {
          iVar9 = iVar7;
          iVar11 = iVar6;
          do {
            if (*pcVar4 != '\0') {
              if (param_3 == 0) {
                uVar2 = FUN_000a0344(iVar6,iVar11);
                uVar2 = uVar2 >> 0x1f;
              }
              else {
                iVar1 = FUN_000a0344(iVar6,iVar11);
                if (iVar1 < 1) {
                  uVar2 = 1;
                }
                else {
                  uVar2 = 0;
                }
              }
              if (uVar2 != 0) {
                iVar7 = iVar9;
                iVar11 = iVar6;
              }
            }
            iVar9 = iVar9 + 1;
            iVar6 = iVar6 + iVar5 * param_4 * 4;
            pcVar4 = pcVar4 + iVar3 * iVar10;
          } while (iVar9 != iVar8 + 1);
        }
        return (longlong)iVar7;
      }
      iVar6 = iVar6 + 1;
      pcVar4 = pcVar4 + iVar3 * iVar10;
    } while (iVar8 != iVar6);
  }
  return 0;
}
