// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007cbb8、FUN_00080798、__stack_chk_fail，操作全局量 UNK_00096fae、UNK_00097032，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006d684
// 地址：0x6d684
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006d684(int param_1,int param_2,ushort *param_3,ushort *param_4,int *param_5)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  short *psVar4;
  uint uVar5;
  undefined2 *puVar6;
  ushort uVar7;
  undefined2 *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  int iVar11;
  short *psVar12;
  short *psVar13;
  int iVar14;
  short *psVar15;
  undefined2 uStack_242;
  undefined1 local_240 [126];
  undefined2 auStack_1c2 [203];
  int local_2c;

  local_2c = __stack_chk_guard;
  uVar3 = (*WebRtcSpl_MaxAbsValueW16)(param_2,0x80);
  if (uVar3 == 0) {
    iVar14 = 0;
  }
  else {
    if ((int)uVar3 < 0) {
      uVar3 = ~uVar3 & 0xffff;
    }
    uVar3 = (uint)(short)uVar3;
    if ((uVar3 & 0xff80) == 0) {
      iVar14 = 8;
    }
    else {
      iVar14 = 0;
    }
    uVar5 = uVar3 << iVar14;
    if ((uVar5 & 0xf800) == 0) {
      iVar14 = iVar14 + 4;
      uVar5 = uVar3 << iVar14;
    }
    if ((uVar5 & 0xe000) == 0) {
      iVar14 = iVar14 + 2;
      uVar5 = uVar3 << iVar14;
    }
    if ((uVar5 & 0xc000) == 0) {
      iVar14 = iVar14 + 1;
    }
  }
  psVar15 = (short *)(param_2 + -2);
  psVar12 = (short *)(param_2 + 0x7e);
  iVar11 = 0x40;
  puVar6 = &uStack_242;
  puVar8 = auStack_1c2;
  psVar4 = (short *)&UNK_00096fae;
  psVar13 = (short *)&UNK_00097032;
  do {
    psVar15 = psVar15 + 1;
    iVar11 = iVar11 + -1;
    psVar4 = psVar4 + 1;
    psVar12 = psVar12 + 1;
    sVar1 = *psVar12;
    puVar6 = puVar6 + 1;
    *puVar6 = (short)((int)(short)((int)*psVar15 << iVar14) * (int)*psVar4 >> 0xe);
    psVar13 = psVar13 + -1;
    puVar8 = puVar8 + 1;
    *puVar8 = (short)((int)(short)((int)sVar1 << iVar14) * (int)*psVar13 >> 0xe);
  } while (iVar11 != 0);
  FUN_0007cbb8(*(undefined4 *)(param_1 + 0x4344),local_240,param_3);
  puVar9 = param_3;
  do {
    puVar10 = puVar9 + 2;
    puVar9[1] = -puVar9[1];
    puVar9 = puVar10;
  } while (puVar10 != param_3 + 0x80);
  uVar2 = *param_3;
  param_3[1] = 0;
  param_3[0x81] = 0;
  if ((uVar2 & 0x8000) != 0) {
    uVar2 = -uVar2;
  }
  *param_4 = uVar2;
  uVar7 = param_3[0x80];
  if ((uVar7 & 0x8000) != 0) {
    uVar7 = -uVar7;
  }
  param_4[0x40] = uVar7;
  *param_5 = (uint)uVar7 + (uint)uVar2;
  puVar9 = param_4 + 1;
  do {
    uVar2 = param_3[2];
    if (uVar2 == 0) {
      uVar2 = param_3[3];
joined_r0x0006d83c:
      if ((uVar2 & 0x8000) != 0) {
        uVar2 = -uVar2;
      }
    }
    else {
      uVar7 = param_3[3];
      if (uVar7 == 0) goto joined_r0x0006d83c;
      if ((short)uVar7 < 0) {
        uVar7 = -uVar7;
      }
      if ((short)uVar2 < 0) {
        uVar2 = -uVar2;
      }
      uVar3 = (int)(short)uVar2 * (int)(short)uVar2 + (int)(short)uVar7 * (int)(short)uVar7;
      if (((uint)(0 < (int)(short)uVar7 * (int)(short)uVar7) & uVar3 >> 0x1f) != 0) {
        uVar3 = 0x7fffffff;
      }
      uVar2 = FUN_00080798(uVar3);
    }
    iVar11 = *param_5;
    puVar10 = puVar9 + 1;
    *puVar9 = uVar2;
    param_3 = param_3 + 2;
    *param_5 = iVar11 + (uint)uVar2;
    puVar9 = puVar10;
    if (puVar10 == param_4 + 0x40) {
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(iVar14);
      }
      return;
    }
  } while( true );
}
