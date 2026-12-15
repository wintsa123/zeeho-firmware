// 功能：构造 stringstream 对象。
// rea decompile_all
// name: std::__cxx11::stringstream::stringstream
// address: 0x38f840
// body: available
// range: 0x38f840-0x38fabf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::stringstream::stringstream(std::__cxx11::stringstream&&) */

void __thiscall std::__cxx11::stringstream::stringstream(stringstream *this,stringstream *param_1)

{
  streambuf *this_00;
  ios_base *this_01;
  ios_base *piVar1;
  ulong uVar2;
  ios_base iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  long *in_x2;
  long lVar8;
  long lVar9;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  this_00 = (streambuf *)(this + 0x18);
  lVar4 = *(long *)(param_1 + 0x10);
  lVar8 = in_x2[1];
  lVar9 = *(long *)(lVar4 + -0x18);
  *(long *)this = lVar4;
  lVar6 = *in_x2;
  *(undefined8 *)(this + lVar9) = *(undefined8 *)(param_1 + 0x18);
  *(long *)(this + 8) = lVar8;
  this_01 = (ios_base *)(this + *(long *)(lVar4 + -0x18));
  piVar1 = (ios_base *)((long)in_x2 + *(long *)(lVar6 + -0x18));
  ios_base::_M_move(this_01,piVar1);
  ios::_M_cache_locale((ios *)this_01,(locale *)(this_01 + 0xd0));
  uVar7 = *(undefined8 *)(piVar1 + 0xd8);
  *(undefined8 *)(piVar1 + 0xd8) = 0;
  *(undefined8 *)(this_01 + 0xd8) = uVar7;
  this_01[0xe0] = piVar1[0xe0];
  iVar3 = piVar1[0xe1];
  *(undefined8 *)(this_01 + 0xe8) = 0;
  this_01[0xe1] = iVar3;
  lVar4 = *(long *)(param_1 + 0x20);
  in_x2[1] = 0;
  *(long *)(this + 0x10) = lVar4;
  *(undefined8 *)(this + *(long *)(lVar4 + -0x18) + 0x10) = *(undefined8 *)(param_1 + 0x28);
  lVar4 = *(long *)(param_1 + 8);
  *(long *)this = lVar4;
  *(undefined8 *)(this + *(long *)(lVar4 + -0x18)) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x38);
  lVar4 = *(long *)param_1;
  *(long *)this = lVar4;
  local_30 = -1;
  local_28 = -1;
  *(undefined8 *)(this + *(long *)(lVar4 + -0x18)) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x48);
  local_20 = -1;
  local_18 = -1;
  local_10 = -1;
  local_8 = -1;
  lVar4 = in_x2[0xc];
  if (in_x2[4] == 0) {
    lVar6 = in_x2[7];
    if (lVar6 == 0) goto LAB_0038f9a4;
    uVar2 = in_x2[8];
    local_18 = lVar6 - lVar4;
    local_10 = uVar2 - lVar6;
    local_8 = in_x2[9] - lVar4;
    uVar5 = 0;
    if (uVar2 != 0) {
      uVar5 = uVar2;
    }
  }
  else {
    uVar5 = in_x2[6];
    local_30 = in_x2[4] - lVar4;
    lVar6 = in_x2[7];
    local_28 = in_x2[5] - lVar4;
    local_20 = uVar5 - lVar4;
    if (lVar6 != 0) {
      uVar2 = in_x2[8];
      local_18 = lVar6 - lVar4;
      local_10 = uVar2 - lVar6;
      if (uVar5 < uVar2) {
        uVar5 = uVar2;
      }
      local_8 = in_x2[9] - lVar4;
    }
  }
  if (uVar5 != 0) {
    in_x2[0xd] = uVar5 - lVar4;
  }
LAB_0038f9a4:
                    /* try { // try from 0038f9ac to 0038f9af has its CatchHandler @ 0038fb1c */
  streambuf::streambuf(this_00,(streambuf *)(in_x2 + 3));
  *(undefined ***)(this + 0x18) = &PTR__stringbuf_004b2580;
  *(int *)(this + 0x58) = (int)in_x2[0xb];
  *(stringstream **)(this + 0x60) = this + 0x70;
  if ((long *)in_x2[0xc] == in_x2 + 0xe) {
    lVar4 = in_x2[0xf];
    *(long *)(this + 0x70) = in_x2[0xe];
    *(long *)(this + 0x78) = lVar4;
  }
  else {
    *(long **)(this + 0x60) = (long *)in_x2[0xc];
    *(long *)(this + 0x70) = in_x2[0xe];
  }
  *(long *)(this + 0x68) = in_x2[0xd];
  *(undefined1 *)(in_x2 + 0xe) = 0;
  in_x2[0xc] = (long)(in_x2 + 0xe);
  in_x2[0xd] = 0;
  lVar4 = *(long *)(this + 0x60);
  if (local_30 != -1) {
    *(long *)(this + 0x20) = lVar4 + local_30;
    *(long *)(this + 0x28) = lVar4 + local_28;
    *(long *)(this + 0x30) = lVar4 + local_20;
  }
  if (local_18 != -1) {
    stringbuf::_M_pbump((stringbuf *)this_00,(char *)(lVar4 + local_18),(char *)(lVar4 + local_8),
                        local_10);
  }
                    /* try { // try from 0038fa58 to 0038fa5b has its CatchHandler @ 0038fac0 */
  stringbuf::_M_sync((stringbuf *)(in_x2 + 3),(char *)in_x2[0xc],0,0);
  *(streambuf **)(this + *(long *)(*(long *)this + -0x18) + 0xe8) = this_00;
  return;
}

