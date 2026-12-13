// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00437d80
// address: 0x437d80
// body: available
// range: 0x437d80-0x437ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00437d80(long param_1,undefined8 param_2,void *param_3,undefined8 param_4,
                 undefined8 param_5)

{
  int iVar1;
  long lVar2;
  undefined1 auStack_8 [2];
  ushort local_6;
  
  (**(code **)(param_1 + 0x98))(param_1,"%s:","nonce");
  if ((*(ulong *)(param_1 + 0x80) < 4) || ((void *)(*(ulong *)(param_1 + 0x80) - 4) < param_3)) {
LAB_00437e74:
    (**(code **)(param_1 + 0x98))(param_1," [|%s]","nonce");
    lVar2 = 0;
  }
  else {
    memcpy(auStack_8,param_3,4);
    (**(code **)(param_1 + 0x98))
              (param_1," n len=%u",((uint)(local_6 >> 8) | (local_6 & 0xff00ff) << 8) - 4);
    if (4 < (ushort)(local_6 >> 8 | local_6 << 8)) {
      if (*(int *)(param_1 + 0x28) < 3) {
        if (*(int *)(param_1 + 0x28) != 2) goto LAB_00437e14;
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
        iVar1 = FUN_00436628(param_1,(long)param_3 + 4,param_5);
      }
      else {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
        iVar1 = FUN_004365f0(param_1,(long)param_3 + 4,
                             (long)(int)(((uint)(local_6 >> 8) | (local_6 & 0xff00ff) << 8) - 4));
      }
      if (iVar1 == 0) goto LAB_00437e74;
    }
LAB_00437e14:
    lVar2 = (long)param_3 + (ulong)(ushort)(local_6 >> 8 | local_6 << 8);
  }
  return lVar2;
}

