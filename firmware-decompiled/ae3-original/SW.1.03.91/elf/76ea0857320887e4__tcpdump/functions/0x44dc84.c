// 功能：功能未能确认；检查条件 param_4 == 0x18。
// rea decompile_all
// name: FUN_0044dc84
// address: 0x44dc84
// body: available
// range: 0x44dc84-0x44ddd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_0044dc84(long param_1,ulong *param_2,ulong *param_3,uint param_4)

{
  uint uVar1;
  ulong uVar2;
  
  uVar2 = (ulong)param_4;
  if (param_4 == 0x18) {
    if ((7 < *(ulong *)(param_1 + 0x80)) && (param_2 <= (ulong *)(*(ulong *)(param_1 + 0x80) - 8)))
    {
      uVar2 = (*param_2 & 0xff00ff00ff00ff00) >> 8 | (*param_2 & 0xff00ff00ff00ff) << 8;
      uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
      (**(code **)(param_1 + 0x98))(param_1,"\n\t packet_count %lu",uVar2 >> 0x20 | uVar2 << 0x20);
      if ((7 < *(ulong *)(param_1 + 0x80)) &&
         (param_2 + 1 <= (ulong *)(*(ulong *)(param_1 + 0x80) - 8))) {
        uVar2 = (param_2[1] & 0xff00ff00ff00ff00) >> 8 | (param_2[1] & 0xff00ff00ff00ff) << 8;
        uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
        (**(code **)(param_1 + 0x98))(param_1,", byte_count %lu",uVar2 >> 0x20 | uVar2 << 0x20);
        if ((3 < *(ulong *)(param_1 + 0x80)) &&
           (param_2 + 2 <= (ulong *)(*(ulong *)(param_1 + 0x80) - 4))) {
          uVar1 = ((uint)param_2[2] & 0xff00ff00) >> 8 | ((uint)param_2[2] & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1,", flow_count %u",uVar1 >> 0x10 | uVar1 << 0x10);
          if ((3 < *(ulong *)(param_1 + 0x80)) &&
             ((long)param_2 + 0x14U <= *(ulong *)(param_1 + 0x80) - 4)) {
            return param_2 + 3;
          }
        }
      }
    }
  }
  else {
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," (invalid)");
    if ((uVar2 <= *(ulong *)(param_1 + 0x80)) &&
       (param_2 <= (ulong *)(*(ulong *)(param_1 + 0x80) - uVar2))) {
      return (ulong *)((long)param_2 + uVar2);
    }
  }
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," [|openflow]");
  return param_3;
}

