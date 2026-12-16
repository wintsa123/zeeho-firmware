// 功能：实现 mktime64：处理相关业务逻辑；调用 FUN_00013e9e、copy_TM64_to_tm、mktime、copy_tm_to_TM64、FUN_00013eec，操作全局量 DAT_00027ecc、DAT_00027ea0，根据条件分支处理，包含循环遍历。
// 名称：mktime64
// 地址：0x1428c
// 组件：libplist.so
// 反编译器：Ghidra 12.2

longlong mktime64(undefined4 *param_1)

{
  int iVar1;
  time_t tVar2;
  uint uVar3;
  int extraout_r2;
  int extraout_r2_00;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int extraout_r3;
  int extraout_r3_00;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  bool bVar10;
  longlong lVar11;
  undefined8 uVar12;
  longlong lVar13;
  uint local_98;
  int iStack_94;
  uint local_90;
  tm tStack_88;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  int local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;

  iVar1 = FUN_00013e9e(param_1,&DAT_00027ecc);
  if ((iVar1 != -1) && (iVar1 = FUN_00013e9e(param_1,&DAT_00027ea0), iVar1 != 1)) {
    copy_TM64_to_tm(param_1,&tStack_88);
    tVar2 = mktime(&tStack_88);
    copy_tm_to_TM64(&tStack_88,param_1);
    return (longlong)tVar2;
  }
  iVar4 = param_1[5];
  uVar9 = iVar4 + 0x76c;
  local_5c = *param_1;
  uStack_58 = param_1[1];
  uStack_54 = param_1[2];
  uStack_50 = param_1[3];
  iVar1 = (int)uVar9 >> 0x1f;
  local_4c = param_1[4];
  local_48 = param_1[5];
  uStack_44 = param_1[6];
  uStack_40 = param_1[7];
  local_3c = param_1[8];
  uStack_38 = param_1[9];
  uStack_34 = param_1[10];
  if (iVar1 + (uint)(0x7b2 < uVar9) == 1 && iVar4 - 0x47U < 0x43) {
    uVar3 = uVar9;
  }
  else {
    uVar3 = FUN_00013eec(uVar9,iVar1);
  }
  local_48 = uVar3 - 0x76c;
  copy_TM64_to_tm(&local_5c,&tStack_88);
  tVar2 = mktime(&tStack_88);
  copy_tm_to_TM64(&tStack_88,param_1);
  lVar11 = VectorShiftRight(CONCAT44(tVar2,tVar2),0x20);
  uVar3 = tStack_88.tm_year + 0x76c;
  iVar7 = (int)uVar3 >> 0x1f;
  if ((int)((iVar7 - iVar1) - (uint)(uVar3 < uVar9)) < 0 ==
      (SBORROW4(iVar7,iVar1) != SBORROW4(iVar7 - iVar1,(uint)(uVar3 < uVar9)))) {
    uVar8 = 0xffffffff;
  }
  else {
    uVar8 = 1;
  }
  if ((int)uVar9 < 0x961) {
    if (0x63f < (int)uVar9) {
      lVar13 = 0;
      goto LAB_0001438e;
    }
    lVar13 = FUN_00017568(iVar4 + 300,iVar1 + -1 + (uint)(0x63f < uVar9),400,0);
    uVar6 = (int)lVar13 * 400;
    iVar1 = iVar1 + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar9,uVar6);
  }
  else {
    lVar13 = FUN_00017568(iVar4 + -500,iVar1 + -1 + (uint)(0x95f < uVar9),400,0);
    uVar5 = (int)lVar13 * 400;
    uVar6 = (int)lVar13 * -400;
    iVar1 = (iVar1 - ((int)uVar5 >> 0x1f)) - (uint)(uVar9 < uVar5);
  }
  uVar9 = uVar9 + uVar6;
  lVar13 = lVar13 * 0x2f0605980;
LAB_0001438e:
  uVar12 = VectorShiftRight(CONCAT44(uVar8,uVar8),0x20);
  local_90 = uVar3;
  while( true ) {
    iStack_94 = (int)((ulonglong)uVar12 >> 0x20);
    if (iVar7 == iVar1 && uVar3 == uVar9) break;
    FUN_00017568(uVar3,iVar7,400,0);
    if (extraout_r3 == 0 && extraout_r2 == 0) {
      iVar4 = 1;
    }
    else if ((local_90 & 3) == 0) {
      FUN_00017568(uVar3,iVar7,100,0);
      if (extraout_r3_00 == 0 && extraout_r2_00 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = 1;
      }
    }
    else {
      iVar4 = 0;
    }
    lVar13 = lVar13 + (short)(&DAT_00017994)[iVar4] * 0x15180;
    local_98 = (uint)uVar12;
    bVar10 = CARRY4(local_98,uVar3);
    uVar3 = local_98 + uVar3;
    iVar7 = iStack_94 + iVar7 + (uint)bVar10;
    local_90 = local_98 + local_90;
  }
  return lVar13 * CONCAT44(iStack_94,uVar8) + lVar11;
}
