// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xd8 处的操作。
// rea decompile_all
// name: FT_Set_Named_Instance
// address: 0x1189b8
// body: available
// range: 0x1189b8-0x118a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FT_Set_Named_Instance(long param_1,int param_2)

{
  int iVar1;
  long local_10;
  long local_8;
  
  local_10 = 0;
  local_8 = 0;
  iVar1 = FUN_00118478(param_1,&local_10);
  if (iVar1 == 0) {
    if (*(code **)(local_10 + 0x38) == (code *)0x0) {
      iVar1 = 6;
    }
    else {
      iVar1 = (**(code **)(local_10 + 0x38))(param_1,param_2);
      if (iVar1 == 0) {
        FUN_0011851c(param_1,&local_8);
        if ((local_8 != 0) && (*(code **)(local_8 + 0x38) != (code *)0x0)) {
          (**(code **)(local_8 + 0x38))(param_1);
        }
        if (*(code **)(param_1 + 0xe0) != (code *)0x0) {
          (**(code **)(param_1 + 0xe0))(*(undefined8 *)(param_1 + 0xd8));
          *(undefined8 *)(param_1 + 0xd8) = 0;
        }
        *(ulong *)(param_1 + 8) = (ulong)*(ushort *)(param_1 + 8) | (ulong)(uint)(param_2 << 0x10);
        *(ulong *)(param_1 + 0x10) = *(ulong *)(param_1 + 0x10) & 0xffffffffffff7fff;
      }
    }
  }
  return iVar1;
}

