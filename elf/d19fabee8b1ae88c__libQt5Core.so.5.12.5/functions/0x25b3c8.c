// 功能：功能未能确认；检查 param_2 与掩码 0xfff0000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0025b3c8
// address: 0x25b3c8
// body: available
// range: 0x25b3c8-0x25b4df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0025b3c8(long param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  
  if ((param_2 & 0xfff0000) == 0) {
    uVar3 = 0;
    uVar2 = 0;
  }
  else {
    cVar1 = *(char *)(param_1 + 0xdb);
    if (cVar1 < '\0') {
      uVar3 = *(uint *)(param_1 + 0xd8) & 1;
      uVar2 = 0xff60000;
      if (uVar3 != 0) {
        uVar2 = 0;
      }
      uVar3 = uVar3 ^ 1;
    }
    else {
      uVar2 = 0xff60000;
      uVar3 = 1;
    }
    if (((param_2 >> 0x10 & 1) != 0) &&
       ((-1 < cVar1 || ((*(uint *)(param_1 + 0xd8) >> 1 & 1) == 0)))) {
      uVar2 = uVar2 | 0x10000;
      uVar3 = uVar3 | 2;
    }
    if (((param_2 >> 0x13 & 1) != 0) &&
       ((-1 < cVar1 || ((*(uint *)(param_1 + 0xd8) >> 2 & 1) == 0)))) {
      uVar2 = uVar2 | 0x80000;
      uVar3 = uVar3 | 4;
    }
  }
  if ((param_2 & 0xffff) == 0) {
    if (uVar2 == 0) goto LAB_0025b4b8;
LAB_0025b458:
    if (*(char *)(param_1 + 0xdb) < '\0') goto LAB_0025b460;
    uVar2 = uVar2 | 0x1000000;
  }
  else {
    if ((-1 < *(char *)(param_1 + 0xdb)) || ((*(uint *)(param_1 + 0xd8) >> 8 & 1) == 0)) {
      uVar2 = uVar2 | 0xffff;
      uVar3 = uVar3 | 0x100;
      goto LAB_0025b458;
    }
    if (uVar2 == 0) goto LAB_0025b4b8;
LAB_0025b460:
    uVar2 = uVar2 & 0xfeffffff;
  }
  uVar2 = (**(code **)(**(long **)(param_1 + 0x58) + 0xa8))(*(long **)(param_1 + 0x58),uVar2);
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | uVar2;
  if (*(char *)(param_1 + 0xdb) < '\0') {
    *(uint *)(param_1 + 0xd8) =
         *(uint *)(param_1 + 0xd8) & 0xc0000000 | *(uint *)(param_1 + 0xd8) & 0x3fffffff | uVar3;
  }
LAB_0025b4b8:
  return param_2 & *(uint *)(param_1 + 0xdc);
}

