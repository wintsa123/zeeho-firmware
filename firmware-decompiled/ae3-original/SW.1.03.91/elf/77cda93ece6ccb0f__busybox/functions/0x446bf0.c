// 功能：功能未能确认；检查 param_3 与掩码 0x810 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00446bf0
// address: 0x446bf0
// body: available
// range: 0x446bf0-0x446fa3 inclusive
// range: 0x446fa8-0x447223 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x446fa0 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x447220 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00446bf0(undefined8 param_1,undefined8 param_2,uint param_3,code *param_4,ulong *param_5,
            long param_6)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  undefined4 *puVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined1 *puVar10;
  long *plVar11;
  ulong uVar12;
  long *plVar13;
  undefined1 *puVar14;
  uint uVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long *plVar19;
  long *plVar20;
  undefined1 auStack_4f0 [128];
  long *local_3f8;
  ulong local_3f0;
  uint local_3d0;
  undefined4 local_3c0;
  ulong local_3b8;
  undefined1 auStack_3a8 [128];
  long local_328 [2];
  undefined1 local_316;
  undefined1 auStack_315 [261];
  long local_210;
  undefined8 local_208;
  
  puVar14 = auStack_4f0 + 0x80;
  lVar4 = FUN_00401240(param_2);
  uVar15 = param_3 & 0x40;
  local_210 = 0;
  local_208 = 0x40;
  iVar3 = FUN_00446b60(param_1,(param_3 & 0x40) == 0);
  if (iVar3 == 0) {
    if ((param_3 & 0x810) == 0) {
      lVar18 = FUN_00401240(param_1);
      if (((ulong)(lVar4 + lVar18 + param_6 + 0x212) < 0x8001) ||
         (iVar3 = FUN_004633d8(), iVar3 != 0)) {
        bVar2 = true;
        puVar14 = auStack_4f0 + (0x80 - (lVar4 + lVar18 + 0x20U & 0xfffffffffffffff0));
      }
      else {
        puVar14 = (undefined1 *)FUN_00437870(lVar4 + 2 + lVar18);
        bVar2 = false;
        if (puVar14 == (undefined1 *)0x0) {
          return 1;
        }
      }
      puVar10 = (undefined1 *)FUN_0043b060(puVar14,param_2,lVar4);
      *puVar10 = 0x2f;
      FUN_00401d00(puVar10 + 1,param_1,lVar18 + 1);
      if ((param_3 >> 9 & 1) == 0) {
        iVar3 = FUN_0045e7a0(0,puVar14,local_328);
      }
      else {
        iVar3 = (*(code *)param_5[8])(puVar14,local_328);
      }
      local_3d0 = param_3 | (uint)(iVar3 == 0) << 4;
      if (!bVar2) {
        FUN_00437fd0(puVar14);
      }
    }
    else {
      local_3d0 = param_3 | 0x10;
    }
LAB_00446eb8:
    plVar11 = &local_210;
    lVar18 = 0;
    puVar5 = (undefined4 *)0x0;
    plVar20 = plVar11;
LAB_00446ed0:
    uVar8 = 3;
    if ((local_3d0 >> 4 & 1) == 0) goto LAB_00446edc;
    lVar4 = FUN_00401240(param_1);
    lVar7 = FUN_00437870(lVar4 + 1);
    plVar11[lVar18 + 2] = lVar7;
    if (lVar7 != 0) {
      lVar18 = lVar18 + 1;
      puVar14 = (undefined1 *)FUN_0043b060(lVar7,param_1,lVar4);
      *puVar14 = 0;
      local_3b8 = 1;
      goto LAB_00446fc8;
    }
  }
  else {
    if ((param_3 >> 9 & 1) == 0) {
      puVar5 = (undefined4 *)FUN_00443c50(param_2);
      if (puVar5 == (undefined4 *)0x0) goto LAB_004470d8;
      local_3c0 = *puVar5;
    }
    else {
      puVar5 = (undefined4 *)(*(code *)param_5[6])(param_2);
      local_3c0 = 0xffffffff;
      if (puVar5 == (undefined4 *)0x0) {
LAB_004470d8:
        lVar4 = tpidr_el0;
        if ((*(int *)((undefined *)0x80 + lVar4) != 0x14) &&
           (((param_4 != (code *)0x0 && (iVar3 = (*param_4)(param_2), iVar3 != 0)) ||
            ((param_3 & 1) != 0)))) {
          return 2;
        }
        local_3d0 = param_3;
        goto LAB_00446eb8;
      }
    }
    local_3f0 = param_6 + 0x210;
    if ((param_3 & 0x40) != 0) {
      uVar15 = 2;
    }
    local_3b8 = 0;
    lVar18 = 0;
    local_3d0 = param_3 | 0x100;
    plVar20 = &local_210;
    plVar19 = plVar20;
LAB_00446ccc:
    if ((param_3 & 0x200) != 0) goto LAB_00446dd8;
LAB_00446cd0:
    plVar6 = (long *)FUN_00443ca8(puVar5);
    if (plVar6 != (long *)0x0) {
      lVar7 = *plVar6;
      plVar11 = plVar19;
      do {
        plVar19 = plVar11;
        if ((lVar7 == 0) ||
           (((param_3 & 0x2000) != 0 &&
            ((*(byte *)((long)plVar6 + 0x12) & 0xfb) != 0 && *(byte *)((long)plVar6 + 0x12) != 10)))
           ) goto LAB_00446ccc;
        lVar7 = (long)plVar6 + 0x13;
        uVar8 = FUN_0044bc28(param_1,lVar7,uVar15 | (uint)((param_3 & 0x80) == 0) << 2);
        if ((int)uVar8 != 0) goto LAB_00446ccc;
        if (*(char *)((long)plVar6 + 0x12) == '\0' || *(char *)((long)plVar6 + 0x12) == '\n') {
          if ((param_3 & 0x200) == 0) {
            iVar3 = FUN_0045e8c0(uVar8,local_3c0,lVar7,auStack_3a8,0);
            if (iVar3 != 0) goto LAB_00446cd0;
          }
          else {
            iVar3 = FUN_00446a68(param_2,lVar4,lVar7,param_5 + 8);
            if (iVar3 == 0) goto LAB_00446ccc;
          }
        }
        if (lVar18 == plVar11[1]) {
          lVar16 = (lVar18 * 2 + 2) * 8;
          uVar12 = local_3f0 + lVar16;
          if ((uVar12 < 0x8001) || (iVar3 = FUN_004633d8(uVar12), iVar3 != 0)) {
            lVar16 = -(lVar16 + 0x10);
            plVar20 = (long *)(puVar14 + lVar16);
            plVar19 = (long *)(puVar14 + lVar16);
            puVar14 = puVar14 + lVar16;
            local_3f0 = uVar12;
          }
          else {
            plVar19 = (long *)FUN_00437870(lVar16);
            if (plVar19 == (long *)0x0) goto LAB_00446f4c;
          }
          *plVar19 = (long)plVar11;
          plVar19[1] = lVar18 * 2;
          lVar18 = 0;
        }
        lVar16 = FUN_00401240(lVar7);
        lVar9 = FUN_00437870(lVar16 + 1);
        plVar19[lVar18 + 2] = lVar9;
        plVar11 = plVar19;
        if (lVar9 == 0) goto LAB_00446f4c;
        lVar18 = lVar18 + 1;
        puVar10 = (undefined1 *)FUN_0043b060(lVar9,lVar7,lVar16);
        *puVar10 = 0;
        local_3b8 = local_3b8 + 1;
        if ((param_3 & 0x200) == 0) goto LAB_00446cd0;
LAB_00446dd8:
        plVar11 = (long *)(*(code *)param_5[5])(puVar5);
        if (plVar11 == (long *)0x0) break;
        plVar6 = local_328;
        lVar7 = FUN_00401240((long)plVar11 + 0x13);
        FUN_00401d00(auStack_315,(long)plVar11 + 0x13,lVar7 + 1);
        lVar7 = *plVar11;
        local_328[0] = lVar7;
        local_316 = *(undefined1 *)((long)plVar11 + 0x12);
        plVar11 = plVar19;
      } while( true );
    }
    plVar11 = plVar19;
    if (local_3b8 == 0) goto LAB_00446ed0;
LAB_00446fc8:
    local_3f8 = &local_210;
    if (*param_5 <= ~param_5[2]) {
      uVar12 = *param_5 + param_5[2];
      if (uVar12 <= ~local_3b8) {
        lVar4 = uVar12 + local_3b8;
        if (lVar4 != -1) {
          uVar12 = lVar4 + 1;
          if (uVar12 < 0x2000000000000000) {
            uVar12 = FUN_00438090(param_5[1],uVar12 * 8);
            if (uVar12 != 0) {
              while( true ) {
                if (lVar18 != 0) {
                  uVar17 = *param_5;
                  plVar19 = plVar11 + 2;
                  plVar6 = (long *)(uVar12 + (uVar17 + param_5[2]) * 8);
                  do {
                    plVar13 = plVar19 + 1;
                    *plVar6 = *plVar19;
                    plVar19 = plVar13;
                    plVar6 = plVar6 + 1;
                  } while (plVar13 != plVar11 + lVar18 + 2);
                  *param_5 = lVar18 + uVar17;
                }
                plVar19 = (long *)*plVar11;
                if (plVar19 == (long *)0x0) break;
                lVar18 = plVar19[1];
                if (plVar11 == plVar20) {
                  plVar11 = plVar19;
                  plVar20 = plVar19;
                }
                else {
                  FUN_00437fd0(plVar11);
                  plVar11 = plVar19;
                }
              }
              if (plVar11 != local_3f8) {
                    /* WARNING: Subroutine does not return */
                FUN_004154f0("old == &init_names","../posix/glob.c",0x6b2,"glob_in_dir");
              }
              uVar8 = 0;
              param_5[1] = uVar12;
              *(undefined8 *)(uVar12 + (param_5[2] + *param_5) * 8) = 0;
              *(uint *)(param_5 + 3) = local_3d0;
              goto LAB_00446edc;
            }
          }
        }
      }
    }
  }
LAB_00446f4c:
  while( true ) {
    lVar4 = 0;
    plVar19 = plVar11 + 2;
    if (lVar18 == 0) {
      plVar19 = (long *)*plVar11;
    }
    else {
      do {
        lVar4 = lVar4 + 1;
        FUN_00437fd0(*plVar19);
        plVar19 = plVar19 + 1;
      } while (lVar18 != lVar4);
      plVar19 = (long *)*plVar11;
    }
    if (plVar19 == (long *)0x0) break;
    lVar18 = plVar19[1];
    if (plVar11 == plVar20) {
      plVar11 = plVar19;
      plVar20 = plVar19;
    }
    else {
      FUN_00437fd0(plVar11);
      plVar11 = plVar19;
    }
  }
  local_3f8 = &local_210;
  uVar8 = 1;
  if (plVar11 != local_3f8) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("old == &init_names","../posix/glob.c",0x698,"glob_in_dir");
  }
LAB_00446edc:
  if (puVar5 != (undefined4 *)0x0) {
    lVar4 = tpidr_el0;
    uVar1 = *(undefined4 *)((undefined *)0x80 + lVar4);
    if ((local_3d0 >> 9 & 1) == 0) {
      FUN_00443c60(puVar5);
    }
    else {
      (*(code *)param_5[4])(puVar5);
    }
    *(undefined4 *)((undefined *)0x80 + lVar4) = uVar1;
  }
  return uVar8;
}

