// 功能：string：执行赋值操作。
// rea decompile_all
// name: std::__cxx11::string::operator=
// address: 0x24b21c
// body: available
// range: 0x24b21c-0x24b3ab inclusive
// range: 0x24b3c0-0x24b3cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::string::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&) */

void __thiscall std::__cxx11::string::operator=(string *this,string *param_1)

{
  char cVar1;
  bool bVar2;
  allocator *paVar3;
  allocator *paVar4;
  ulong uVar5;
  char *pcVar6;
  allocator aaStack_18 [8];
  char *local_10;
  ulong local_8;
  
  cVar1 = __gnu_cxx::__alloc_traits<std::allocator<char>>::_S_propagate_on_copy_assign();
  if (cVar1 == '\0') goto LAB_0024b39c;
  cVar1 = __gnu_cxx::__alloc_traits<std::allocator<char>>::_S_always_equal();
  if ((cVar1 == '\x01') || (cVar1 = _M_is_local(this), cVar1 == '\x01')) {
LAB_0024b2a8:
    bVar2 = false;
  }
  else {
    paVar3 = (allocator *)_M_get_allocator(this);
    paVar4 = (allocator *)_M_get_allocator(param_1);
    bVar2 = std::operator!=(paVar3,paVar4);
    if (!bVar2) goto LAB_0024b2a8;
    bVar2 = true;
  }
  if (bVar2) {
    uVar5 = size(param_1);
    if (uVar5 < 0x10) {
      _M_destroy(this,*(ulong *)(this + 0x10));
      pcVar6 = (char *)_M_local_data(this);
      _M_data(this,pcVar6);
      _M_set_length(this,0);
    }
    else {
      local_8 = size(param_1);
      _M_get_allocator(param_1);
      std::allocator<char>::allocator(aaStack_18);
                    /* try { // try from 0024b334 to 0024b373 has its CatchHandler @ 0024b3ac */
      local_10 = (char *)allocator_traits<std::allocator<char>>::allocate(aaStack_18,local_8 + 1);
      _M_destroy(this,*(ulong *)(this + 0x10));
      _M_data(this,local_10);
      _M_capacity(this,local_8);
      _M_set_length(this,local_8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    }
  }
  paVar3 = (allocator *)_M_get_allocator(this);
  paVar4 = (allocator *)_M_get_allocator(param_1);
  __alloc_on_copy<std::allocator<char>>(paVar3,paVar4);
LAB_0024b39c:
  assign(this,param_1);
  return;
}

