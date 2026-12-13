// 功能：功能未能确认；可见对 next、NAN 的调用。
// rea decompile_all
// name: QV4::ObjectIterator::nextPropertyName
// address: 0x24cd58
// body: available
// range: 0x24cd58-0x24ce53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::ObjectIterator::nextPropertyName(QV4::Value*) */

ulong __thiscall QV4::ObjectIterator::nextPropertyName(ObjectIterator *this,Value *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong *puVar3;
  double dVar4;
  PropertyAttributes local_20 [8];
  Property *local_18;
  long local_10;
  undefined8 local_8;
  
  if (*(long *)(this + 8) == 0) {
    return 0x2800000000000;
  }
  local_10 = *(long *)this;
  local_8 = *(undefined8 *)(local_10 + 8);
  local_20[0] = 0;
  FUN_0022de24(&local_18,&local_10);
  uVar1 = next(this,local_18,local_20);
  puVar3 = *(ulong **)(local_10 + 8);
  *(ulong **)(local_10 + 8) = puVar3 + 1;
  *puVar3 = uVar1;
  if (uVar1 == 0) {
    uVar1 = 0x2800000000000;
  }
  else {
    uVar2 = FUN_0021e200(*(undefined8 *)(this + 8),local_18,local_20[0]);
    *(undefined8 *)param_1 = uVar2;
    uVar1 = *puVar3;
    if (uVar1 >> 0x31 != 0) {
      if ((uint)uVar1 == 0xffffffff) {
        uVar1 = 0;
      }
      else if ((uint)uVar1 < 0x7fffffff) {
        uVar1 = uVar1 & 0xffffffff | 0x3800000000000;
      }
      else {
        dVar4 = (double)(uVar1 & 0xffffffff);
        if (NAN(dVar4)) {
          dVar4 = NAN;
        }
        uVar1 = (ulong)dVar4 ^ 0xfffc000000000000;
      }
    }
  }
  *(undefined8 *)(local_10 + 8) = local_8;
  return uVar1;
}

