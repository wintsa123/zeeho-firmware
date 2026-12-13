// 功能：功能未能确认；函数体调用了 FUN_00214ad8、FUN_0023dbbc。
// rea decompile_all
// name: QV4::Value::sameValue
// address: 0x2ae410
// body: available
// range: 0x2ae410-0x2ae50f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Value::sameValue(QV4::Value) const */

undefined1 __thiscall QV4::Value::sameValue(Value *this,ulong param_2)

{
  ulong *puVar1;
  double dVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  ulong uVar6;
  ulong local_8;
  
  uVar6 = *(ulong *)this;
  if (uVar6 == param_2) {
    uVar4 = 1;
  }
  else {
    local_8 = param_2;
    cVar3 = FUN_00214ad8();
    puVar1 = &local_8;
    if (cVar3 == '\0') {
      this = (Value *)0x0;
    }
    cVar3 = FUN_00214ad8(puVar1);
    if (cVar3 == '\0') {
      puVar1 = (ulong *)0x0;
    }
    if (puVar1 == (ulong *)0x0 || this == (Value *)0x0) {
      uVar4 = 0;
      if ((uVar6 >> 0x20 == 0x38000) && (param_2 >> 0x32 != 0)) {
        iVar5 = (int)uVar6;
      }
      else {
        if (uVar6 >> 0x32 == 0) {
          return 0;
        }
        if (param_2 >> 0x20 != 0x38000) {
          return 0;
        }
        iVar5 = (int)param_2;
        param_2 = uVar6;
      }
      dVar2 = (double)(param_2 ^ 0xfffc000000000000);
      if (iVar5 == 0) {
        if (dVar2 == 0.0) {
          uVar4 = -1 < (long)dVar2;
        }
      }
      else {
        uVar4 = (double)iVar5 == dVar2;
      }
    }
    else {
      uVar4 = FUN_0023dbbc(*(undefined8 *)this,*puVar1);
    }
  }
  return uVar4;
}

