// 功能：功能未能确认；可见对 QV4::Value::toBooleanImpl 的调用。
// rea decompile_all
// name: FUN_003504e8
// address: 0x3504e8
// body: available
// range: 0x3504e8-0x3505fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003504e8(long param_1,uint param_2,ulong *param_3)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  long local_98;
  undefined1 auStack_90 [72];
  undefined1 auStack_48 [72];
  
  local_98 = param_1;
  lVar4 = FUN_001c2f98(*(long *)(param_1 + 0x18) + 0x10);
  if (lVar4 != 0) {
    lVar4 = FUN_001c2f98(*(long *)(local_98 + 0x18) + 0x10);
    lVar4 = *(long *)(lVar4 + 8);
    if (*param_3 >> 0x31 == 1) {
      cVar2 = (int)*param_3 != 0;
    }
    else {
      cVar2 = QV4::Value::toBooleanImpl();
    }
    uVar1 = 1 << (ulong)(param_2 & 0x1f);
    if (((uVar1 & *(uint *)(local_98 + 100)) != 0) != (bool)cVar2) {
      uVar3 = FUN_003550e0(lVar4 + 0x208,&local_98,0);
      FUN_001baa1c(auStack_90,lVar4 + 0xe0,0,uVar3);
      if (cVar2 == '\0') {
        FUN_001bd27c(auStack_48,auStack_90);
        FUN_0035045c(lVar4,auStack_48,1,0,uVar1);
      }
      else {
        FUN_001bd27c(auStack_48,auStack_90);
        FUN_0034f51c(lVar4,auStack_48,1,0,uVar1);
      }
    }
  }
  return 0;
}

