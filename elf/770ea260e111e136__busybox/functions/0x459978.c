// 功能：功能未能确认；检查 uVar1 与掩码 0x60 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00459978
// address: 0x459978
// body: available
// range: 0x459978-0x459a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00459978(undefined8 param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  undefined4 uVar5;
  undefined1 auStack_10 [8];
  code *local_8;
  
  uVar1 = FUN_0047c67c(param_2,"^RhvcfLHP");
  local_8 = chown;
  plVar4 = (long *)(param_2 + (long)optind * 8);
  if (((uVar1 >> 1 & 1) != 0) || ((uVar1 & 0x61) == 1)) {
    local_8 = lchown;
  }
  uVar3 = (uVar1 & 1) + 8;
  if ((uVar1 & 0x60) != 0) {
    uVar3 = uVar3 | 4;
  }
  if ((uVar1 >> 5 & 1) != 0) {
    uVar3 = uVar3 | 2;
  }
  uVar5 = 0;
  FUN_004870b8(auStack_10,*(undefined8 *)(param_2 + (long)optind * 8));
  while( true ) {
    plVar4 = plVar4 + 1;
    if (*plVar4 == 0) break;
    iVar2 = FUN_0048430c(*plVar4,uVar3,FUN_004598c0,FUN_004598c0,auStack_10,0);
    if (iVar2 == 0) {
      uVar5 = 1;
    }
  }
  return uVar5;
}

