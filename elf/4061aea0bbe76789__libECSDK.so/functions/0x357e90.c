// 功能：功能未能确认；可见将 0 写入 this 偏移 0x20 处的操作。
// rea decompile_all
// name: std::wfilebuf::pbackfail
// address: 0x357e90
// body: available
// range: 0x357e90-0x357fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wfilebuf::pbackfail(unsigned int) */

uint __thiscall std::wfilebuf::pbackfail(wfilebuf *this,uint param_1)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  wfilebuf *pwVar5;
  undefined8 uVar6;
  wfilebuf wVar7;
  
  if ((*(uint *)(this + 0x80) >> 3 & 1) == 0) {
    return 0xffffffff;
  }
  if (this[0xb2] == (wfilebuf)0x0) {
    wVar7 = this[200];
    uVar1 = *(ulong *)(this + 0x10);
    if (*(ulong *)(this + 8) < uVar1) {
      uVar3 = *(uint *)(uVar1 - 4);
      *(ulong *)(this + 0x10) = uVar1 - 4;
      goto LAB_00357ed4;
    }
  }
  else {
    iVar2 = (**(code **)(*(long *)this + 0x68))(this,0xffffffff);
    if (iVar2 == -1) {
      return 0xffffffff;
    }
    wVar7 = this[200];
    uVar6 = *(undefined8 *)(this + 0xa0);
    *(undefined8 *)(this + 8) = uVar6;
    *(undefined8 *)(this + 0x10) = uVar6;
    *(undefined8 *)(this + 0x18) = uVar6;
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    this[0xb2] = (wfilebuf)0x0;
  }
  lVar4 = (**(code **)(*(long *)this + 0x20))(this,0xffffffffffffffff,1,0x18);
  if (lVar4 == -1) {
    return 0xffffffff;
  }
  uVar3 = (**(code **)(*(long *)this + 0x48))(this);
  if (uVar3 == 0xffffffff) {
    return 0xffffffff;
  }
LAB_00357ed4:
  if (param_1 == 0xffffffff) {
    return 0;
  }
  if (uVar3 == param_1) {
    return uVar3;
  }
  if (wVar7 != (wfilebuf)0x0) {
    return 0xffffffff;
  }
  pwVar5 = *(wfilebuf **)(this + 0x10);
  if (this[200] == (wfilebuf)0x0) {
    uVar6 = *(undefined8 *)(this + 0x18);
    *(wfilebuf **)(this + 0x18) = this + 0xb8;
    *(wfilebuf **)(this + 0xb8) = pwVar5;
    *(undefined8 *)(this + 0xc0) = uVar6;
    pwVar5 = this + 0xb4;
    *(wfilebuf **)(this + 8) = pwVar5;
    *(wfilebuf **)(this + 0x10) = pwVar5;
    this[200] = (wfilebuf)0x1;
  }
  this[0xb1] = (wfilebuf)0x1;
  *(uint *)pwVar5 = param_1;
  return param_1;
}

