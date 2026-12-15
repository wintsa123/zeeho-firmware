// 功能：功能未能确认；可见对 FT_MulFix、FT_List_Find 的调用。
// rea decompile_all
// name: FUN_001769b8
// address: 0x1769b8
// body: available
// range: 0x1769b8-0x17788b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001769b8(long *param_1,uint param_2,uint param_3,char param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  short sVar3;
  int iVar4;
  void *__src;
  uint uVar5;
  undefined4 uVar6;
  ushort uVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  long lVar11;
  bool bVar12;
  short sVar13;
  bool bVar14;
  short sVar15;
  int iVar16;
  undefined8 *puVar17;
  long lVar18;
  long *plVar19;
  undefined8 uVar20;
  void *__dest;
  ulong uVar21;
  short *psVar22;
  long lVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  uint uVar26;
  long *plVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  short *psVar31;
  long lVar32;
  long lVar33;
  long lVar34;
  uint uVar35;
  long lVar36;
  uint uVar37;
  ulong uVar38;
  undefined2 local_e8;
  undefined4 local_d8;
  int local_d4;
  undefined8 local_d0;
  undefined8 local_c8;
  int local_c0;
  undefined4 local_b8;
  undefined8 *local_b0;
  undefined4 *local_a8;
  undefined8 *local_a0;
  undefined8 local_90;
  long *local_88;
  long local_80;
  short *local_78;
  long local_70;
  long local_68;
  long local_60;
  long local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar33 = *param_1;
  lVar34 = param_1[3];
  local_d4 = 0;
  if (*(ushort *)(lVar33 + 0x1ea) < param_3) {
    local_e8 = (undefined2)param_3;
    *(undefined2 *)(lVar33 + 0x1ea) = local_e8;
  }
  *(uint *)(param_1 + 5) = param_2;
  if ((param_1[4] & 1U) == 0) {
    uVar24 = *(undefined8 *)(*(long *)(param_1[1] + 0x58) + 8);
    uVar25 = *(undefined8 *)(*(long *)(param_1[1] + 0x58) + 0x10);
  }
  else {
    uVar25 = 0x10000;
    uVar24 = 0x10000;
  }
  puVar17 = *(undefined8 **)(*(long *)(lVar33 + 0xf0) + 0x68);
  if (puVar17 == (undefined8 *)0x0) {
    lVar18 = FUN_0016de70(lVar33,param_2,param_1 + 7);
    bVar14 = false;
  }
  else {
    local_d4 = (**(code **)*puVar17)(puVar17[1],param_2,&local_c8);
    if (local_d4 != 0) {
      return local_d4;
    }
    *(int *)(param_1 + 7) = local_c0;
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
    FUN_001406f4(&local_50,local_c8,(long)local_c0);
    param_1[6] = (long)&local_50;
    bVar14 = true;
    lVar18 = 0;
  }
  if ((int)param_1[7] < 1) {
    bVar12 = false;
LAB_00176b70:
    if (((int)param_1[7] == 0) || (*(short *)((long)param_1 + 0x3c) == 0)) {
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      local_d4 = FUN_0017071c(param_1,param_2);
      if ((local_d4 == 0) && (param_4 == '\0')) {
        uVar20 = FUN_0016d0d4(param_1);
        FUN_0016cfc4(uVar20,param_2);
        if (((*(ulong *)(lVar33 + 8) & 0x7fff0000) != 0) ||
           (((uint)*(undefined8 *)(lVar33 + 0x10) >> 0xf & 1) != 0)) {
          local_d8 = 0x1010101;
          local_d0 = 0x3000200010000;
          local_90 = param_1[0xe];
          local_88 = (long *)param_1[0xf];
          local_80 = param_1[0x10];
          local_78 = (short *)param_1[0x11];
          local_70 = param_1[0x27];
          local_68 = param_1[0x28];
          local_60 = param_1[0x29];
          local_58 = param_1[0x2a];
          local_b8 = 0x40004;
          local_b0 = &local_90;
          local_a8 = &local_d8;
          local_a0 = &local_d0;
          local_d4 = FUN_00175e34(*param_1,param_2,&local_b8,4);
          if (local_d4 != 0) goto LAB_00176d1c;
          param_1[0x2a] = local_58;
          param_1[0xe] = local_90;
          param_1[0xf] = (long)local_88;
          uVar37 = *(uint *)(*param_1 + 0x488);
          param_1[0x11] = (long)local_78;
          param_1[0x28] = local_68;
          param_1[0x10] = local_80;
          param_1[0x27] = local_70;
          param_1[0x29] = local_60;
          if ((uVar37 >> 1 & 1) == 0) {
            *(int *)(param_1 + 0xd) = (int)local_80 - (int)local_90;
          }
          local_d4 = 0;
          if ((uVar37 >> 4 & 1) == 0) {
            *(int *)((long)param_1 + 0x134) = (int)local_60 - (int)local_70;
          }
        }
        if ((param_1[4] & 1U) == 0) {
          lVar34 = FT_MulFix(param_1[0xe],uVar24);
          param_1[0xe] = lVar34;
          lVar34 = FT_MulFix(param_1[0x10],uVar24);
          param_1[0x10] = lVar34;
          lVar34 = FT_MulFix(param_1[0x27],uVar24);
          param_1[0x27] = lVar34;
          lVar34 = FT_MulFix(param_1[0x28],uVar25);
          param_1[0x28] = lVar34;
          lVar34 = FT_MulFix(param_1[0x29],uVar24);
          param_1[0x29] = lVar34;
          lVar34 = FT_MulFix(param_1[0x2a],uVar25);
          param_1[0x2a] = lVar34;
        }
        local_d4 = 0;
      }
    }
    else {
      uVar20 = FUN_0016d0d4(param_1);
      FUN_0016cfc4(uVar20,param_2);
      if (*(short *)((long)param_1 + 0x3c) < 1) {
        if (*(short *)((long)param_1 + 0x3c) != 0) {
          uVar20 = *(undefined8 *)(lVar33 + 0xb8);
          *(undefined2 *)((long)param_1 + 0x3c) = 0xffff;
          lVar18 = param_1[0x2d];
          uVar37 = param_3;
LAB_00176f84:
          if (lVar18 != 0) {
            if (uVar37 != 0) goto code_r0x00176fb8;
            lVar29 = lVar18;
            do {
              *(undefined8 *)(lVar29 + 0x10) = 0xffffffffffffffff;
              lVar29 = *(long *)(lVar29 + 8);
            } while (lVar29 != 0);
          }
          uVar38 = (ulong)param_2;
          lVar29 = FT_List_Find(param_1 + 0x2d,uVar38);
          if (lVar29 != 0) {
            local_d4 = 0x15;
            goto LAB_00176d1c;
          }
          if (lVar18 == 0) {
            lVar18 = FUN_00141510(uVar20,0x18,&local_d4);
            if (local_d4 != 0) goto LAB_00176d1c;
            *(ulong *)(lVar18 + 0x10) = uVar38;
            FT_List_Add(param_1 + 0x2d,lVar18);
          }
          else {
            *(ulong *)(lVar18 + 0x10) = uVar38;
          }
          sVar8 = *(short *)(lVar34 + 0x18);
          sVar9 = *(short *)(lVar34 + 0x1a);
          uVar37 = (uint)sVar9;
          local_d4 = (**(code **)(lVar33 + 0x368))(param_1);
          if (local_d4 != 0) goto LAB_00176d1c;
          lVar18 = param_1[0x24];
          (**(code **)(lVar33 + 0x350))(param_1);
          if (((*(ulong *)(lVar33 + 8) & 0x7fff0000) != 0) ||
             (((uint)*(undefined8 *)(lVar33 + 0x10) >> 0xf & 1) != 0)) {
            sVar13 = (short)*(undefined4 *)(lVar34 + 0x98);
            sVar15 = sVar13 + 4;
            local_88 = (long *)0x0;
            local_80 = 0;
            local_90._0_4_ = CONCAT22(sVar15,sVar15);
            local_78 = (short *)0x0;
            plVar19 = (long *)FUN_00143050(uVar20,0x10,0,(long)sVar15,0,&local_d4);
            if (local_d4 == 0) {
              lVar29 = FUN_00143050(uVar20,1,0,(long)local_90._2_2_,0,&local_d4);
              if (local_d4 == 0) {
                psVar22 = (short *)FUN_00143050(uVar20,2,0,(long)local_90._2_2_,0,&local_d4);
                if (local_d4 == 0) {
                  lVar32 = *(long *)(lVar34 + 0xa0);
                  lVar36 = 0;
                  plVar27 = plVar19;
                  psVar31 = psVar22;
                  while( true ) {
                    sVar15 = (short)lVar36;
                    if (sVar13 <= sVar15) break;
                    lVar28 = lVar32 + lVar36 * 0x30;
                    iVar16 = *(int *)(lVar28 + 0xc);
                    *plVar27 = (long)*(int *)(lVar28 + 8);
                    plVar27[1] = (long)iVar16;
                    *(undefined1 *)(lVar29 + lVar36) = 1;
                    plVar27 = plVar27 + 2;
                    *psVar31 = sVar15;
                    lVar36 = lVar36 + 1;
                    psVar31 = psVar31 + 1;
                  }
                  sVar3 = sVar13;
                  if (sVar13 < 0) {
                    sVar3 = 0;
                  }
                  *plVar27 = param_1[0xe];
                  sVar10 = sVar3 + 1;
                  plVar27[1] = param_1[0xf];
                  *(undefined1 *)(lVar29 + lVar36) = 1;
                  *psVar31 = sVar3;
                  lVar36 = (long)(int)sVar10;
                  plVar19[lVar36 * 2] = param_1[0x10];
                  plVar19[lVar36 * 2 + 1] = param_1[0x11];
                  *(undefined1 *)(lVar29 + sVar10) = 1;
                  psVar22[lVar36] = sVar10;
                  sVar10 = sVar15 + 2;
                  sVar15 = sVar15 + 3;
                  lVar32 = (long)sVar10;
                  lVar36 = (long)sVar15;
                  plVar19[lVar32 * 2] = param_1[0x27];
                  plVar19[lVar32 * 2 + 1] = param_1[0x28];
                  *(undefined1 *)(lVar29 + sVar10) = 1;
                  psVar22[lVar32] = sVar10;
                  plVar19[lVar36 * 2] = param_1[0x29];
                  plVar19[lVar36 * 2 + 1] = param_1[0x2a];
                  *(undefined1 *)(lVar29 + sVar15) = 1;
                  psVar22[lVar36] = sVar15;
                  local_88 = plVar19;
                  local_80 = lVar29;
                  local_78 = psVar22;
                  local_d4 = FUN_00175e34(lVar33,param_2,&local_90,(long)local_90._2_2_);
                  if (local_d4 == 0) {
                    lVar29 = *(long *)(lVar34 + 0xa0);
                    plVar27 = plVar19;
                    for (sVar15 = 0; sVar15 < sVar13; sVar15 = sVar15 + 1) {
                      if ((*(ushort *)(lVar29 + 4) >> 1 & 1) != 0) {
                        *(int *)(lVar29 + 8) = (int)(short)*plVar27;
                        *(int *)(lVar29 + 0xc) = (int)(short)plVar27[1];
                      }
                      lVar29 = lVar29 + 0x30;
                      plVar27 = plVar27 + 2;
                    }
                    uVar38 = -(ulong)((uint)(int)sVar3 >> 0x1f) & 0xfffffff000000000 |
                             (ulong)(uint)(int)sVar3 << 4;
                    lVar30 = *(long *)((long)plVar19 + uVar38);
                    lVar29 = *(long *)((long)plVar19 + uVar38 + 8);
                    param_1[0xe] = lVar30;
                    param_1[0xf] = lVar29;
                    lVar36 = *(long *)((long)plVar19 + uVar38 + 0x10);
                    lVar29 = *(long *)((long)plVar19 + uVar38 + 0x18);
                    param_1[0x10] = lVar36;
                    param_1[0x11] = lVar29;
                    lVar32 = *(long *)((long)plVar19 + uVar38 + 0x20);
                    lVar29 = *(long *)((long)plVar19 + uVar38 + 0x28);
                    param_1[0x27] = lVar32;
                    param_1[0x28] = lVar29;
                    lVar29 = *(long *)((long)plVar19 + uVar38 + 0x30);
                    lVar28 = *(long *)((long)plVar19 + uVar38 + 0x38);
                    param_1[0x29] = lVar29;
                    param_1[0x2a] = lVar28;
                    uVar26 = *(uint *)(lVar33 + 0x488);
                    if ((uVar26 >> 1 & 1) == 0) {
                      *(int *)(param_1 + 0xd) = (int)lVar36 - (int)lVar30;
                    }
                    if ((uVar26 >> 4 & 1) == 0) {
                      *(int *)((long)param_1 + 0x134) = (int)lVar29 - (int)lVar32;
                    }
                  }
                }
              }
            }
            FUN_001418d0(uVar20,local_88);
            local_88 = (long *)0x0;
            FUN_001418d0(uVar20,local_80);
            local_80 = 0;
            FUN_001418d0(uVar20,local_78);
            local_78 = (short *)0x0;
            if (local_d4 != 0) goto LAB_00176b14;
          }
          if ((param_1[4] & 1U) == 0) {
            lVar29 = FT_MulFix(param_1[0xe],uVar24);
            param_1[0xe] = lVar29;
            lVar29 = FT_MulFix(param_1[0x10],uVar24);
            param_1[0x10] = lVar29;
            lVar29 = FT_MulFix(param_1[0x27],uVar24);
            param_1[0x27] = lVar29;
            lVar29 = FT_MulFix(param_1[0x28],uVar25);
            param_1[0x28] = lVar29;
            lVar29 = FT_MulFix(param_1[0x29],uVar24);
            param_1[0x29] = lVar29;
            lVar29 = FT_MulFix(param_1[0x2a],uVar25);
            param_1[0x2a] = lVar29;
          }
          if (((uint)param_1[4] >> 10 & 1) != 0) {
            FUN_0013dd28(lVar34);
            *(undefined4 *)(param_1[2] + 0x90) = 0x636f6d70;
            goto LAB_00176b14;
          }
          uVar26 = *(uint *)(lVar34 + 0x50);
          uVar5 = *(uint *)(lVar34 + 0x98);
          lVar36 = 0;
          lVar28 = param_1[6];
          lVar32 = param_1[7];
          FUN_0013dd28(lVar34);
          uVar35 = uVar37;
          for (lVar29 = (ulong)uVar26 * 0x30; ((ulong)uVar26 + (ulong)uVar5) * 0x30 != lVar29;
              lVar29 = lVar29 + 0x30) {
            local_90 = param_1[0xe];
            local_88 = (long *)param_1[0xf];
            sVar15 = *(short *)(lVar34 + 0x1a);
            local_80 = param_1[0x10];
            local_78 = (short *)param_1[0x11];
            local_70 = param_1[0x27];
            local_68 = param_1[0x28];
            local_60 = param_1[0x29];
            local_58 = param_1[0x2a];
            lVar30 = param_1[0xd];
            uVar6 = *(undefined4 *)((long)param_1 + 0x134);
            local_d4 = FUN_001769b8(param_1,*(undefined4 *)(*(long *)(lVar34 + 0x58) + lVar29),
                                    param_3 + 1,0);
            if (local_d4 != 0) goto LAB_00176b14;
            lVar36 = *(long *)(lVar34 + 0x58) + lVar29;
            uVar7 = *(ushort *)(lVar36 + 4);
            if ((uVar7 >> 9 & 1) == 0) {
              param_1[0xe] = local_90;
              param_1[0xf] = (long)local_88;
              param_1[0x10] = local_80;
              param_1[0x11] = (long)local_78;
              param_1[0x27] = local_70;
              param_1[0x28] = local_68;
              param_1[0x29] = local_60;
              param_1[0x2a] = local_58;
              *(int *)(param_1 + 0xd) = (int)lVar30;
              *(undefined4 *)((long)param_1 + 0x134) = uVar6;
            }
            uVar35 = (uint)*(short *)(lVar34 + 0x1a);
            if ((int)sVar15 != uVar35) {
              lVar30 = param_1[3];
              local_b0 = (undefined8 *)
                         (*(long *)(lVar30 + 0x20) + ((long)sVar15 & 0xffffffffU) * 0x10);
              local_b8 = CONCAT22(*(short *)(lVar30 + 0x1a) - sVar15,(undefined2)local_b8);
              if ((uVar7 & 200) != 0) {
                FT_Outline_Transform(&local_b8,lVar36 + 0x10);
              }
              iVar16 = *(int *)(lVar36 + 8);
              iVar4 = *(int *)(lVar36 + 0xc);
              if ((*(ushort *)(lVar36 + 4) >> 1 & 1) == 0) {
                uVar1 = sVar15 + iVar4;
                if ((uint)(int)*(short *)(lVar30 + 0x1a) <= uVar1 ||
                    (uint)(int)sVar15 <= uVar37 + iVar16) {
                  iVar16 = 0x15;
                  goto LAB_00176aac;
                }
                lVar23 = *(long *)(lVar30 + 0x20);
                lVar30 = (ulong)uVar1 * 0x10;
                lVar11 = (ulong)(uVar37 + iVar16) * 0x10;
                uVar38 = *(long *)(lVar23 + lVar11) - *(long *)(lVar23 + lVar30);
                uVar21 = *(long *)(lVar23 + lVar11 + 8) - *(long *)(lVar23 + lVar30 + 8);
LAB_00177618:
                if (uVar38 != 0 || uVar21 != 0) {
                  FT_Outline_Translate(&local_b8,uVar38,uVar21);
                }
              }
              else if (iVar4 != 0 || iVar16 != 0) {
                uVar38 = (ulong)iVar16;
                uVar21 = (ulong)iVar4;
                if (((uVar7 & 200) != 0) && ((*(ushort *)(lVar36 + 4) >> 0xb & 1) != 0)) {
                  uVar24 = FUN_001413dc(*(undefined8 *)(lVar36 + 0x10),
                                        *(undefined8 *)(lVar36 + 0x18));
                  uVar25 = FUN_001413dc(*(undefined8 *)(lVar36 + 0x28),
                                        *(undefined8 *)(lVar36 + 0x20));
                  uVar38 = FT_MulFix(uVar38,uVar24);
                  uVar21 = FT_MulFix(uVar21,uVar25);
                }
                if ((param_1[4] & 1U) == 0) {
                  uVar24 = *(undefined8 *)(*(long *)(param_1[1] + 0x58) + 0x10);
                  uVar38 = FT_MulFix(uVar38,*(undefined8 *)(*(long *)(param_1[1] + 0x58) + 8));
                  uVar21 = FT_MulFix(uVar21,uVar24);
                  if (((*(ushort *)(lVar36 + 4) >> 2 & 1) != 0) &&
                     (((uint)param_1[4] >> 1 & 1) == 0)) {
                    if (*(int *)(*(long *)(*param_1 + 0xb0) + 0x78) == 0x23) {
                      uVar38 = uVar38 + 0x20 & 0xffffffffffffffc0;
                    }
                    uVar21 = uVar21 + 0x20 & 0xffffffffffffffc0;
                  }
                }
                goto LAB_00177618;
              }
              local_d4 = 0;
            }
          }
          param_1[6] = lVar28;
          *(int *)(param_1 + 7) = (int)lVar32;
          param_1[0x24] = lVar18;
          if (((((uint)param_1[4] >> 1 & 1) != 0) || ((*(ushort *)(lVar36 + 4) >> 8 & 1) == 0)) ||
             (uVar35 <= uVar37)) goto LAB_00176b14;
          lVar34 = param_1[3];
          sVar15 = *(short *)(lVar34 + 0x1a);
          if (((sVar15 != -4) &&
              (*(uint *)(lVar34 + 8) < (uint)(*(short *)(lVar34 + 0x62) + 4 + sVar15 * 2))) &&
             (local_b8 = FUN_00143130(lVar34,sVar15 + 4,0), iVar16 = local_b8, local_b8 != 0))
          goto LAB_00176aac;
          local_b8 = 0;
          sVar15 = *(short *)(lVar34 + 0x1a);
          lVar18 = param_1[0xf];
          plVar19 = (long *)(*(long *)(lVar34 + 0x20) + (long)(int)sVar15 * 0x10);
          *plVar19 = param_1[0xe];
          plVar19[1] = lVar18;
          lVar18 = param_1[0x11];
          plVar19[2] = param_1[0x10];
          plVar19[3] = lVar18;
          lVar18 = param_1[0x28];
          plVar19[4] = param_1[0x27];
          plVar19[5] = lVar18;
          lVar18 = param_1[0x2a];
          plVar19[6] = param_1[0x29];
          plVar19[7] = lVar18;
          *(undefined1 *)(*(long *)(lVar34 + 0x28) + (long)sVar15) = 0;
          *(undefined1 *)(*(long *)(lVar34 + 0x28) + (long)*(short *)(lVar34 + 0x1a) + 1) = 0;
          *(undefined1 *)(*(long *)(lVar34 + 0x28) + (long)*(short *)(lVar34 + 0x1a) + 2) = 0;
          *(undefined1 *)(*(long *)(lVar34 + 0x28) + (long)*(short *)(lVar34 + 0x1a) + 3) = 0;
          lVar34 = param_1[6];
          local_b8 = FUN_0014071c(lVar34,param_1[0x24]);
          if (local_b8 == 0) {
            uVar38 = FUN_00140b0c(lVar34,&local_b8);
            uVar38 = uVar38 & 0xffff;
            if (local_b8 != 0) goto LAB_001774dc;
            uVar26 = (uint)uVar38;
            if (*(ushort *)(*param_1 + 0x1e6) < uVar26) {
              if ((int)param_1[7] < (int)uVar26) {
                iVar16 = 0x16;
              }
              else {
                lVar18 = param_1[0x22];
                local_90 = (ulong)*(uint *)(lVar18 + 0x2b8);
                local_b8 = FUN_0016ec94(*(undefined8 *)(lVar18 + 0x10),&local_90,1,lVar18 + 0x2c0,
                                        uVar38);
                *(uint *)(param_1[0x22] + 0x2b8) = (uint)(ushort)local_90;
                iVar16 = local_b8;
                if (local_b8 == 0) goto LAB_001777a8;
              }
            }
            else {
              iVar16 = local_b8;
              if (uVar26 != 0) {
LAB_001777a8:
                local_b8 = FUN_001408d0(lVar34,*(undefined8 *)(param_1[0x22] + 0x2c0),uVar38);
                iVar16 = local_b8;
                if (local_b8 == 0) {
                  lVar34 = param_1[2];
                  lVar18 = param_1[3];
                  sVar15 = *(short *)(lVar18 + 0x1a);
                  *(undefined8 *)(lVar34 + 0x100) = *(undefined8 *)(param_1[0x22] + 0x2c0);
                  *(ulong *)(lVar34 + 0x108) = uVar38;
                  *(short *)((long)param_1 + 0xdc) = sVar15 - sVar9;
                  *(short *)((long)param_1 + 0xde) = *(short *)(lVar18 + 0x18) - sVar8;
                  lVar34 = (ulong)uVar37 * 0x10;
                  param_1[0x1c] = *(long *)(lVar18 + 0x40) + lVar34;
                  param_1[0x1d] = *(long *)(lVar18 + 0x20) + lVar34;
                  param_1[0x1e] = *(long *)(lVar18 + 0x48) + lVar34;
                  lVar34 = *(long *)(lVar18 + 0x28);
                  lVar18 = *(long *)(lVar18 + 0x30);
                  *(short *)(param_1 + 0x21) = sVar9;
                  param_1[0x1f] = lVar34 + (ulong)uVar37;
                  param_1[0x20] = lVar18 + (ulong)(uint)(int)sVar8 * 2;
                  for (lVar34 = 0; (uint)lVar34 < (uint)*(ushort *)((long)param_1 + 0xdc);
                      lVar34 = lVar34 + 1) {
                    *(byte *)(param_1[0x1f] + lVar34) = *(byte *)(param_1[0x1f] + lVar34) & 0xe7;
                  }
                  *(ushort *)((long)param_1 + 0xdc) = *(ushort *)((long)param_1 + 0xdc) + 4;
                  iVar16 = FUN_0016ef0c(param_1,1);
                }
              }
            }
          }
          else {
LAB_001774dc:
            iVar16 = local_b8;
          }
          goto LAB_00176aac;
        }
      }
      else {
        local_d4 = (**(code **)(lVar33 + 0x360))(param_1);
        if (local_d4 == 0) {
          (**(code **)(lVar33 + 0x350))(param_1);
          lVar36 = param_1[3];
          lVar18 = param_1[0xf];
          sVar8 = *(short *)(lVar36 + 0x62);
          uVar38 = -((ulong)(long)sVar8 >> 0x1f & 1) & 0xfffffff000000000 |
                   ((long)sVar8 & 0xffffffffU) << 4;
          lVar29 = (long)sVar8;
          plVar19 = (long *)(*(long *)(lVar36 + 0x68) + uVar38);
          *plVar19 = param_1[0xe];
          plVar19[1] = lVar18;
          lVar18 = param_1[0x11];
          plVar19[2] = param_1[0x10];
          plVar19[3] = lVar18;
          lVar18 = param_1[0x28];
          plVar19[4] = param_1[0x27];
          plVar19[5] = lVar18;
          lVar18 = param_1[0x2a];
          plVar19[6] = param_1[0x29];
          plVar19[7] = lVar18;
          *(undefined1 *)(*(long *)(lVar36 + 0x70) + lVar29) = 0;
          *(undefined1 *)(*(long *)(lVar36 + 0x70) + lVar29 + 1) = 0;
          *(undefined1 *)(*(long *)(lVar36 + 0x70) + lVar29 + 2) = 0;
          *(undefined1 *)(*(long *)(lVar36 + 0x70) + lVar29 + 3) = 0;
          lVar18 = *param_1;
          if (((*(ulong *)(lVar18 + 8) & 0x7fff0000) == 0) &&
             (((uint)*(undefined8 *)(lVar18 + 0x10) >> 0xf & 1) == 0)) {
LAB_00176df0:
            if (((uint)param_1[4] >> 1 & 1) == 0) {
              uVar7 = *(ushort *)(lVar36 + 0x62);
              __src = *(void **)(lVar36 + 0x68);
              lVar18 = *(long *)(lVar36 + 0x70);
              *(undefined2 *)((long)param_1 + 0xde) = *(undefined2 *)(lVar36 + 0x60);
              param_1[0x1c] = *(long *)(lVar36 + 0x88);
              param_1[0x1d] = (long)__src;
              __dest = *(void **)(lVar36 + 0x90);
              param_1[0x1e] = (long)__dest;
              param_1[0x1f] = lVar18;
              lVar18 = *(long *)(lVar36 + 0x78);
              *(ushort *)((long)param_1 + 0xdc) = uVar7;
              param_1[0x20] = lVar18;
              *(undefined2 *)(param_1 + 0x21) = 0;
              memcpy(__dest,__src,(ulong)(uVar7 + 4) << 4);
            }
            if ((param_1[4] & 1U) == 0) {
              puVar17 = *(undefined8 **)(lVar36 + 0x68);
              puVar2 = (undefined8 *)((long)puVar17 + uVar38 + 0x40);
              uVar24 = *(undefined8 *)(*(long *)(param_1[1] + 0x58) + 8);
              uVar25 = *(undefined8 *)(*(long *)(param_1[1] + 0x58) + 0x10);
              for (; puVar17 < puVar2; puVar17 = puVar17 + 2) {
                uVar20 = FT_MulFix(*puVar17,uVar24);
                *puVar17 = uVar20;
                uVar20 = FT_MulFix(puVar17[1],uVar25);
                puVar17[1] = uVar20;
              }
            }
            uVar37 = *(uint *)(*param_1 + 0x488);
            uVar21 = param_1[4] & 2;
            if (((uVar37 >> 1 & 1) == 0) || (uVar21 != 0)) {
              plVar19 = (long *)(*(long *)(lVar36 + 0x68) + uVar38);
              lVar18 = plVar19[1];
              param_1[0xe] = *plVar19;
              param_1[0xf] = lVar18;
              lVar18 = plVar19[3];
              param_1[0x10] = plVar19[2];
              param_1[0x11] = lVar18;
            }
            if (((uVar37 >> 4 & 1) != 0) && (uVar21 == 0)) {
LAB_00176f44:
              *(short *)((long)param_1 + 0xdc) = *(short *)((long)param_1 + 0xdc) + 4;
              iVar16 = FUN_0016ef0c(param_1,0);
              goto LAB_00176ef4;
            }
            lVar18 = *(long *)(lVar36 + 0x68) + uVar38;
            lVar29 = *(long *)(lVar18 + 0x28);
            param_1[0x27] = *(long *)(lVar18 + 0x20);
            param_1[0x28] = lVar29;
            lVar29 = *(long *)(lVar18 + 0x38);
            param_1[0x29] = *(long *)(lVar18 + 0x30);
            param_1[0x2a] = lVar29;
            if (uVar21 == 0) goto LAB_00176f44;
            local_d4 = 0;
          }
          else {
            iVar16 = FUN_00175e34(lVar18,(int)param_1[5],lVar36 + 0x60,sVar8 + 4);
            uVar37 = *(uint *)(*param_1 + 0x488);
            if ((uVar37 >> 1 & 1) == 0) {
              *(int *)(param_1 + 0xd) =
                   (int)*(undefined8 *)(*(long *)(lVar36 + 0x68) + uVar38 + 0x10) -
                   (int)*(undefined8 *)(*(long *)(lVar36 + 0x68) + uVar38);
            }
            if ((uVar37 >> 4 & 1) == 0) {
              lVar18 = *(long *)(lVar36 + 0x68) + uVar38;
              *(int *)((long)param_1 + 0x134) =
                   (int)*(undefined8 *)(lVar18 + 0x30) - (int)*(undefined8 *)(lVar18 + 0x20);
            }
            if (iVar16 == 0) goto LAB_00176df0;
LAB_00176ef4:
            local_d4 = iVar16;
            if (iVar16 != 0) goto LAB_00176b14;
          }
          FUN_0013dd28(lVar34);
          goto LAB_00176b14;
        }
      }
    }
LAB_00176d1c:
    if (!bVar12) goto LAB_00176b14;
  }
  else {
    if ((*(long *)(lVar33 + 0x470) == 0) && (*(long *)(*(long *)(lVar33 + 0xf0) + 0x68) == 0)) {
      iVar16 = 8;
LAB_00176aac:
      local_d4 = iVar16;
      goto LAB_00176b14;
    }
    local_d4 = (**(code **)(lVar33 + 0x348))(param_1,param_2,*(long *)(lVar33 + 0x470) + lVar18);
    if (local_d4 != 0) goto LAB_00176b14;
    local_d4 = (**(code **)(lVar33 + 0x358))(param_1);
    if (((local_d4 == 0) && (local_d4 = FUN_0017071c(param_1,param_2), local_d4 == 0)) &&
       (param_4 == '\0')) {
      bVar12 = true;
      goto LAB_00176b70;
    }
  }
  (**(code **)(lVar33 + 0x350))(param_1);
LAB_00176b14:
  if (bVar14) {
    plVar19 = *(long **)(*(long *)(lVar33 + 0xf0) + 0x68);
    (**(code **)(*plVar19 + 8))(plVar19[1],&local_c8);
  }
  return local_d4;
code_r0x00176fb8:
  uVar37 = uVar37 - 1;
  lVar18 = *(long *)(lVar18 + 8);
  goto LAB_00176f84;
}

