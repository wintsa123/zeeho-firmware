// 功能：功能未能确认；可见对 png_chunk_error、png_chunk_benign_error 的调用。
// rea decompile_all
// name: FUN_00116c20
// address: 0x116c20
// body: available
// range: 0x116c20-0x116edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x116c54 to 0x104d80 png_chunk_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x116c94 to 0x104f30 png_chunk_benign_error (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x116e9c to 0x1054d0 png_free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00116c20(long param_1,long param_2,uint param_3)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  ulong uVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  
  if ((*(uint *)(param_1 + 0x19c) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  uVar8 = (ulong)param_3;
  if ((*(uint *)(param_1 + 0x19c) >> 2 & 1) == 0) {
    if ((param_2 == 0) || ((*(uint *)(param_2 + 8) >> 10 & 1) == 0)) {
      pcVar7 = (char *)FUN_00114b44(param_1,param_3 + 1,2);
      if (pcVar7 == (char *)0x0) {
        FUN_00114e50(param_1,uVar8);
      }
      else {
        FUN_00114d7c(param_1,pcVar7,param_3);
        iVar4 = FUN_00114e50(param_1,0);
        if (iVar4 != 0) {
          return;
        }
        pcVar7[uVar8] = '\0';
        for (pcVar9 = pcVar7; *pcVar9 != '\0'; pcVar9 = pcVar9 + 1) {
        }
        if ((long)(pcVar7 + uVar8) - (long)pcVar9 < 0xd) {
          pcVar7 = "invalid";
          goto LAB_00116c74;
        }
        bVar2 = pcVar9[10];
        iVar4 = (uint)(byte)pcVar9[1] * 0x1000000 + (uint)(byte)pcVar9[2] * 0x10000 +
                (uint)CONCAT11(pcVar9[3],pcVar9[4]);
        if ((pcVar9[1] & 0x80U) != 0) {
          iVar4 = -(-iVar4 & 0x7fffffffU);
        }
        bVar3 = pcVar9[9];
        iVar1 = (uint)(byte)pcVar9[5] * 0x1000000 + (uint)(byte)pcVar9[6] * 0x10000 +
                (uint)CONCAT11(pcVar9[7],pcVar9[8]);
        if ((pcVar9[5] & 0x80U) != 0) {
          iVar1 = -(-iVar1 & 0x7fffffffU);
        }
        uVar11 = (uint)bVar2;
        if (((bVar3 == 0 && uVar11 != 2) || ((byte)(bVar3 - 1) < 2 && uVar11 != 3)) ||
           (bVar3 == 3 && uVar11 != 4)) {
          pcVar7 = "invalid parameter count";
          goto LAB_00116c74;
        }
        if (3 < bVar3) {
          png_chunk_benign_error(param_1,"unrecognized equation type");
        }
        for (pcVar10 = pcVar9 + 0xb; *pcVar10 != '\0'; pcVar10 = pcVar10 + 1) {
        }
        lVar5 = png_malloc_warn(param_1,(ulong)bVar2 << 3);
        if (lVar5 != 0) {
          lVar6 = 0;
          do {
            if ((int)uVar11 <= (int)lVar6) {
              png_set_pCAL(param_1,param_2,pcVar7,iVar4,iVar1,bVar3,uVar11,pcVar9 + 0xb,lVar5);
              png_free(param_1,lVar5);
              return;
            }
            pcVar10 = pcVar10 + 1;
            *(char **)(lVar5 + lVar6 * 8) = pcVar10;
            while( true ) {
              if (pcVar7 + uVar8 < pcVar10) {
                png_free(param_1,lVar5);
                pcVar7 = "invalid data";
                goto LAB_00116c74;
              }
              if (*pcVar10 == '\0') break;
              pcVar10 = pcVar10 + 1;
            }
            lVar6 = lVar6 + 1;
          } while( true );
        }
      }
      pcVar7 = "out of memory";
    }
    else {
      FUN_00114e50(param_1,uVar8);
      pcVar7 = "duplicate";
    }
  }
  else {
    FUN_00114e50(param_1,uVar8);
    pcVar7 = "out of place";
  }
LAB_00116c74:
  png_chunk_benign_error(param_1,pcVar7);
  return;
}

