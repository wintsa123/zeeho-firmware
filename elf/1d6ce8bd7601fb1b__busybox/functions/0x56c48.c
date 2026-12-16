// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_00056a64、FUN_00056a40、FUN_00056c18、FUN_00055ae0，操作全局量 LAB_00056d96、DAT_000d9ac8，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00056c48
// 地址：0x56c48
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00056c48(byte *param_1,uint param_2,uint param_3,uint *param_4)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  bool bVar13;
  bool bVar14;
  undefined1 auStack_26 [2];

  uVar11 = param_2 & 0xf;
  if ((uVar11 == 3) || (uVar11 == 10)) {
    bVar1 = true;
    uVar10 = 2;
  }
  else {
    bVar1 = false;
    uVar10 = param_3 & 0x11 | 2;
  }
  uVar7 = *param_4;
  uVar9 = (param_3 & 1) << 8;
  uVar8 = (uint)*param_1;
  bVar13 = uVar7 != 0;
  if (uVar8 == 0x40) {
    if ((uVar7 == 0) || ((param_3 & 1) == 0)) {
LAB_00056d96:
      if ((int)(DAT_000d9ac8[0x2f] << 0x1a) < 0) {
        uVar11 = 0x20;
      }
      else {
        uVar11 = (uint)*(byte *)(DAT_000d9ac8[0x30] + 4);
      }
      uVar9 = uVar9 | uVar11;
    }
    *param_4 = (uint)((uVar9 & 0xff) == 0);
    piVar12 = (int *)DAT_000d9ac8[4];
    if (piVar12 == (int *)0x0) goto LAB_00056d4a;
    iVar2 = 0;
    while (iVar6 = *piVar12, iVar6 != 0) {
      iVar5 = FUN_0008b934(iVar6);
      iVar2 = iVar2 + iVar5;
      FUN_00056a64(iVar6,iVar5,bVar13,uVar10);
      piVar12 = piVar12 + 1;
      if ((*piVar12 != 0) && (uVar9 != 0)) {
        iVar2 = iVar2 + 1;
        FUN_00056a64(auStack_26 + -3,1,bVar13,uVar10);
      }
    }
LAB_00056d1e:
    if (bVar1) {
      DAT_000d9b94 = DAT_000d9b94 + -iVar2;
    }
  }
  else {
    if (0x40 < uVar8) goto switchD_00056c98_caseD_22;
    if (uVar8 == 0x3f) {
      uVar11 = (uint)*DAT_000d9a5c;
      goto LAB_00056d16;
    }
    if (uVar8 < 0x2e) {
      if (0x20 < uVar8) {
        switch(uVar8) {
        case 0x21:
          uVar11 = *(uint *)(DAT_000d9a5c + 0x1e8);
          if (uVar11 == 0) goto LAB_00056d4a;
          break;
        default:
          goto switchD_00056c98_caseD_22;
        case 0x23:
          uVar11 = *DAT_000d9ac8;
          break;
        case 0x24:
          uVar11 = *(uint *)(DAT_000d9a5c + 8);
          break;
        case 0x2a:
          if (uVar7 != 0) {
            uVar9 = 0;
          }
          goto LAB_00056d96;
        case 0x2d:
          DAT_000d9b94 = (char *)FUN_00056a40(0xf,DAT_000d9b94,uVar8 - 0x21,param_4,param_1,param_2)
          ;
          bVar13 = false;
          iVar2 = 0;
          iVar6 = 0xe;
          pcVar3 = DAT_000d9b94;
          do {
            pcVar4 = pcVar3;
            if ((DAT_000d9a5c[iVar6 + 0x3d] != 0) && (*(char *)(&DAT_000a3b78)[iVar6] != '\0')) {
              pcVar4 = pcVar3 + 1;
              *pcVar3 = *(char *)(&DAT_000a3b78)[iVar6];
              iVar2 = iVar2 + 1;
              bVar13 = true;
            }
            bVar14 = iVar6 != 0;
            iVar6 = iVar6 + -1;
            pcVar3 = pcVar4;
          } while (bVar14);
          if (bVar13) {
            DAT_000d9b94 = pcVar4;
          }
          goto LAB_00056d1e;
        }
LAB_00056d16:
        iVar2 = FUN_00056c18(uVar11,(int)uVar11 >> 0x1f);
        goto LAB_00056d1e;
      }
switchD_00056c98_caseD_22:
      iVar6 = FUN_00055ae0();
LAB_00056cde:
      if (iVar6 != 0) {
        iVar2 = FUN_0008b934(iVar6);
        FUN_00056a64(iVar6,iVar2,bVar13,uVar10);
        if ((uVar11 == 10) && (0 < iVar2)) {
          DAT_000d9b94 = DAT_000d9b94 + -iVar2;
          iVar6 = FUN_000904ec(iVar6);
          return iVar6;
        }
        goto LAB_00056d1e;
      }
    }
    else {
      if (9 < uVar8 - 0x30) goto switchD_00056c98_caseD_22;
      iVar6 = FUN_0009d462();
      if ((-1 < iVar6) && (iVar6 <= (int)*DAT_000d9ac8)) {
        if (iVar6 == 0) {
          iVar6 = *(int *)(DAT_000d9a5c + 0x20);
        }
        else {
          iVar6 = *(int *)(DAT_000d9ac8[4] + (iVar6 + 0x3fffffff) * 4);
        }
        goto LAB_00056cde;
      }
    }
LAB_00056d4a:
    iVar2 = -1;
  }
  return iVar2;
}
