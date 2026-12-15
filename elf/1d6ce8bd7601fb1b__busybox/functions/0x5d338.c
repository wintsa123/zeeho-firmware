// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a950、FUN_000976f2、thunk_FUN_0008f50c、FUN_00059590、FUN_0008b8ec，使用字符串 " %-11s CPU"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0005d338
// 地址：0x5d338
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005d338(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint in_fpscr;
  double dVar14;
  double dVar15;
  double dVar16;
  int local_54;

  piVar1 = DAT_000d9a80;
  iVar7 = 0;
  iVar11 = 0;
  FUN_0008a950("\n%-11s  CPU",param_7);
  piVar4 = (int *)(param_1 + param_6 * 4);
  for (iVar9 = 0; iVar9 < param_2; iVar9 = iVar9 + 1) {
    iVar5 = iVar9 * 0x14 + *piVar4;
    if (*(char *)(iVar5 + 4) != '\0') {
      uVar2 = FUN_000976f2(iVar5 + 4);
      uVar12 = 7 - (iVar7 - iVar11);
      iVar11 = iVar11 + 10;
      iVar5 = FUN_0008a950(" %*s/s",uVar12 & ~((int)uVar12 >> 0x1f),uVar2);
      iVar7 = iVar7 + iVar5;
    }
  }
  iVar7 = 0;
  uVar12 = 1;
  thunk_FUN_0008f50c(10);
  do {
    if ((uint)piVar1[2] < uVar12) {
      return;
    }
    iVar9 = FUN_00059590(uVar12);
    if ((iVar9 != 0) || (piVar1[8] == 0)) {
      FUN_0008a950("%-11s %4u",param_8,uVar12 - 1);
      local_54 = iVar7 * 0x14;
      for (iVar9 = 0; iVar9 < param_2; iVar9 = iVar9 + 1) {
        iVar5 = *piVar4;
        iVar11 = iVar9 * 0x14;
        iVar6 = iVar5 + iVar11;
        if (*(char *)(iVar6 + 4) != '\0') {
          iVar6 = iVar6 + 4;
          iVar13 = *(int *)(param_1 + param_5 * 4);
          iVar10 = iVar13 + iVar11;
          iVar3 = FUN_0008b8ec(iVar6,iVar10 + 4);
          iVar8 = iVar9;
          if ((iVar3 != 0) && (*piVar1 != 0)) {
            if (iVar9 != 0) {
              iVar10 = iVar11 + -0x14 + iVar13;
              iVar3 = FUN_0008b8ec(iVar6,iVar10 + 4);
              iVar8 = iVar9 + -1;
              if (iVar3 == 0) goto LAB_0005d468;
            }
            if (iVar9 + 1 < param_2) {
              iVar10 = iVar11 + 0x14 + iVar13;
              iVar8 = iVar9 + 1;
            }
          }
LAB_0005d468:
          iVar11 = FUN_0008b8ec(iVar6,iVar10 + 4);
          if ((iVar11 == 0) || (*piVar1 == 0)) {
            dVar14 = (double)VectorUnsignedToFloat
                                       (*(int *)(iVar5 + local_54) -
                                        *(int *)(iVar13 + (iVar8 + iVar7) * 0x14),
                                        (byte)(in_fpscr >> 0x16) & 3);
            dVar16 = (double)FUN_0008f9b4(param_3,param_4);
            dVar15 = (double)VectorUnsignedToFloat(piVar1[6],(byte)(in_fpscr >> 0x16) & 3);
            dVar15 = (dVar14 / dVar16) * dVar15;
            FUN_0008a950("%10.2f",(int)((ulonglong)dVar16 >> 0x20),SUB84(dVar15,0),
                         (int)((ulonglong)dVar15 >> 0x20));
          }
          else {
            FUN_0008a950("        N/A");
          }
        }
        local_54 = local_54 + 0x14;
      }
      thunk_FUN_0008f50c(10);
    }
    iVar7 = iVar7 + param_2;
    uVar12 = uVar12 + 1;
  } while( true );
}
