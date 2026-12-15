// 功能：功能未能确认；可见对 gpg_err_code_from_syserror、memcpy 的调用。
// rea decompile_all
// name: FUN_00126614
// address: 0x126614
// body: available
// range: 0x126614-0x126923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x126680 to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00126614(undefined8 param_1,undefined8 param_2,int param_3,undefined4 param_4,size_t param_5
                )

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  undefined8 *__s2;
  ulong uVar8;
  byte *pbVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  byte *pbVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  byte *local_8;
  
  uVar4 = param_3 + 7U >> 3;
  uVar13 = (ulong)uVar4;
  local_8 = (byte *)0x0;
  uVar7 = FUN_0011fe00(param_4);
  uVar7 = uVar7 & 0xffffffff;
  if (uVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0010dd34(&DAT_0016e414,"rsa-common.c",0x39e,"_gcry_rsa_pss_verify");
  }
  uVar1 = uVar7 + param_5 + 8;
  uVar15 = (uVar13 - uVar7) - 1;
  uVar3 = uVar15;
  if (uVar15 < uVar1) {
    uVar3 = uVar1;
  }
  uVar14 = uVar3 + uVar7;
  __s2 = (undefined8 *)FUN_0010ef94(uVar14);
  if (__s2 == (undefined8 *)0x0) {
    iVar5 = gpg_err_code_from_syserror();
  }
  else {
    iVar5 = FUN_00166324(0,(undefined1 *)((long)__s2 + uVar3),param_1,uVar7);
    if (iVar5 == 0) {
      iVar5 = FUN_00166324(&local_8,0,param_2,uVar13);
      if (iVar5 == 0) {
        if (uVar13 < uVar7 + param_5 + 2) {
          iVar5 = 0x42;
        }
        else {
          if ((local_8[uVar13 - 1] == 0xbc) &&
             (uVar2 = 0xff >> ((param_3 + 7U & 0xfffffff8) - param_3 & 0x1f),
             ((uint)*local_8 & (uVar2 ^ 0xffffffff)) == 0)) {
            pbVar9 = local_8 + uVar15;
            FUN_001255d4(__s2,uVar15,pbVar9,uVar7,param_4);
            pbVar12 = local_8;
            for (uVar8 = 0; uVar8 < uVar15; uVar8 = uVar8 + 1) {
              local_8[uVar8] = local_8[uVar8] ^ *(byte *)((long)__s2 + uVar8);
            }
            *local_8 = (byte)uVar2 & *local_8;
            lVar16 = (uVar13 - uVar7) - param_5;
            uVar8 = lVar16 - 2;
            for (uVar15 = 0; uVar15 < uVar8; uVar15 = uVar15 + 1) {
              if (local_8[uVar15] != 0) goto LAB_00126770;
            }
            if ((uVar8 == uVar15) && (local_8[uVar8] == 1)) {
              *__s2 = 0;
              memcpy(__s2 + 1,(undefined1 *)((long)__s2 + uVar3),uVar7);
              memcpy((undefined1 *)((long)__s2 + uVar7 + 8),pbVar12 + lVar16 + -1,param_5);
              FUN_0011f614(param_4,__s2,__s2,uVar1);
              iVar6 = memcmp(pbVar9,__s2,uVar7);
              if (iVar6 == 0) goto LAB_001266c0;
            }
          }
LAB_00126770:
          iVar5 = 8;
        }
      }
    }
  }
LAB_001266c0:
  if (local_8 != (byte *)0x0) {
    pbVar9 = local_8;
    if (7 < uVar4) {
      uVar7 = uVar13 - 8 >> 3;
      do {
        pbVar12 = pbVar9 + 8;
        pbVar9[0] = 0;
        pbVar9[1] = 0;
        pbVar9[2] = 0;
        pbVar9[3] = 0;
        pbVar9[4] = 0;
        pbVar9[5] = 0;
        pbVar9[6] = 0;
        pbVar9[7] = 0;
        pbVar9 = pbVar12;
      } while (pbVar12 != local_8 + uVar7 * 8 + 8);
      uVar13 = (uVar13 - 8) + uVar7 * -8;
      pbVar9 = local_8 + (uVar7 + 1) * 8;
    }
    pbVar12 = pbVar9 + uVar13;
    for (; pbVar9 != pbVar12; pbVar9 = pbVar9 + 1) {
      *pbVar9 = 0;
    }
    FUN_0010f0e4(local_8);
  }
  if (__s2 != (undefined8 *)0x0) {
    if (uVar14 < 8) {
      puVar10 = __s2;
    }
    else {
      uVar7 = uVar14 - 8 >> 3;
      puVar10 = __s2;
      do {
        puVar11 = puVar10 + 1;
        *puVar10 = 0;
        puVar10 = puVar11;
      } while (puVar11 != __s2 + uVar7 + 1);
      uVar14 = uVar14 & 7;
      puVar10 = __s2 + uVar7 + 1;
    }
    puVar11 = (undefined8 *)((long)puVar10 + uVar14);
    for (; puVar10 != puVar11; puVar10 = (undefined8 *)((long)puVar10 + 1)) {
      *(undefined1 *)puVar10 = 0;
    }
    FUN_0010f0e4(__s2);
  }
  return iVar5;
}

