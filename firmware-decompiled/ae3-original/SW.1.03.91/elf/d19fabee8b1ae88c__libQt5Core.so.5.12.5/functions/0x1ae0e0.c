// 功能：功能未能确认；检查 param_4 与掩码 2 按位与的结果是否为零。
// rea decompile_all
// name: QArrayData::allocate
// address: 0x1ae0e0
// body: available
// range: 0x1ae0e0-0x1ae193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QArrayData::allocate(unsigned long, unsigned long, unsigned long,
   QFlags<QArrayData::AllocationOption>) */

uint * QArrayData::allocate(undefined8 param_1,long param_2,long param_3,uint param_4)

{
  uint uVar1;
  size_t __size;
  uint *puVar2;
  ulong uVar3;
  long local_8;
  
  if ((param_4 >> 2 & 1) == 0) {
    if (param_3 == 0) {
      puVar2 = (uint *)&DAT_0035fdb8;
      if ((param_4 & 2) == 0) {
        puVar2 = (uint *)&DAT_0035fda0;
      }
      return puVar2;
    }
    uVar3 = param_2 + 0x10;
    if (0x7fffffff < uVar3) {
      return (uint *)0x0;
    }
  }
  else {
    uVar3 = 0x18;
  }
  local_8 = param_3;
  __size = FUN_001ae0a4(&local_8,param_1,uVar3);
  puVar2 = malloc(__size);
  if (puVar2 != (uint *)0x0) {
    *puVar2 = (uint)(((ulong)param_4 ^ 2) >> 1) & 1;
    uVar1 = puVar2[2] & 0x80000000 | (uint)local_8 & 0x7fffffff;
    puVar2[1] = 0;
    puVar2[2] = uVar1;
    *(byte *)((long)puVar2 + 0xb) = (byte)(uVar1 >> 0x18) & 0x7f | (byte)((param_4 & 1) << 7);
    *(long *)(puVar2 + 4) = (param_2 + 0x17 + (long)puVar2 & -param_2) - (long)puVar2;
  }
  return puVar2;
}

