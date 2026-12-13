// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0011e0b8
// address: 0x11e0b8
// body: available
// range: 0x11e0b8-0x11e197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011e0b8(long *param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auStack_48 [16];
  undefined1 local_38;
  undefined1 local_37;
  
  if ((param_1 == (long *)0x0) || (param_2 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    lVar3 = FUN_0011df48(param_2);
    if (lVar3 == 0) {
      memcpy(auStack_48,(void *)*param_1,0x48);
      iVar1 = FUN_0011e05c(*param_1);
      if (iVar1 == 0) {
        uVar2 = 0xffffffff;
      }
      else {
        lVar3 = FUN_0011ddd4(auStack_48,param_2,local_38,local_37,5,0);
        *param_1 = lVar3;
        if (*param_1 == 0) {
          uVar2 = 0xffffffff;
        }
        else {
          memcpy((void *)*param_1,auStack_48,0x48);
          uVar2 = 0;
        }
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}

