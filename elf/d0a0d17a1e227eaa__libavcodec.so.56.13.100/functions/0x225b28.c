// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f8a8，操作全局量 LAB_00225be0、LAB_00225bea，根据条件分支处理，包含循环遍历。
// 名称：FUN_00225b28
// 地址：0x225b28
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00225b28(uint *param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined4 uVar11;
  undefined **ppuVar12;
  int iVar13;
  uint uVar14;
  byte *local_34c;
  undefined1 *local_348;
  undefined1 local_328 [254];
  undefined2 auStack_22a [259];

  uVar5 = *param_1;
  if ((int)uVar5 < 1) {
    iVar4 = 0;
  }
  else {
    uVar14 = 0;
    local_34c = (byte *)((int)param_1 + 3);
    iVar4 = 0;
    do {
      while( true ) {
        local_34c = local_34c + 1;
        uVar6 = (uint)*local_34c;
        iVar13 = 1 << uVar6;
        uVar3 = (uint)(uVar14 != uVar5 - 1);
        if (0 < iVar13 && iVar4 < 0x100) break;
LAB_00225be0:
        uVar14 = uVar14 + 1;
        if (uVar14 == uVar5) goto LAB_00225bea;
      }
      uVar7 = uVar6 + uVar3 + uVar14;
      uVar8 = uVar7 & 0xff;
      uVar1 = (undefined1)uVar7;
      local_328[iVar4] = uVar1;
      if (0xd < uVar8) {
        return 0xbebbb1b7;
      }
      uVar6 = (uint)(short)((1 << (uVar14 & 0xff)) + -1 << (uVar3 + uVar6 & 0xff));
      if (uVar8 < 9) {
        if (uVar8 == 0) {
          puVar10 = auStack_22a + iVar4;
          iVar9 = 0;
          puVar2 = local_328 + iVar4;
          while( true ) {
            iVar9 = iVar9 + 1;
            iVar4 = iVar4 + 1;
            puVar10 = puVar10 + 1;
            *puVar10 = 0;
            *puVar2 = 1;
            if (0xff < iVar4 || iVar13 <= iVar9) break;
            puVar2[1] = 0;
            puVar2 = puVar2 + 1;
          }
        }
        else {
          uVar3 = 0;
          iVar9 = iVar4;
          while( true ) {
            uVar7 = uVar6 | uVar3;
            uVar3 = uVar3 + 1;
            auStack_22a[iVar9 + 1] =
                 (short)((int)(uint)(byte)(&DAT_0045dd88)[uVar7 & 0xffff] >> (8 - uVar8 & 0xff));
            iVar4 = iVar9 + 1;
            if ((0xff < iVar4) || (iVar13 <= (int)uVar3)) break;
            local_328[iVar9 + 1] = uVar1;
            iVar9 = iVar4;
          }
        }
        goto LAB_00225be0;
      }
      ppuVar12 = &__DT_PLTGOT;
      puVar10 = auStack_22a + iVar4;
      puVar2 = local_328 + iVar4;
      uVar3 = 0;
      while( true ) {
        uVar7 = uVar6 | uVar3;
        iVar4 = iVar4 + 1;
        uVar3 = uVar3 + 1;
        if (iVar4 < 0x100) {
          ppuVar12 = (undefined **)0x0;
        }
        if (0xff < iVar4) {
          ppuVar12 = (undefined **)0x1;
        }
        if (iVar13 <= (int)uVar3) {
          ppuVar12 = (undefined **)((uint)ppuVar12 | 1);
        }
        puVar10 = puVar10 + 1;
        *puVar10 = (short)((int)(uint)CONCAT11((&DAT_0045dd88)[uVar7 & 0xff],
                                               (&DAT_0045dd88)[(uVar7 & 0xffff) >> 8]) >>
                          (0x10 - uVar8 & 0xff));
        if (ppuVar12 != (undefined **)0x0) break;
        puVar2 = puVar2 + 1;
        *puVar2 = uVar1;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 != uVar5);
  }
LAB_00225bea:
  local_348 = local_328;
  if (param_3 == 0) {
    uVar11 = 2;
  }
  else {
    uVar11 = 6;
  }
  uVar11 = FUN_0009f8a8(param_2,0xd,iVar4,local_348,1,1,auStack_22a + 1,2,2,0,0,0,uVar11);
  return uVar11;
}
