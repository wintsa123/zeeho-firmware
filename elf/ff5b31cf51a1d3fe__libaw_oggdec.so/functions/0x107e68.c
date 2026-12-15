// 功能：功能未能确认；可见对 AudioOGGpack_read、AudioOGGaw_v_info_clear 的调用。
// rea decompile_all
// name: _vorbis_unpack_info
// address: 0x107e68
// body: available
// range: 0x107e68-0x107f7b inclusive
// range: 0x107f80-0x107fa3 inclusive
// range: 0x107fa8-0x107fb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 _vorbis_unpack_info(int *param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  
  piVar5 = *(int **)(param_1 + 8);
  if (piVar5 == (int *)0x0) {
    uVar4 = 0xffffff7f;
  }
  else {
    iVar2 = AudioOGGpack_read(param_2,0x20);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      iVar2 = AudioOGGpack_read(param_2,8);
      param_1[1] = iVar2;
      iVar2 = AudioOGGpack_read(param_2,0x20);
      param_1[2] = iVar2;
      iVar2 = AudioOGGpack_read(param_2,0x20);
      param_1[3] = iVar2;
      iVar2 = AudioOGGpack_read(param_2,0x20);
      param_1[4] = iVar2;
      iVar2 = AudioOGGpack_read(param_2,0x20);
      param_1[5] = iVar2;
      uVar3 = AudioOGGpack_read(param_2,4);
      *piVar5 = 1 << (ulong)(uVar3 & 0x1f);
      uVar3 = AudioOGGpack_read(param_2,4);
      iVar1 = 1 << (ulong)(uVar3 & 0x1f);
      iVar2 = param_1[2];
      piVar5[1] = iVar1;
      if ((((iVar2 < 1) || (param_1[1] < 1)) ||
          ((0x2000 < iVar1 || iVar1 < *piVar5) || *piVar5 < 0x40)) ||
         (iVar2 = AudioOGGpack_read(param_2,1), iVar2 != 1)) {
        AudioOGGaw_v_info_clear(param_1);
        return 0xffffff7b;
      }
      return 0;
    }
    uVar4 = 0xffffff7a;
  }
  return uVar4;
}

