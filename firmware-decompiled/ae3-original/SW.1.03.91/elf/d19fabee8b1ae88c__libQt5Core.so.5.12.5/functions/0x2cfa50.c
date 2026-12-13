// 功能：功能未能确认；可见对 QMetaObject::static_metacall 的调用。
// rea decompile_all
// name: QMetaMethod::parameterType
// address: 0x2cfa50
// body: available
// range: 0x2cfa50-0x2cfaef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaMethod::parameterType(int) const */

ulong __thiscall QMetaMethod::parameterType(QMetaMethod *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  int local_24 [4];
  uint local_14;
  uint *local_10;
  int *local_8;
  
  lVar4 = *(long *)this;
  if (((lVar4 != 0) && (-1 < param_1)) &&
     (local_24[0] = param_1, iVar1 = FUN_002d31ac(), param_1 < iVar1)) {
    uVar2 = FUN_002d31c4(this,param_1);
    uVar3 = FUN_002cdf30(lVar4,uVar2);
    local_14 = (uint)uVar3;
    if (local_14 != 0) {
      return uVar3;
    }
    local_10 = &local_14;
    local_8 = local_24;
    uVar2 = FUN_002d31fc(this);
    QMetaObject::static_metacall(*(undefined8 *)this,0xc,uVar2,&local_10);
    if (local_14 != 0xffffffff) {
      return (ulong)local_14;
    }
  }
  return 0;
}

