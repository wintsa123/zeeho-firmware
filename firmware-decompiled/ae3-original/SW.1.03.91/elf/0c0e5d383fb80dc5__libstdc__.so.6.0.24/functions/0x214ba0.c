// 功能：构造 stringbuf 对象。
// rea decompile_all
// name: std::__cxx11::stringbuf::stringbuf
// address: 0x214ba0
// body: available
// range: 0x214ba0-0x214d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::stringbuf::stringbuf(std::__cxx11::stringbuf&&) */

void __thiscall std::__cxx11::stringbuf::stringbuf(stringbuf *this,stringbuf *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  local_30 = -1;
  local_28 = -1;
  local_20 = -1;
  local_18 = -1;
  local_10 = -1;
  local_8 = -1;
  lVar4 = *(long *)(param_1 + 0x48);
  if (*(long *)(param_1 + 8) == 0) {
    lVar5 = *(long *)(param_1 + 0x20);
    if (lVar5 == 0) goto LAB_00214c30;
    uVar1 = *(ulong *)(param_1 + 0x28);
    local_18 = lVar5 - lVar4;
    local_10 = uVar1 - lVar5;
    local_8 = *(long *)(param_1 + 0x30) - lVar4;
    uVar3 = 0;
    if (uVar1 != 0) {
      uVar3 = uVar1;
    }
  }
  else {
    uVar3 = *(ulong *)(param_1 + 0x18);
    local_30 = *(long *)(param_1 + 8) - lVar4;
    lVar5 = *(long *)(param_1 + 0x20);
    local_28 = *(long *)(param_1 + 0x10) - lVar4;
    local_20 = uVar3 - lVar4;
    if (lVar5 != 0) {
      uVar1 = *(ulong *)(param_1 + 0x28);
      local_18 = lVar5 - lVar4;
      local_10 = uVar1 - lVar5;
      if (uVar3 < uVar1) {
        uVar3 = uVar1;
      }
      local_8 = *(long *)(param_1 + 0x30) - lVar4;
    }
  }
  if (uVar3 != 0) {
    *(ulong *)(param_1 + 0x50) = uVar3 - lVar4;
  }
LAB_00214c30:
                    /* try { // try from 00214c38 to 00214c3b has its CatchHandler @ 00214d44 */
  streambuf::streambuf((streambuf *)this,(streambuf *)param_1);
  *(undefined ***)this = &PTR__stringbuf_0028c8b8;
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(stringbuf **)(this + 0x48) = this + 0x58;
  if (*(stringbuf **)(param_1 + 0x48) == param_1 + 0x58) {
    uVar2 = *(undefined8 *)(param_1 + 0x60);
    *(undefined8 *)(this + 0x58) = *(undefined8 *)(param_1 + 0x58);
    *(undefined8 *)(this + 0x60) = uVar2;
  }
  else {
    *(stringbuf **)(this + 0x48) = *(stringbuf **)(param_1 + 0x48);
    *(undefined8 *)(this + 0x58) = *(undefined8 *)(param_1 + 0x58);
  }
  *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x50);
  param_1[0x58] = (stringbuf)0x0;
  *(stringbuf **)(param_1 + 0x48) = param_1 + 0x58;
  *(undefined8 *)(param_1 + 0x50) = 0;
  lVar4 = *(long *)(this + 0x48);
  if (local_30 != -1) {
    *(long *)(this + 8) = lVar4 + local_30;
    *(long *)(this + 0x10) = lVar4 + local_28;
    *(long *)(this + 0x18) = lVar4 + local_20;
  }
  if (local_18 != -1) {
    _M_pbump(this,(char *)(lVar4 + local_18),(char *)(lVar4 + local_8),local_10);
  }
                    /* try { // try from 00214ce4 to 00214ce7 has its CatchHandler @ 00214d30 */
  _M_sync(param_1,*(char **)(param_1 + 0x48),0,0);
  return;
}

