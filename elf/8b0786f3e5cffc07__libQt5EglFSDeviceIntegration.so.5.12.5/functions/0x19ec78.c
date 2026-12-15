// 功能：功能未能确认；可见将 3 写入 lVar11 偏移 0x22c 处的操作。
// rea decompile_all
// name: FUN_0019ec78
// address: 0x19ec78
// body: available
// range: 0x19ec78-0x19f03f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x19ee80 to 0x18d1b0 FUN_0018d1b0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0019ec78(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined4 uVar9;
  int iVar10;
  long lVar11;
  long *plVar12;
  undefined8 uVar13;
  char *pcVar14;
  long lVar15;
  code *pcVar16;
  ulong uVar17;
  char cVar18;
  undefined8 *puVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  
  puVar19 = (undefined8 *)*param_1;
  uVar20 = *(uint *)((long)puVar19 + 0x14);
  lVar11 = *(long *)*puVar19;
  lVar3 = ((long *)*puVar19)[1];
  uVar2 = uVar20 & 8;
  if ((uVar20 >> 3 & 1) == 0) {
    uVar22 = uVar20 & 1;
    if ((uVar20 >> 2 & 1) == 0) {
      uVar1 = 0;
      goto LAB_0019ecc8;
    }
    uVar21 = 1;
    uVar1 = 1;
    if (*(int *)(param_1 + 4) != 0) goto LAB_0019ecc8;
    bVar8 = true;
  }
  else {
    uVar22 = 0;
    uVar1 = 0;
LAB_0019ecc8:
    uVar21 = uVar1;
    bVar8 = false;
  }
  FUN_0019ccd8(lVar11,0);
  uVar5 = *(uint *)((long)puVar19 + 0xc);
  uVar1 = (*(uint *)((long)puVar19 + 0x14) & 3) + 1;
  if ((*(uint *)((long)puVar19 + 0x14) & 8) != 0) {
    uVar1 = 1;
  }
  uVar7 = 0;
  if (uVar1 != 0) {
    uVar7 = 0x7fffffff / uVar1;
  }
  if (uVar7 < uVar5) {
    pcVar14 = "image row stride too large";
    plVar12 = (long *)*puVar19;
  }
  else {
    uVar1 = uVar5 * uVar1;
    if (*(int *)(param_1 + 2) == 0) {
      *(uint *)(param_1 + 2) = uVar1;
    }
    uVar6 = *(uint *)(param_1 + 2);
    uVar7 = -uVar6;
    if (-1 < (int)uVar6) {
      uVar7 = uVar6;
    }
    if (uVar7 < uVar1) {
      pcVar14 = "supplied row stride too small";
      plVar12 = (long *)*puVar19;
    }
    else {
      uVar17 = (ulong)*(uint *)(puVar19 + 2);
      if (uVar17 * uVar1 >> 0x20 == 0) {
        if (uVar2 == 0) {
          uVar9 = 0x10;
          if (!bVar8) {
            uVar9 = 8;
          }
          FUN_0019b724(lVar11,lVar3,uVar5,uVar17,uVar9,(uVar20 & 1) << 2 | uVar20 & 2,0,0,0);
        }
        else {
          if ((param_1[3] == 0) || (uVar1 = *(uint *)((long)puVar19 + 0x1c), uVar1 == 0)) {
            pcVar14 = "no color-map for color-mapped image";
            plVar12 = (long *)*puVar19;
            goto LAB_0019ee7c;
          }
          if (uVar1 < 0x11) {
            if (uVar1 < 5) {
              cVar18 = (2 < uVar1) + '\x01';
            }
            else {
              cVar18 = '\x04';
            }
          }
          else {
            cVar18 = '\b';
          }
          FUN_0019b724(lVar11,lVar3,uVar5,uVar17,cVar18,3,0,0,0);
          FUN_0019d6b0(param_1);
        }
        if (bVar8) {
          FUN_0019b5dc(lVar11,lVar3,100000);
          if ((*(uint *)(puVar19 + 3) & 1) == 0) {
            FUN_0019b138(lVar11,lVar3,0x7a26,0x8084,64000,33000,30000,60000,15000,6000);
          }
        }
        else if ((*(uint *)(puVar19 + 3) & 1) == 0) {
          FUN_0019bef8(lVar11,lVar3,0);
        }
        else {
          FUN_0019b5dc(lVar11,lVar3,0xb18f);
        }
        FUN_0019dca4(lVar11,lVar3);
        if (bVar8) {
          FUN_0019ce60(lVar11);
        }
        if ((uVar20 >> 4 & 1) != 0) {
          if ((uVar2 == 0) && ((uVar20 >> 1 & 1) != 0)) {
            FUN_0019ce4c(lVar11);
          }
          uVar20 = uVar20 & 0xffffffef;
        }
        if ((uVar20 >> 5 & 1) != 0) {
          if ((uVar2 == 0) && ((uVar20 & 1) != 0)) {
            FUN_0019cfd4(lVar11);
          }
          uVar20 = uVar20 & 0xffffffdf;
        }
        if ((uVar2 != 0) && (*(uint *)((long)puVar19 + 0x1c) < 0x11)) {
          FUN_0019ce80(lVar11);
        }
        if ((uVar20 & 0xfffffff0) == 0) {
          lVar15 = param_1[1];
          lVar4 = (long)*(int *)(param_1 + 2) << 1;
          if (uVar21 == 0) {
            lVar4 = (long)*(int *)(param_1 + 2);
          }
          if (lVar4 < 0) {
            lVar15 = lVar15 - lVar4 * (ulong)(*(int *)(puVar19 + 2) - 1);
          }
          param_1[5] = lVar15;
          param_1[6] = lVar4;
          if (((*(uint *)(puVar19 + 3) >> 1 & 1) != 0) && (FUN_0019eae4(lVar11,0,0), lVar11 != 0)) {
            *(undefined4 *)(lVar11 + 0x22c) = 3;
          }
          if (((uVar21 & uVar22) == 0) && ((uVar2 != 0 || (*(int *)(param_1 + 4) == 0)))) {
            lVar4 = param_1[6];
            lVar15 = param_1[5];
            for (iVar10 = *(int *)(puVar19 + 2); iVar10 != 0; iVar10 = iVar10 + -1) {
              FUN_0019e1e0(lVar11,lVar15);
              lVar15 = lVar15 + lVar4;
            }
          }
          else {
            uVar13 = FUN_0018d5b8(lVar11,lVar3);
            uVar13 = FUN_0018e624(lVar11,uVar13);
            param_1[7] = uVar13;
            if (bVar8) {
              pcVar16 = FUN_0019e7a4;
            }
            else {
              pcVar16 = FUN_0019e5cc;
            }
            iVar10 = FUN_0018d4d4(puVar19,pcVar16,param_1);
            param_1[7] = 0;
            FUN_0018e740(lVar11,uVar13);
            if (iVar10 == 0) {
              return 0;
            }
          }
          FUN_0019df68(lVar11,lVar3);
          return 1;
        }
        pcVar14 = "png_write_image: unsupported transformation";
        goto LAB_0019ee80;
      }
      plVar12 = (long *)*puVar19;
      pcVar14 = "memory image too large";
    }
  }
LAB_0019ee7c:
  lVar11 = *plVar12;
LAB_0019ee80:
                    /* WARNING: Subroutine does not return */
  FUN_0018d1b0(lVar11,pcVar14);
}

