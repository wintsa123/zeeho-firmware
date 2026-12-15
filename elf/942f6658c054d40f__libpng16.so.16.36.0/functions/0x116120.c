// 功能：功能未能确认；可见对 png_chunk_error、png_malloc_warn 的调用。
// rea decompile_all
// name: FUN_00116120
// address: 0x116120
// body: available
// range: 0x116120-0x1163a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1161a8 to 0x104d80 png_chunk_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00116120(long param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  ushort *puVar5;
  char *pcVar6;
  byte *pbVar7;
  byte *pbVar8;
  char *local_20;
  char local_18;
  ushort *local_10;
  uint local_8;
  
  iVar2 = *(int *)(param_1 + 0x49c);
  if (iVar2 == 0) {
LAB_00116194:
    if ((*(uint *)(param_1 + 0x19c) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      png_chunk_error(param_1,"missing IHDR");
    }
    if ((*(uint *)(param_1 + 0x19c) >> 2 & 1) == 0) {
      pcVar6 = (char *)FUN_00114b44(param_1,param_3 + 1,2);
      if (pcVar6 != (char *)0x0) {
        FUN_00114d7c(param_1,pcVar6,param_3);
        iVar2 = FUN_00114e50(param_1,0);
        if (iVar2 != 0) {
          return;
        }
        pcVar6[param_3] = '\0';
        pcVar4 = pcVar6;
        while (*pcVar4 != '\0') {
          pcVar4 = pcVar4 + 1;
        }
        if ((param_3 < 2) || (pcVar6 + (param_3 - 2) < pcVar4 + 1)) {
          pcVar6 = "malformed sPLT chunk";
        }
        else {
          pbVar8 = (byte *)(pcVar4 + 2);
          local_18 = pcVar4[1];
          param_3 = param_3 - ((int)pbVar8 - (int)pcVar6);
          uVar3 = 10;
          if (local_18 == '\b') {
            uVar3 = 6;
          }
          uVar1 = 0;
          if (uVar3 != 0) {
            uVar1 = param_3 / uVar3;
          }
          if (param_3 == uVar1 * uVar3) {
            local_8 = uVar1;
            local_10 = (ushort *)png_malloc_warn(param_1,(ulong)uVar1 * 10);
            iVar2 = 0;
            puVar5 = local_10;
            if (local_10 != (ushort *)0x0) {
              for (; iVar2 < (int)local_8; iVar2 = iVar2 + 1) {
                if (local_18 == '\b') {
                  *puVar5 = (ushort)*pbVar8;
                  pbVar7 = pbVar8 + 4;
                  puVar5[1] = (ushort)pbVar8[1];
                  puVar5[2] = (ushort)pbVar8[2];
                  puVar5[3] = (ushort)pbVar8[3];
                }
                else {
                  *puVar5 = CONCAT11(*pbVar8,pbVar8[1]);
                  puVar5[1] = CONCAT11(pbVar8[2],pbVar8[3]);
                  puVar5[2] = CONCAT11(pbVar8[4],pbVar8[5]);
                  pbVar7 = pbVar8 + 8;
                  puVar5[3] = CONCAT11(pbVar8[6],pbVar8[7]);
                }
                pbVar8 = pbVar7 + 2;
                puVar5[4] = CONCAT11(*pbVar7,pbVar7[1]);
                puVar5 = puVar5 + 5;
              }
              local_20 = pcVar6;
              png_set_sPLT(param_1,param_2,&local_20,1);
              png_free(param_1,local_10);
              return;
            }
            pcVar6 = "sPLT chunk requires too much memory";
            local_10 = (ushort *)0x0;
          }
          else {
            pcVar6 = "sPLT chunk has bad length";
          }
        }
        png_warning(param_1,pcVar6);
        return;
      }
      FUN_00114e50(param_1,param_3);
      pcVar6 = "out of memory";
    }
    else {
      FUN_00114e50(param_1,(ulong)param_3);
      pcVar6 = "out of place";
    }
    png_chunk_benign_error(param_1,pcVar6);
  }
  else {
    if (iVar2 != 1) {
      *(int *)(param_1 + 0x49c) = iVar2 + -1;
      if (iVar2 + -1 != 1) goto LAB_00116194;
      png_warning(param_1,"No space in chunk cache for sPLT");
    }
    FUN_00114e50(param_1,param_3);
  }
  return;
}

