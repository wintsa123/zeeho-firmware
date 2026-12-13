// 功能：功能未能确认；函数体调用了 FUN_00437870、FUN_00431e90。
// rea decompile_all
// name: FUN_0042a7b8
// address: 0x42a7b8
// body: available
// range: 0x42a7b8-0x42a89b inclusive
// range: 0x42a8a0-0x42a8b3 inclusive
// range: 0x42a8b8-0x42a8d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0042a7b8(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  uint *puVar1;
  long lVar2;
  uint *puVar3;
  
  puVar1 = (uint *)FUN_00437870(0x228);
  if (puVar1 == (uint *)0x0) {
    puVar3 = (uint *)0x0;
  }
  else {
    *(uint **)(puVar1 + 0x22) = puVar1 + 0x38;
    FUN_00431e90(puVar1,0,0,puVar1 + 0x3c,&DAT_004f1910);
    *(undefined **)(puVar1 + 0x36) = &DAT_004f1c48;
    FUN_004303f8(puVar1);
    lVar2 = FUN_00430748(puVar1,param_1,param_2,param_3);
    if (lVar2 == 0) {
      puVar3 = (uint *)0x0;
      FUN_004313b8(puVar1);
      FUN_00437fd0(puVar1);
    }
    else {
      puVar3 = puVar1;
      if (((puVar1[0x1d] & 1) != 0) && ((*puVar1 >> 3 & 1) != 0)) {
        if ((int)puVar1[0x30] < 1) {
          *(undefined **)(puVar1 + 0x36) = &DAT_004f1d98;
        }
        else {
          *(wchar_t **)(puVar1 + 0x36) = L"";
        }
        *(wchar_t **)(*(long *)(puVar1 + 0x28) + 0x130) = L"";
        return puVar1;
      }
    }
  }
  return puVar3;
}

