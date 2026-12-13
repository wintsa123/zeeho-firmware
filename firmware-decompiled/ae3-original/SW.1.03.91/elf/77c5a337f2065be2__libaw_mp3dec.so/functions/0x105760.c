// 功能：功能未能确认；可见对 ExtractI4、ExtractIn 的调用。
// rea decompile_all
// name: GETTAG_VBRI
// address: 0x105760
// body: available
// range: 0x105760-0x1057b3 inclusive
// range: 0x1057b8-0x105873 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void GETTAG_VBRI(long param_1,long param_2)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  
  lVar4 = **(long **)(param_2 + 0x10);
  iVar1 = ExtractI4(param_1 + 0x24);
  if (iVar1 == 0x56425249) {
    uVar2 = ExtractI4(param_1 + 0x32);
    *(undefined4 *)(lVar4 + 0x88) = uVar2;
    iVar1 = ExtractIn(param_1 + 0x36,2);
    *(int *)(lVar4 + 0x98) = iVar1;
    if (0 < iVar1) {
      *(undefined4 *)(lVar4 + 0x78) = 1;
      pvVar3 = malloc((long)(iVar1 << 2));
      *(void **)(lVar4 + 0xa0) = pvVar3;
      iVar1 = ExtractIn(param_1 + 0x3a,2);
      uVar2 = ExtractIn(param_1 + 0x3c,2);
      *(undefined4 *)(lVar4 + 0x94) = uVar2;
      if (0 < *(int *)(lVar4 + 0x98)) {
        lVar7 = 0;
        iVar6 = 0;
        lVar5 = param_1 + 0x3e;
        do {
          lVar8 = *(long *)(lVar4 + 0xa0);
          iVar6 = iVar6 + 1;
          uVar2 = ExtractIn(lVar5,iVar1);
          *(undefined4 *)(lVar8 + lVar7) = uVar2;
          lVar7 = lVar7 + 4;
          lVar5 = lVar5 + iVar1;
        } while (iVar6 < *(int *)(lVar4 + 0x98));
        return;
      }
    }
  }
  return;
}

