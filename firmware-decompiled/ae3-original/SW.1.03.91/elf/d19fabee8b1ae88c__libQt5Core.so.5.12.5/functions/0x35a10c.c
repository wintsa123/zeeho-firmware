// 功能：功能未能确认；函数体调用了 FUN_00359c7c、FUN_003593d8。
// rea decompile_all
// name: FUN_0035a10c
// address: 0x35a10c
// body: available
// range: 0x35a10c-0x35a203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0035a10c(long param_1)

{
  int iVar1;
  long extraout_x10;
  long lVar2;
  ulong uVar3;
  ulong extraout_x11;
  undefined4 local_20c;
  undefined4 local_208 [130];
  
  local_20c = 0;
  uVar3 = (ulong)(*(uint *)(param_1 + 0x58) >> 0x13) & 1;
  lVar2 = param_1 + (long)(int)((uint)*(ushort *)(param_1 + 0x84) *
                               (uint)*(ushort *)(param_1 + 0x86)) * 2 + 0x88;
  if ((*(uint *)(param_1 + 0x60) & 0x210) == 0) {
    iVar1 = FUN_00359c7c(param_1,lVar2,uVar3);
    if (iVar1 == 3) {
      return 1;
    }
    lVar2 = extraout_x10;
    uVar3 = extraout_x11;
    if (iVar1 == 1) {
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x40;
    }
  }
  if (((*(uint *)(param_1 + 0x60) >> 0xd & 1) == 0) && (*(ushort *)(param_1 + 0x82) < 0x81)) {
    local_208[0] = 0;
    iVar1 = FUN_003593d8(param_1,lVar2,lVar2,uVar3 & 0xffffffff,0,&local_20c,local_208);
    if (iVar1 == -2) {
      return 2;
    }
    if (iVar1 != -1) {
      if (iVar1 == -3) {
        return 3;
      }
      if (0xffff < iVar1) {
        iVar1 = 0xffff;
      }
      *(short *)(param_1 + 0x7e) = (short)iVar1;
    }
  }
  return 0;
}

