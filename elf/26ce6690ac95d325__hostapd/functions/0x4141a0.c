// 功能：功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004141a0
// address: 0x4141a0
// body: available
// range: 0x4141a0-0x414233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004141a0(long param_1,undefined8 param_2,int param_3)

{
  long lVar1;
  uint uVar2;
  undefined8 local_28;
  int local_20;
  undefined8 local_1c;
  undefined8 local_14;
  undefined8 local_c;
  undefined4 local_4;
  
  local_1c = 0;
  local_14 = 0;
  local_c = 0;
  local_4 = 0;
  if (param_3 == 0) goto LAB_0041420c;
  lVar1 = *(long *)(param_1 + 0x10);
  uVar2 = *(uint *)(lVar1 + 0x25c);
  local_1c = CONCAT44(*(undefined4 *)(lVar1 + 100),uVar2);
  local_14 = (ulong)*(uint *)(lVar1 + 0x280);
  if ((uVar2 & 3) == 3) {
    uVar2 = *(uint *)(lVar1 + 0x278) | *(uint *)(lVar1 + 0x2a4);
LAB_004141f4:
    local_14 = CONCAT44(uVar2,*(uint *)(lVar1 + 0x280));
  }
  else {
    if ((uVar2 >> 1 & 1) != 0) {
      uVar2 = *(uint *)(lVar1 + 0x2a4);
      goto LAB_004141f4;
    }
    if ((uVar2 & 1) != 0) {
      uVar2 = *(uint *)(lVar1 + 0x278);
      goto LAB_004141f4;
    }
  }
  local_4 = *(undefined4 *)(lVar1 + 0x264);
  local_c = CONCAT44(*(undefined4 *)(lVar1 + 0x2a8),*(undefined4 *)(lVar1 + 0x260));
LAB_0041420c:
  local_28 = param_2;
  local_20 = param_3;
  FUN_00414180(param_1,&local_28);
  return;
}

