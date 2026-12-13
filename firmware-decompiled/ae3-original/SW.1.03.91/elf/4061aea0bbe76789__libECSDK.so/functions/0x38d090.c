// 功能：构造 istringstream 对象。
// rea decompile_all
// name: std::__cxx11::istringstream::istringstream
// address: 0x38d090
// body: available
// range: 0x38d090-0x38d2df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::istringstream::istringstream(std::__cxx11::istringstream&&) */

void __thiscall
std::__cxx11::istringstream::istringstream(istringstream *this,istringstream *param_1)

{
  ios_base *this_00;
  streambuf *this_01;
  ios_base *piVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  this_00 = (ios_base *)(this + 0x78);
  ios_base::ios_base(this_00);
  this[0x158] = (istringstream)0x0;
  this[0x159] = (istringstream)0x0;
  uVar4 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  *(undefined8 *)(this + 0x178) = 0;
  *(undefined **)this = &DAT_004b2608;
  *(undefined8 *)(this + 8) = uVar4;
  *(undefined **)(this + 0x78) = &DAT_004b2630;
  piVar1 = (ios_base *)(param_1 + *(long *)(*(long *)param_1 + -0x18));
  ios_base::_M_move(this_00,piVar1);
                    /* try { // try from 0038d108 to 0038d10b has its CatchHandler @ 0038d314 */
  ios::_M_cache_locale((ios *)this_00,(locale *)(this + 0x148));
  uVar4 = *(undefined8 *)(piVar1 + 0xd8);
  *(undefined8 *)(piVar1 + 0xd8) = 0;
  this_01 = (streambuf *)(this + 0x10);
  *(undefined8 *)(this + 0x150) = uVar4;
  *(ios_base *)(this + 0x158) = piVar1[0xe0];
  *(ios_base *)(this + 0x159) = piVar1[0xe1];
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined ***)this = &PTR__istringstream_004b2678;
  lVar6 = *(long *)(param_1 + 0x18);
  *(undefined ***)(this + 0x78) = &PTR__istringstream_004b26a0;
  local_30 = -1;
  local_28 = -1;
  local_20 = -1;
  local_18 = -1;
  local_10 = -1;
  local_8 = -1;
  lVar5 = *(long *)(param_1 + 0x58);
  if (lVar6 == 0) {
    lVar6 = *(long *)(param_1 + 0x30);
    if (lVar6 == 0) goto LAB_0038d1d0;
    uVar2 = *(ulong *)(param_1 + 0x38);
    local_18 = lVar6 - lVar5;
    local_10 = uVar2 - lVar6;
    local_8 = *(long *)(param_1 + 0x40) - lVar5;
    uVar3 = 0;
    if (uVar2 != 0) {
      uVar3 = uVar2;
    }
  }
  else {
    uVar3 = *(ulong *)(param_1 + 0x28);
    local_30 = lVar6 - lVar5;
    lVar6 = *(long *)(param_1 + 0x30);
    local_28 = *(long *)(param_1 + 0x20) - lVar5;
    local_20 = uVar3 - lVar5;
    if (lVar6 != 0) {
      uVar2 = *(ulong *)(param_1 + 0x38);
      local_18 = lVar6 - lVar5;
      local_10 = uVar2 - lVar6;
      if (uVar3 < uVar2) {
        uVar3 = uVar2;
      }
      local_8 = *(long *)(param_1 + 0x40) - lVar5;
    }
  }
  if (uVar3 != 0) {
    *(ulong *)(param_1 + 0x60) = uVar3 - lVar5;
  }
LAB_0038d1d0:
                    /* try { // try from 0038d1d8 to 0038d1db has its CatchHandler @ 0038d2e0 */
  streambuf::streambuf(this_01,(streambuf *)(param_1 + 0x10));
  *(undefined ***)(this + 0x10) = &PTR__stringbuf_004b2580;
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(istringstream **)(this + 0x58) = this + 0x68;
  if (*(istringstream **)(param_1 + 0x58) == param_1 + 0x68) {
    uVar4 = *(undefined8 *)(param_1 + 0x70);
    *(undefined8 *)(this + 0x68) = *(undefined8 *)(param_1 + 0x68);
    *(undefined8 *)(this + 0x70) = uVar4;
  }
  else {
    *(istringstream **)(this + 0x58) = *(istringstream **)(param_1 + 0x58);
    *(undefined8 *)(this + 0x68) = *(undefined8 *)(param_1 + 0x68);
  }
  *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_1 + 0x60);
  param_1[0x68] = (istringstream)0x0;
  *(istringstream **)(param_1 + 0x58) = param_1 + 0x68;
  *(undefined8 *)(param_1 + 0x60) = 0;
  lVar5 = *(long *)(this + 0x58);
  if (local_30 != -1) {
    *(long *)(this + 0x18) = lVar5 + local_30;
    *(long *)(this + 0x20) = lVar5 + local_28;
    *(long *)(this + 0x28) = lVar5 + local_20;
  }
  if (local_18 != -1) {
    stringbuf::_M_pbump((stringbuf *)this_01,(char *)(lVar5 + local_18),(char *)(lVar5 + local_8),
                        local_10);
  }
                    /* try { // try from 0038d284 to 0038d287 has its CatchHandler @ 0038d320 */
  stringbuf::_M_sync((stringbuf *)(param_1 + 0x10),*(char **)(param_1 + 0x58),0,0);
  *(streambuf **)(this + 0x160) = this_01;
  return;
}

