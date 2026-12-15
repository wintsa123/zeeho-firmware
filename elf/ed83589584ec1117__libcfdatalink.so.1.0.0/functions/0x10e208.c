// 功能：mcp：构建 frame。
// rea decompile_all
// name: mmi::mcp::build_frame
// address: 0x10e208
// body: available
// range: 0x10e208-0x10e433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 84329782b9671f0dd1c867146a6b0e2a552bcdf153af0a278543aa5e304b0966
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::mcp::build_frame(McpWifiFrame const&) */

void __thiscall mmi::mcp::build_frame(mcp *this,McpWifiFrame *param_1)

{
  ulong uVar1;
  mcp mVar2;
  mcp mVar3;
  mcp mVar4;
  mcp mVar5;
  uint uVar6;
  void *pvVar7;
  mcp *pmVar8;
  vector<unsigned_char,std::allocator<unsigned_char>> *in_x8;
  int iVar9;
  uchar local_4;
  uchar local_3;
  uchar local_2;
  byte local_1;
  
  mVar3 = this[0x12];
  mVar4 = this[0x13];
  mVar5 = this[0x14];
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  mVar2 = (mcp)((byte)mVar3 | 2);
  if (mVar4 == (mcp)0x0) {
    mVar2 = mVar3;
  }
  mVar3 = (mcp)((byte)mVar2 | 4);
  if (mVar5 == (mcp)0x0) {
    mVar3 = mVar2;
  }
  uVar1 = (*(long *)(this + 0x20) - *(long *)(this + 0x18)) + 0xb;
  if (uVar1 != 0) {
    pvVar7 = operator_new(uVar1);
    if (*(void **)in_x8 != (void *)0x0) {
      operator_delete(*(void **)in_x8);
    }
    *(void **)in_x8 = pvVar7;
    *(void **)(in_x8 + 8) = pvVar7;
    *(ulong *)(in_x8 + 0x10) = (long)pvVar7 + uVar1;
  }
  local_1 = 0x43;
                    /* try { // try from 0010e274 to 0010e42b has its CatchHandler @ 0010e434 */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
            (in_x8,&local_1);
  local_1 = (byte)this[1] & 0xf | (char)*this << 4;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
            (in_x8,&local_1);
  if (*(mcp **)(in_x8 + 8) == *(mcp **)(in_x8 + 0x10)) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::
    _M_realloc_insert<unsigned_char_const&>();
  }
  else {
    **(mcp **)(in_x8 + 8) = mVar3;
    *(long *)(in_x8 + 8) = *(long *)(in_x8 + 8) + 1;
  }
  FUN_0010de68();
  iVar9 = (int)*(undefined8 *)(this + 0x20) - (int)*(undefined8 *)(this + 0x18);
  local_3 = (uchar)((uint)iVar9 >> 8);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
            (in_x8,&local_3);
  local_4 = (uchar)iVar9;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
            (in_x8,&local_4);
  if (this[0x12] != (mcp)0x0) {
    FUN_0010de68();
  }
  if (this[0x13] != (mcp)0x0) {
    if (*(mcp **)(in_x8 + 8) == *(mcp **)(in_x8 + 0x10)) {
      std::vector<unsigned_char,std::allocator<unsigned_char>>::
      _M_realloc_insert<unsigned_char_const&>();
      pmVar8 = *(mcp **)(in_x8 + 8);
    }
    else {
      **(mcp **)(in_x8 + 8) = this[0x10];
      pmVar8 = (mcp *)(*(long *)(in_x8 + 8) + 1);
      *(mcp **)(in_x8 + 8) = pmVar8;
    }
    if (pmVar8 == *(mcp **)(in_x8 + 0x10)) {
      std::vector<unsigned_char,std::allocator<unsigned_char>>::
      _M_realloc_insert<unsigned_char_const&>();
    }
    else {
      *pmVar8 = this[0x11];
      *(long *)(in_x8 + 8) = *(long *)(in_x8 + 8) + 1;
    }
  }
  std::vector<unsigned_char,std::allocator<unsigned_char>>::
  _M_range_insert<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
            ();
  if (((byte)mVar3 >> 2 & 1) == 0) {
    return;
  }
  uVar6 = crc16((uchar *)(*(long *)in_x8 + 1),(*(long *)(in_x8 + 8) - *(long *)in_x8) - 1);
  local_1 = (byte)((uVar6 & 0xffff) >> 8);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
            (in_x8,&local_1);
  local_2 = (uchar)(uVar6 & 0xffff);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
            (in_x8,&local_2);
  return;
}

