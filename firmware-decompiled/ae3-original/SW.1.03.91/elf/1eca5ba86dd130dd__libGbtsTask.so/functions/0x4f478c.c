// 功能：写入 uints。
// rea decompile_all
// name: write_uints
// address: 0x4f478c
// body: available
// range: 0x4f478c-0x4f48d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void write_uints(undefined8 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined1 uStack0000000000000000;
  undefined8 *puVar4;
  int local_b8;
  
  local_b8 = -0x30;
  puVar4 = (undefined8 *)register0x00000008;
  iVar2 = local_b8;
  for (; param_2 != 0; param_2 = param_2 >> 5) {
    for (; (param_2 & 7) != 0; param_2 = param_2 - 1) {
      uVar1 = param_2 & 0x18;
      local_b8 = iVar2;
      if (uVar1 == 0x18) {
        if ((iVar2 < 0) && (local_b8 = iVar2 + 8, local_b8 < 1)) {
          puVar3 = (undefined8 *)(&uStack0000000000000000 + iVar2);
        }
        else {
          puVar3 = puVar4;
          puVar4 = puVar4 + 1;
        }
        write_uint32(param_1,*puVar3);
      }
      else {
        if ((iVar2 < 0) && (local_b8 = iVar2 + 8, local_b8 < 1)) {
          puVar3 = (undefined8 *)(&uStack0000000000000000 + iVar2);
        }
        else {
          puVar3 = puVar4;
          puVar4 = puVar4 + 1;
        }
        if (uVar1 == 0) {
          write_uint8(param_1,*(undefined4 *)puVar3);
        }
        else if (uVar1 == 8) {
          write_uint16(param_1);
        }
      }
      iVar2 = local_b8;
    }
  }
  return;
}

