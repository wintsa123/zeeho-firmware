// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcmp、FUN_0003957c、FUN_000391e0、FUN_00039010、FUN_0003a264，使用字符串 "ENDPROPERTIES"，并访问全局量 LAB_0003a318，根据条件分支处理。
// 名称：FUN_0003a294
// 地址：0x3a294
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0003a294(byte *param_1,int param_2,undefined4 param_3,undefined4 *param_4,uint *param_5)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  undefined *puVar9;
  byte *pbVar10;
  undefined4 uVar11;
  uint uVar12;
  char acStack_a0 [128];

  iVar3 = memcmp(param_1,"ENDPROPERTIES",0xd);
  if (iVar3 != 0) {
    iVar3 = memcmp(param_1,"_XFREE86_GLYPH_RANGES",0x15);
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = memcmp(param_1,"COMMENT",7);
    if (iVar3 == 0) {
      pbVar6 = param_1 + 7;
      if (param_1[7] != 0) {
        param_1[7] = 0;
        iVar3 = FUN_0003957c(param_5[8],param_1,param_1 + 8);
        return iVar3;
      }
      goto LAB_0003a318;
    }
    bVar2 = *param_1;
    uVar8 = (uint)bVar2;
    uVar7 = param_5[8];
    uVar12 = uVar8;
    pbVar6 = param_1;
    while ((bVar2 & 0xdf) != 0) {
      if (uVar12 == 9) goto LAB_0003a3be;
      pbVar6 = pbVar6 + 1;
      bVar2 = *pbVar6;
      uVar12 = (uint)bVar2;
    }
    if (uVar12 == 0) {
      if (uVar8 != 0) {
        piVar4 = (int *)FUN_000391e0(param_1,*(undefined4 *)(&DAT_00044098 + uVar7),
                                     *(undefined4 *)(&DAT_000440a0 + uVar7));
        if (*piVar4 != 0) {
          uVar8 = *(uint *)(*piVar4 + 4);
          if (uVar8 < 0x53) {
            uVar12 = 0xffffffff;
            goto LAB_0003a41e;
          }
          puVar9 = (undefined *)(*(int *)(&DAT_0004408c + uVar7) + (uVar8 - 0x53) * 0x10);
LAB_0003a434:
          if (puVar9 != (undefined *)0x0) goto LAB_0003a436;
        }
      }
LAB_0003a47a:
      if (*pbVar6 != 0) goto LAB_0003a4be;
    }
    else {
LAB_0003a3be:
      *pbVar6 = 0;
      if (*param_1 != 0) {
        piVar4 = (int *)FUN_000391e0(param_1,*(undefined4 *)(&DAT_00044098 + uVar7),
                                     *(undefined4 *)(&DAT_000440a0 + uVar7));
        if (*piVar4 != 0) {
          uVar8 = *(uint *)(*piVar4 + 4);
          if (0x52 < uVar8) {
            puVar9 = (undefined *)(*(int *)(&DAT_0004408c + uVar7) + (uVar8 - 0x53) * 0x10);
LAB_0003a430:
            *pbVar6 = (byte)uVar12;
            goto LAB_0003a434;
          }
LAB_0003a41e:
          puVar9 = &DAT_00074f44 + uVar8 * 0x10;
          if (uVar12 != 0xffffffff) goto LAB_0003a430;
LAB_0003a436:
          if (*(int *)(puVar9 + 4) != 1) {
            iVar3 = FUN_00039010(param_5 + 0x880a,&DAT_00051fb0,param_1,param_2);
            if (iVar3 == 0) {
              uVar11 = *(undefined4 *)param_5[0x880a];
              uVar5 = FUN_0003a264(param_5 + 0x880a);
              uVar5 = FUN_0003a1f8(uVar5,acStack_a0);
              iVar3 = FUN_0003957c(param_5[8],uVar11,uVar5);
              return iVar3;
            }
            return iVar3;
          }
          goto LAB_0003a47a;
        }
      }
      *pbVar6 = (byte)uVar12;
LAB_0003a4be:
      bVar2 = pbVar6[1];
      *pbVar6 = 0;
      pbVar6 = pbVar6 + 1;
      while (bVar2 != 0) {
        if (bVar2 != 9 && bVar2 != 0x20) {
          if (bVar2 == 0x22) {
            pbVar6 = pbVar6 + 1;
          }
          break;
        }
        pbVar6 = pbVar6 + 1;
        bVar2 = *pbVar6;
      }
    }
    pbVar10 = param_1 + param_2;
    if (pbVar6 < pbVar10) {
      do {
        pbVar1 = pbVar10 + -1;
        bVar2 = *pbVar1;
        if (bVar2 != 9 && bVar2 != 0x20) {
          if ((pbVar6 < pbVar10) && (bVar2 == 0x22)) {
            pbVar10[-1] = 0;
          }
          break;
        }
        *pbVar1 = 0;
        pbVar10 = pbVar1;
      } while (pbVar6 != pbVar1);
    }
LAB_0003a318:
    iVar3 = FUN_0003957c(param_5[8],param_1,pbVar6);
    return iVar3;
  }
  uVar12 = param_5[8];
  if (((uVar12 == 0) || (*(int *)(uVar12 + 0x48) == 0)) ||
     (iVar3 = FUN_00039310(uVar12,"FONT_ASCENT"), iVar3 == 0)) {
    *(int *)(uVar12 + 0x28) = (int)*(short *)(uVar12 + 0xc);
    sprintf(acStack_a0,"%hd");
    iVar3 = FUN_0003957c(param_5[8],"FONT_ASCENT",acStack_a0);
    if (iVar3 != 0) {
      return iVar3;
    }
    uVar12 = param_5[8];
    iVar3 = *(int *)(uVar12 + 0x48);
    *(undefined2 *)(&DAT_00044084 + uVar12) = 1;
    if (iVar3 != 0) goto LAB_0003a2ca;
  }
  else {
LAB_0003a2ca:
    iVar3 = FUN_00039310(uVar12,"FONT_DESCENT");
    if (iVar3 != 0) goto LAB_0003a2d8;
  }
  *(int *)(uVar12 + 0x2c) = (int)*(short *)(uVar12 + 0xe);
  sprintf(acStack_a0,"%hd");
  iVar3 = FUN_0003957c(param_5[8],"FONT_DESCENT",acStack_a0);
  if (iVar3 != 0) {
    return iVar3;
  }
  *(undefined2 *)(&DAT_00044084 + param_5[8]) = 1;
LAB_0003a2d8:
  *param_5 = *param_5 & 0xffffffef;
  *param_4 = 0x3a525;
  return 0;
}
