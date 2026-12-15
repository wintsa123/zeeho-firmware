// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_0009e61a、FUN_0009d99a、FUN_00099060、FUN_00088644，操作全局量 LAB_0008816a、LAB_0009963c_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_000880d0
// 地址：0x880d0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4
FUN_000880d0(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            int param_7)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined2 *puVar12;
  short sVar13;
  undefined1 *puVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  uint uVar18;
  int unaff_r10;
  int iVar19;
  uint uVar20;
  byte bVar21;
  undefined4 local_b4;
  undefined4 local_b0;
  int local_ac;
  undefined2 local_a8;
  undefined1 auStack_a4 [12];
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined2 local_7c [10];
  undefined1 auStack_68 [68];

  uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_98 = 0;
  local_8c = 0;
  iVar19 = param_7 + 8;
  uStack_88 = uStack_94;
  uStack_84 = uStack_90;
  FUN_0008b6e8(local_7c,0,0x54);
  puVar12 = local_7c;
  FUN_0009e61a(1,&local_b4);
  sVar13 = 2;
  uVar9 = *(int *)(param_7 + 0x60) * 1000;
  uVar17 = 0x10;
  iVar10 = *(int *)(param_7 + 0x58);
  for (uVar18 = 0; uVar18 < *(uint *)(param_7 + 0x54); uVar18 = uVar18 + 1) {
    if (*(int *)(iVar19 + -8) == 2) {
      FUN_0009d99a(puVar12 + 2,iVar19);
      uVar1 = FUN_00099060(0x35);
      puVar12[1] = uVar1;
      *puVar12 = 2;
    }
    else {
      sVar13 = 10;
      uVar17 = 0x1c;
      FUN_0009d99a(puVar12 + 4,iVar19,0x10);
      uVar1 = FUN_00099060(0x35);
      uVar11 = *(undefined4 *)(iVar19 + -4);
      puVar12[1] = uVar1;
      *(undefined4 *)(puVar12 + 0xc) = uVar11;
      *puVar12 = 10;
    }
    puVar12 = puVar12 + 0xe;
    iVar19 = iVar19 + 0x1c;
  }
  local_98 = CONCAT22(local_98._2_2_,sVar13);
  iVar19 = FUN_00088644(sVar13,0x80802,0);
  if (iVar19 < 0) {
    if (((sVar13 != 10) || (piVar2 = (int *)FUN_000986b4(), *piVar2 != 0x61)) ||
       (iVar19 = FUN_00088644(2,0x80802,0), iVar19 < 0)) goto LAB_0008816a;
    sVar13 = 2;
  }
  iVar3 = FUN_00098cda(iVar19,&local_98,uVar17);
  if (-1 < iVar3) {
    FUN_0009de5e(auStack_a4,&LAB_0009963c_1,iVar19);
    FUN_0009e61a(local_b4,0);
    if (sVar13 == 10) {
      local_ac = 0;
      puVar14 = auStack_68;
      FUN_0009971e(iVar19,0x29,0x1a,&local_ac,4);
      for (uVar20 = 0; uVar18 != uVar20; uVar20 = uVar20 + 1) {
        if (*(short *)(puVar14 + -0x14) == 2) {
          FUN_0009d99a(puVar14,puVar14 + -0x10,4);
          FUN_0009d99a(puVar14 + -0xc,&DAT_000c694a,0xc);
          *(undefined2 *)(puVar14 + -0x14) = 10;
          *(undefined4 *)(puVar14 + -0x10) = 0;
          *(undefined4 *)(puVar14 + 4) = 0;
        }
        puVar14 = puVar14 + 0x1c;
      }
    }
    iVar16 = 0;
    FUN_0008b6e8(param_5,0,param_1 << 2);
    local_a8 = 1;
    uVar20 = (int)uVar9 / iVar10;
    local_ac = iVar19;
    iVar4 = FUN_000880a8();
    iVar3 = iVar4 - uVar20;
    iVar10 = iVar4;
    do {
      if (uVar9 <= (uint)(iVar10 - iVar4)) {
LAB_000883e8:
        FUN_0009de66(auStack_a4,1);
        return 0;
      }
      if (uVar20 <= (uint)(iVar10 - iVar3)) {
        for (iVar3 = 0; iVar3 < param_1; iVar3 = iVar3 + 1) {
          uVar15 = 0;
          if (*(int *)(param_5 + iVar3 * 4) == 0) {
            for (; uVar18 != uVar15; uVar15 = uVar15 + 1) {
              FUN_000996fa(iVar19,*(undefined4 *)(param_2 + iVar3 * 4),
                           *(undefined4 *)(param_3 + iVar3 * 4),0x4000,local_7c + uVar15 * 0xe,
                           uVar17);
            }
          }
        }
        unaff_r10 = param_1 << 1;
        iVar3 = iVar10;
      }
      iVar10 = FUN_0009bea8(&local_ac,1,(uVar20 - iVar10) + iVar3);
      if (0 < iVar10) {
LAB_000882b2:
        do {
          do {
            local_b0 = uVar17;
            iVar10 = FUN_00099526(iVar19,*(undefined4 *)(param_4 + iVar16 * 4),param_6,0,&local_98,
                                  &local_b0);
            if (iVar10 < 0) goto LAB_000882d8;
          } while (iVar10 < 4);
          for (uVar15 = 0; uVar18 != uVar15; uVar15 = uVar15 + 1) {
            iVar5 = FUN_0008b2c4(local_7c + uVar15 * 0xe,&local_98,uVar17);
            if (iVar5 == 0) {
              pcVar8 = *(char **)(param_4 + iVar16 * 4);
              iVar5 = iVar16;
              goto LAB_0008833a;
            }
          }
        } while( true );
      }
LAB_000882d8:
      iVar10 = FUN_000880a8();
    } while( true );
  }
  FUN_0009ea74(iVar19);
LAB_0008816a:
  FUN_0009e61a(local_b4,0);
  return 0xffffffff;
LAB_0008833a:
  if (param_1 <= iVar5) goto LAB_000883a6;
  pcVar6 = *(char **)(param_2 + iVar5 * 4);
  if ((*pcVar8 == *pcVar6) && (pcVar8[1] == pcVar6[1])) goto LAB_0008835c;
  iVar5 = iVar5 + 1;
  goto LAB_0008833a;
LAB_000883a6:
  if (iVar5 != param_1) {
LAB_0008835c:
    iVar7 = iVar5 * 4;
    if (*(int *)(param_5 + iVar5 * 4) == 0) {
      bVar21 = pcVar8[3] & 0xf;
      if (bVar21 == 2) {
        if (unaff_r10 != 0) {
          unaff_r10 = unaff_r10 + -1;
          FUN_000996fa(iVar19,*(undefined4 *)(param_2 + iVar7),*(undefined4 *)(param_3 + iVar7),
                       0x4000,local_7c + uVar15 * 0xe,uVar17);
        }
      }
      else if ((bVar21 == 3) || ((pcVar8[3] & 0xfU) == 0)) {
        *(int *)(param_5 + iVar7) = iVar10;
        if (iVar16 == iVar5) {
          for (; iVar16 < param_1; iVar16 = iVar16 + 1) {
            if (*(int *)(param_5 + iVar16 * 4) == 0) goto LAB_000882b2;
          }
        }
        else {
          FUN_0009d99a(*(undefined4 *)(param_4 + iVar7),pcVar8,iVar10);
        }
        if (iVar16 == param_1) goto LAB_000883e8;
      }
    }
  }
  goto LAB_000882b2;
}
