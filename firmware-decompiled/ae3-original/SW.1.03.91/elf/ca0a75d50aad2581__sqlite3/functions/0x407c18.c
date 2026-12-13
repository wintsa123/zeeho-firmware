// 功能：功能未能确认；可见对 sqlite3_value_int、sqlite3_result_text 的调用。
// rea decompile_all
// name: FUN_00407c18
// address: 0x407c18
// body: available
// range: 0x407c18-0x407cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00407c18(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined1 local_10;
  undefined1 local_f [9];
  undefined1 local_6;
  
  uVar2 = sqlite3_value_int(*param_3);
  uVar4 = uVar2 & 0xf000;
  if (uVar4 == 0xa000) {
    local_10 = 0x6c;
  }
  else if (uVar4 == 0x8000) {
    local_10 = 0x2d;
  }
  else {
    local_10 = 100;
    if (uVar4 != 0x4000) {
      local_10 = 0x3f;
    }
  }
  uVar4 = 6;
  puVar3 = local_f;
  do {
    uVar1 = (int)uVar2 >> (uVar4 & 0x1f);
    uVar4 = uVar4 - 3;
    uVar5 = 0x72;
    if ((uVar1 & 4) == 0) {
      uVar5 = 0x2d;
    }
    *puVar3 = uVar5;
    uVar5 = 0x77;
    if ((uVar1 & 2) == 0) {
      uVar5 = 0x2d;
    }
    puVar3[1] = uVar5;
    uVar5 = 0x78;
    if ((uVar1 & 1) == 0) {
      uVar5 = 0x2d;
    }
    puVar3[2] = uVar5;
    puVar3 = puVar3 + 3;
  } while (uVar4 != 0xfffffffd);
  local_6 = 0;
  sqlite3_result_text(param_1,&local_10,0xffffffff);
  return;
}

