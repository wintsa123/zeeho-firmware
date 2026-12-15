// 功能：构造 ostringstream 对象。
// rea decompile_all
// name: std::__cxx11::ostringstream::ostringstream
// address: 0x2167a8
// body: available
// range: 0x2167a8-0x2169db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::ostringstream::ostringstream(std::__cxx11::ostringstream&&) */

void __thiscall
std::__cxx11::ostringstream::ostringstream(ostringstream *this,ostringstream *param_1)

{
  streambuf *this_00;
  ios_base *this_01;
  ios_base *piVar1;
  ulong uVar2;
  ios_base iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *in_x2;
  long lVar7;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  this_00 = (streambuf *)(this + 8);
  lVar4 = *(long *)(param_1 + 8);
  *(long *)this = lVar4;
  lVar4 = *(long *)(lVar4 + -0x18);
  this_01 = (ios_base *)(this + lVar4);
  lVar7 = *(long *)(*in_x2 + -0x18);
  *(undefined8 *)(this + lVar4) = *(undefined8 *)(param_1 + 0x10);
  piVar1 = (ios_base *)((long)in_x2 + lVar7);
  ios_base::_M_move(this_01,piVar1);
  ios::_M_cache_locale((ios *)this_01,(locale *)(this_01 + 0xd0));
  uVar6 = *(undefined8 *)(piVar1 + 0xd8);
  *(undefined8 *)(piVar1 + 0xd8) = 0;
  *(undefined8 *)(this_01 + 0xd8) = uVar6;
  this_01[0xe0] = piVar1[0xe0];
  iVar3 = piVar1[0xe1];
  *(undefined8 *)(this_01 + 0xe8) = 0;
  this_01[0xe1] = iVar3;
  lVar4 = *(long *)param_1;
  *(long *)this = lVar4;
  lVar7 = in_x2[2];
  local_30 = -1;
  local_28 = -1;
  local_20 = -1;
  *(undefined8 *)(this + *(long *)(lVar4 + -0x18)) = *(undefined8 *)(param_1 + 0x18);
  local_18 = -1;
  local_10 = -1;
  local_8 = -1;
  lVar4 = in_x2[10];
  if (lVar7 == 0) {
    lVar7 = in_x2[5];
    if (lVar7 == 0) goto LAB_002168c0;
    uVar2 = in_x2[6];
    local_18 = lVar7 - lVar4;
    local_10 = uVar2 - lVar7;
    local_8 = in_x2[7] - lVar4;
    uVar5 = 0;
    if (uVar2 != 0) {
      uVar5 = uVar2;
    }
  }
  else {
    uVar5 = in_x2[4];
    local_30 = lVar7 - lVar4;
    lVar7 = in_x2[5];
    local_28 = in_x2[3] - lVar4;
    local_20 = uVar5 - lVar4;
    if (lVar7 != 0) {
      uVar2 = in_x2[6];
      local_18 = lVar7 - lVar4;
      local_10 = uVar2 - lVar7;
      if (uVar5 < uVar2) {
        uVar5 = uVar2;
      }
      local_8 = in_x2[7] - lVar4;
    }
  }
  if (uVar5 != 0) {
    in_x2[0xb] = uVar5 - lVar4;
  }
LAB_002168c0:
                    /* try { // try from 002168c8 to 002168cb has its CatchHandler @ 00216a04 */
  streambuf::streambuf(this_00,(streambuf *)(in_x2 + 1));
  *(undefined ***)(this + 8) = &PTR__stringbuf_0028c8b8;
  *(int *)(this + 0x48) = (int)in_x2[9];
  *(ostringstream **)(this + 0x50) = this + 0x60;
  if ((long *)in_x2[10] == in_x2 + 0xc) {
    lVar4 = in_x2[0xd];
    *(long *)(this + 0x60) = in_x2[0xc];
    *(long *)(this + 0x68) = lVar4;
  }
  else {
    *(long **)(this + 0x50) = (long *)in_x2[10];
    *(long *)(this + 0x60) = in_x2[0xc];
  }
  *(long *)(this + 0x58) = in_x2[0xb];
  *(undefined1 *)(in_x2 + 0xc) = 0;
  in_x2[10] = (long)(in_x2 + 0xc);
  in_x2[0xb] = 0;
  lVar4 = *(long *)(this + 0x50);
  if (local_30 != -1) {
    *(long *)(this + 0x10) = lVar4 + local_30;
    *(long *)(this + 0x18) = lVar4 + local_28;
    *(long *)(this + 0x20) = lVar4 + local_20;
  }
  if (local_18 != -1) {
    stringbuf::_M_pbump((stringbuf *)this_00,(char *)(lVar4 + local_18),(char *)(lVar4 + local_8),
                        local_10);
  }
                    /* try { // try from 00216974 to 00216977 has its CatchHandler @ 002169dc */
  stringbuf::_M_sync((stringbuf *)(in_x2 + 1),(char *)in_x2[10],0,0);
  *(streambuf **)(this + *(long *)(*(long *)this + -0x18) + 0xe8) = this_00;
  return;
}

