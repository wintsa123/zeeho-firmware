// 功能：功能未能确认；可见对 _mcount、sscanf 的调用。
// rea decompile_all
// name: FUN_0010fb10
// address: 0x10fb10
// body: available
// range: 0x10fb10-0x10fbef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010fb10(long param_1,char *param_2,undefined8 param_3)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  uint local_8;
  uint uStack_4;
  
  _mcount();
  iVar4 = sscanf(param_2,"%x %x",&local_8,&uStack_4);
  if (iVar4 < 2) {
    param_3 = 0xffffffffffffffea;
  }
  else {
    _raw_spin_lock(param_1 + -0x18);
    plVar3 = *(long **)(param_1 + -0x10);
    plVar2 = (long *)**(long **)(param_1 + -0x10);
    while (plVar3 != (long *)(param_1 + -0x10)) {
      if ((*(ushort *)((long)plVar3 + 0x12) == local_8) &&
         (*(ushort *)((long)plVar3 + 0x14) == uStack_4)) {
        lVar1 = *plVar3;
        plVar2 = (long *)plVar3[1];
        *(long **)(lVar1 + 8) = plVar2;
        *plVar2 = lVar1;
        *plVar3 = -0x2152ffffffffff00;
        plVar3[1] = (long)&DAT_dead000000000200;
        kfree(plVar3);
        break;
      }
      plVar3 = plVar2;
      plVar2 = (long *)*plVar2;
    }
    _raw_spin_unlock(param_1 + -0x18);
  }
  return param_3;
}

