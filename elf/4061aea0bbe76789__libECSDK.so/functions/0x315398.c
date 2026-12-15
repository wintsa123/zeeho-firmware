// 功能：功能未能确认；可见对 operator_new__、TokenPos::ParseNode 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::CMarkup::x_ParseElem
// address: 0x315398
// body: available
// range: 0x315398-0x315b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::CMarkup::x_ParseElem(int, ECSDK_MARKUP::TokenPos&) */

int __thiscall ECSDK_MARKUP::CMarkup::x_ParseElem(CMarkup *this,int param_1,TokenPos *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong *puVar17;
  string *psVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  string *psVar24;
  string *psVar25;
  string *psVar26;
  ulong uVar27;
  ulong uVar28;
  uint uVar29;
  uint uVar30;
  char *pcVar31;
  string *local_e8;
  int local_d8;
  undefined1 *local_d0 [2];
  undefined1 auStack_c0 [16];
  NodePos aNStack_b0 [4];
  int local_ac;
  uint uStack_a8;
  uint local_a4;
  char *local_a0;
  ulong local_98;
  char local_90 [16];
  ulong local_80;
  undefined4 local_78;
  string *local_70;
  undefined4 local_68;
  uint local_64;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  lVar9 = ((ulong)(uint)param_1 & 0xffff) * 0x20;
  lVar21 = (long)(param_1 >> 0x10) * 8;
  local_80 = 0;
  local_78 = 0;
  local_68 = 0;
  uVar6 = *(ushort *)
           (*(long *)(**(long **)(this + 0x78) + (long)(param_1 >> 0x10) * 8) + lVar9 + 0xc);
  puVar14 = operator_new__(0x1c8);
  local_e8 = (string *)(puVar14 + 1);
  *puVar14 = 7;
  psVar26 = local_e8;
  do {
    *(string **)psVar26 = psVar26 + 0x10;
    *(ulong *)(psVar26 + 8) = 0;
    psVar26[0x10] = (string)0x0;
    *(undefined4 *)(psVar26 + 0x20) = 1;
    *(undefined4 *)(psVar26 + 0x24) = 1;
    *(undefined4 *)(psVar26 + 0x2c) = 0;
    *(undefined4 *)(psVar26 + 0x30) = 0;
    *(undefined4 *)(psVar26 + 0x34) = 0xffffffff;
    *(undefined4 *)(psVar26 + 0x38) = 0;
    psVar18 = psVar26 + 0x40;
    *(undefined4 *)(psVar26 + 0x3c) = 0;
    psVar26 = psVar18;
  } while (psVar18 != (string *)(puVar14 + 0x39));
  local_60 = 0;
  uStack_58 = 0;
  puVar14[5] = 0x100000001;
  *(undefined8 *)((long)puVar14 + 0x34) = 0;
  *(undefined8 *)((long)puVar14 + 0x3c) = 0xffffffff;
  *(undefined4 *)((long)puVar14 + 0x44) = 0;
  local_a0 = local_90;
  local_90[0] = '\0';
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  local_8 = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  local_d8 = 0;
  local_98 = 0;
  local_64 = 7;
  uVar16 = (ulong)(uint)param_1;
  local_70 = local_e8;
  do {
    while( true ) {
      while( true ) {
                    /* try { // try from 003154d0 to 0031588b has its CatchHandler @ 00315b40 */
        iVar11 = TokenPos::ParseNode(param_2,aNStack_b0);
        uVar28 = local_80;
        iVar8 = (int)uVar16 >> 0x10;
        if (iVar11 != 1) break;
        uVar28 = x_GetFreePos(this);
        iVar11 = (int)uVar28;
        lVar20 = **(long **)(this + 0x78);
        if (local_d8 == 0) {
          local_d8 = iVar11;
        }
        lVar3 = (uVar28 & 0xffff) * 0x20;
        lVar22 = *(long *)(lVar20 + (long)(iVar11 >> 0x10) * 8);
        lVar23 = *(long *)(lVar20 + (long)iVar8 * 8) + (uVar16 & 0xffff) * 0x20;
        lVar19 = lVar22 + lVar3;
        uVar30 = *(uint *)(lVar23 + 0x14);
        *(int *)(lVar19 + 0x10) = (int)uVar16;
        *(undefined4 *)(lVar19 + 0x18) = 0;
        if (uVar30 == 0) {
          *(int *)(lVar23 + 0x14) = iVar11;
          uVar29 = 0x80000;
          *(int *)(lVar19 + 0x1c) = iVar11;
        }
        else {
          uVar29 = 0;
          lVar23 = *(long *)(lVar20 + (long)((int)uVar30 >> 0x10) * 8) +
                   ((ulong)uVar30 & 0xffff) * 0x20;
          uVar30 = *(uint *)(lVar23 + 0x1c);
          *(int *)(*(long *)(lVar20 + (long)((int)uVar30 >> 0x10) * 8) +
                   ((ulong)uVar30 & 0xffff) * 0x20 + 0x18) = iVar11;
          *(uint *)(lVar19 + 0x1c) = uVar30;
          *(int *)(lVar23 + 0x1c) = iVar11;
        }
        uVar27 = local_80 & 0xffffffff;
        *(uint *)(lVar19 + 0xc) = (uint)local_80 + uVar6 | uVar29;
        *(undefined4 *)(lVar19 + 0x14) = 0;
        *(int *)(lVar22 + lVar3) = local_ac;
        *(uint *)(lVar19 + 8) = *(uint *)(lVar19 + 8) & 0xffc00000 | uStack_a8 & 0x3fffff;
        if ((local_a4 >> 0x10 & 1) == 0) {
          iVar8 = *(int *)param_2;
          iVar11 = *(int *)(param_2 + 4);
          uVar30 = (uint)local_80 + 1;
          lVar20 = *(long *)(param_2 + 0x10);
          local_80 = CONCAT44(local_80._4_4_,uVar30);
          if (uVar30 == local_64) {
            uVar29 = uVar30 * 2;
            uVar15 = (ulong)(int)uVar29;
            uVar16 = (long)(int)uVar29 * 0x40 + 8;
            if (0x1ffffffffffffff < uVar15) {
              uVar16 = 0xffffffffffffffff;
            }
            puVar17 = operator_new__(uVar16);
            psVar18 = (string *)(puVar17 + 1);
            *puVar17 = uVar15;
            psVar26 = psVar18;
            lVar23 = uVar15 - 1;
            if (-1 < (long)(uVar15 - 1)) {
              do {
                *(string **)psVar26 = psVar26 + 0x10;
                *(ulong *)(psVar26 + 8) = 0;
                psVar26[0x10] = (string)0x0;
                *(undefined4 *)(psVar26 + 0x20) = 1;
                *(undefined4 *)(psVar26 + 0x24) = 1;
                bVar10 = lVar23 != 0;
                *(undefined4 *)(psVar26 + 0x2c) = 0;
                *(undefined4 *)(psVar26 + 0x30) = 0;
                *(undefined4 *)(psVar26 + 0x34) = 0xffffffff;
                *(undefined4 *)(psVar26 + 0x38) = 0;
                *(undefined4 *)(psVar26 + 0x3c) = 0;
                psVar26 = psVar26 + 0x40;
                lVar23 = lVar23 + -1;
              } while (bVar10);
            }
            if (0 < (int)uVar30) {
              psVar26 = psVar18;
              psVar24 = local_e8;
              do {
                std::__cxx11::string::_M_assign(psVar26,psVar24);
                psVar25 = psVar26 + 0x40;
                *(undefined4 *)(psVar26 + 0x20) = *(undefined4 *)(psVar24 + 0x20);
                *(undefined4 *)(psVar26 + 0x24) = *(undefined4 *)(psVar24 + 0x24);
                *(undefined4 *)(psVar26 + 0x28) = *(undefined4 *)(psVar24 + 0x28);
                *(undefined4 *)(psVar26 + 0x2c) = *(undefined4 *)(psVar24 + 0x2c);
                *(undefined4 *)(psVar26 + 0x30) = *(undefined4 *)(psVar24 + 0x30);
                *(undefined4 *)(psVar26 + 0x34) = *(undefined4 *)(psVar24 + 0x34);
                *(undefined4 *)(psVar26 + 0x38) = *(undefined4 *)(psVar24 + 0x38);
                *(undefined4 *)(psVar26 + 0x3c) = *(undefined4 *)(psVar24 + 0x3c);
                psVar26 = psVar25;
                psVar24 = psVar24 + 0x40;
              } while ((string *)(puVar17 + uVar27 * 8 + 9) != psVar25);
            }
            if (local_e8 != (string *)0x0) {
              psVar26 = local_e8 + *(ulong *)(local_e8 + -8) * 0x40;
              while (psVar26 != local_e8) {
                psVar25 = psVar26 + -0x40;
                psVar24 = psVar26 + -0x30;
                psVar26 = psVar25;
                if (*(string **)psVar25 != psVar24) {
                  operator_delete(*(string **)psVar25);
                }
              }
              operator_delete__(local_e8 + -8);
            }
            local_e8 = psVar18;
            local_70 = psVar18;
            local_64 = uVar29;
          }
          std::__cxx11::string::_M_replace
                    (local_e8 + (-(ulong)(uVar30 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar30 << 6)
                     ,0,*(ulong *)(local_e8 +
                                   (-(ulong)(uVar30 >> 0x1f) & 0xffffffc000000000 |
                                   (ulong)uVar30 << 6) + 8),(char *)(lVar20 + iVar8),
                     (long)((iVar11 - iVar8) + 1));
          uVar16 = uVar28 & 0xffffffff;
        }
        else {
          *(uint *)(lVar19 + 4) = uStack_a8;
          *(ushort *)(lVar19 + 10) = *(ushort *)(lVar19 + 10) & 0x3f;
        }
      }
      uVar30 = (uint)local_80;
      if (iVar11 == 0) break;
      if (iVar11 == -1) {
        lVar20 = *(long *)(**(long **)(this + 0x78) + (long)iVar8 * 8) + (uVar16 & 0xffff) * 0x20;
        lVar23 = *(long *)(**(long **)(this + 0x78) + lVar21) + lVar9;
        *(uint *)(lVar23 + 0xc) = *(uint *)(lVar23 + 0xc) | 0x800000;
        *(uint *)(lVar20 + 0xc) = *(uint *)(lVar20 + 0xc) | 0x200000;
                    /* try { // try from 0031590c to 00315a93 has its CatchHandler @ 00315b40 */
        std::__cxx11::string::_M_append((string *)(this + 0x20),local_a0,local_98);
      }
      else if (iVar11 == -2) {
        uVar29 = 0;
LAB_003154fc:
        uVar28 = uVar28 & 0xffffffff;
        if ((int)uVar29 < (int)uVar30) {
          lVar23 = **(long **)(this + 0x78);
          psVar26 = local_e8 + (-(uVar28 >> 0x1f) & 0xffffffc000000000 | uVar28 << 6);
          lVar20 = *(long *)(lVar23 + lVar21) + lVar9;
          *(uint *)(lVar20 + 0xc) = *(uint *)(lVar20 + 0xc) | 0x800000;
          uVar27 = uVar16;
          while( true ) {
            lVar20 = *(long *)(lVar23 + (long)((int)uVar27 >> 0x10) * 8);
            puVar2 = (undefined4 *)(lVar20 + (uVar27 & 0xffff) * 0x20);
            uVar30 = puVar2[4];
            uVar16 = (ulong)uVar30;
            uVar5 = puVar2[5];
            *(ushort *)((long)puVar2 + 10) = *(ushort *)((long)puVar2 + 10) & 0x3f;
            puVar2[5] = 0;
            uVar13 = puVar2[3];
            uVar7 = uVar13 | 0x100000;
            puVar2[3] = uVar7;
            puVar2[1] = puVar2[2] & 0x3fffff;
            if ((uVar13 >> 0x15 & 1) != 0) {
              puVar2[3] = uVar7 ^ 0x200000;
              lVar19 = *(long *)(lVar23 + (long)((int)uVar30 >> 0x10) * 8) +
                       (uVar16 & 0xffff) * 0x20;
              *(uint *)(lVar19 + 0xc) = *(uint *)(lVar19 + 0xc) | 0x200000;
            }
            while (uVar5 != 0) {
              uVar15 = (ulong)uVar5;
              lVar19 = lVar20 + (uVar27 & 0xffff) * 0x20;
              lVar20 = *(long *)(lVar23 + (long)((int)uVar5 >> 0x10) * 8);
              lVar3 = lVar20 + (uVar15 & 0xffff) * 0x20;
              *(uint *)(lVar3 + 0x10) = uVar30;
              *(int *)(lVar3 + 0x1c) = (int)uVar27;
              *(uint *)(lVar19 + 0x18) = uVar5;
              uVar27 = uVar15;
              uVar5 = *(uint *)(lVar3 + 0x18);
            }
            if (iVar11 == 0) {
              iVar8 = *(int *)param_2 + -1;
            }
            else {
              iVar8 = *(int *)(this + 8);
            }
            x_AddResult(this + 0x20,"unended_start_tag",*(undefined8 *)psVar26,0,*puVar2,iVar8);
            uVar5 = (int)uVar28 - 1;
            uVar28 = (ulong)uVar5;
            local_80 = CONCAT44(local_80._4_4_,uVar5);
            psVar26 = psVar26 + -0x40;
            uVar30 = uVar29;
            if (uVar5 == uVar29) break;
            lVar23 = **(long **)(this + 0x78);
            uVar27 = uVar16;
          }
        }
        if (iVar11 == -2) {
          if (local_a0 != local_90) {
            operator_delete(local_a0);
          }
          if (local_e8 != (string *)0x0) {
            psVar26 = local_e8 + *(ulong *)(local_e8 + -8) * 0x40;
            while (psVar26 != local_e8) {
              psVar24 = psVar26 + -0x40;
              psVar18 = psVar26 + -0x30;
              psVar26 = psVar24;
              if (*(string **)psVar24 != psVar18) {
                operator_delete(*(string **)psVar24);
              }
            }
            operator_delete__(local_e8 + -8);
          }
          return local_d8;
        }
        local_80 = CONCAT44(local_80._4_4_,uVar30 - 1);
        uVar16 = (ulong)*(uint *)(*(long *)(**(long **)(this + 0x78) +
                                           (long)((int)uVar16 >> 0x10) * 8) +
                                  (uVar16 & 0xffff) * 0x20 + 0x10);
      }
    }
    if ((uint)local_80 == 0) {
      lVar20 = **(long **)(this + 0x78);
    }
    else {
      psVar26 = local_e8 +
                (-(ulong)((uint)local_80 >> 0x1f) & 0xffffffc000000000 |
                (local_80 & 0xffffffff) << 6);
      uVar27 = uVar16;
      uVar29 = (uint)local_80;
      do {
        uVar5 = uVar29 - 1;
        pcVar31 = *(char **)psVar26;
        iVar1 = (*(int *)(param_2 + 4) - *(int *)param_2) + 1;
        iVar12 = x_StrNCmp((char *)(*(long *)(param_2 + 0x10) + (long)*(int *)param_2),pcVar31,iVar1
                           ,*(uint *)(param_2 + 0x18) & 8);
        iVar4 = (int)uVar27 >> 0x10;
        if ((iVar12 == 0) &&
           ((uVar13 = (uint)(byte)pcVar31[iVar1], uVar13 == 0 ||
            ((uVar13 = uVar13 - 0x20, (uVar13 & 0xff) < 0x3e &&
             ((&DAT_00423ca0)[(int)uVar13] != '\0')))))) {
          lVar23 = (uVar27 & 0xffff) * 0x20;
          lVar19 = *(long *)(**(long **)(this + 0x78) + (long)iVar4 * 8);
          lVar20 = lVar19 + lVar23;
          *(uint *)(lVar20 + 4) = (local_ac - *(int *)(lVar19 + lVar23)) + uStack_a8;
          *(ushort *)(lVar20 + 10) =
               *(ushort *)(lVar20 + 10) & 0x3f | (ushort)((uStack_a8 & 0x3ff) << 6);
          goto LAB_003154fc;
        }
        psVar26 = psVar26 + -0x40;
        lVar20 = **(long **)(this + 0x78);
        uVar27 = (ulong)*(uint *)(*(long *)(lVar20 + (long)iVar4 * 8) + (uVar27 & 0xffff) * 0x20 +
                                 0x10);
        uVar29 = uVar5;
      } while (uVar5 != 0);
    }
    lVar23 = *(long *)(param_2 + 0x10);
    lVar19 = *(long *)(lVar20 + lVar21) + lVar9;
    local_d0[0] = auStack_c0;
    lVar20 = *(long *)(lVar20 + (long)iVar8 * 8) + (uVar16 & 0xffff) * 0x20;
    *(uint *)(lVar19 + 0xc) = *(uint *)(lVar19 + 0xc) | 0x800000;
    *(uint *)(lVar20 + 0xc) = *(uint *)(lVar20 + 0xc) | 0x200000;
    lVar23 = lVar23 + *(int *)param_2;
    FUN_0030b5f0(local_d0,lVar23,lVar23 + ((*(int *)(param_2 + 4) - *(int *)param_2) + 1));
                    /* try { // try from 003158a4 to 003158a7 has its CatchHandler @ 00315b94 */
    x_AddResult(this + 0x20,"lone_end_tag",local_d0[0],0,local_ac,0xffffffff);
    if (local_d0[0] != auStack_c0) {
      operator_delete(local_d0[0]);
    }
  } while( true );
}

