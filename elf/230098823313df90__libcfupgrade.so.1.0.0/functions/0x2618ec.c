// 功能：string：构造内部数据。
// rea decompile_all
// name: std::__cxx11::string::_M_construct<std::istreambuf_iterator<char,std::char_traits<char>>>
// address: 0x2618ec
// body: available
// range: 0x2618ec-0x261a5f inclusive
// range: 0x261a80-0x261a8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void std::__cxx11::string::_M_construct<std::istreambuf_iterator<char, std::char_traits<char> >
   >(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::input_iterator_tag) */

void std::__cxx11::string::_M_construct<std::istreambuf_iterator<char,std::char_traits<char>>>
               (string *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5)

{
  bool bVar1;
  undefined1 uVar2;
  long lVar3;
  char *pcVar4;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  string *local_28;
  ulong local_18;
  char *local_10;
  ulong local_8;
  
  local_8 = 0;
  local_18 = 0xf;
  local_48 = param_4;
  uStack_40 = param_5;
  local_38 = param_2;
  uStack_30 = param_3;
  local_28 = param_1;
  while( true ) {
    bVar1 = std::operator!=((istreambuf_iterator *)&local_38,(istreambuf_iterator *)&local_48);
    if ((bVar1) && (local_8 < local_18)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) break;
    uVar2 = istreambuf_iterator<char,std::char_traits<char>>::operator*
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_38);
    lVar3 = _M_data(local_28);
    *(undefined1 *)(lVar3 + local_8) = uVar2;
    local_8 = local_8 + 1;
    istreambuf_iterator<char,std::char_traits<char>>::operator++
              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_38);
  }
                    /* try { // try from 00261994 to 00261a4b has its CatchHandler @ 00261a60 */
  while (bVar1 = std::operator!=((istreambuf_iterator *)&local_38,(istreambuf_iterator *)&local_48),
        bVar1) {
    if (local_8 == local_18) {
      local_18 = local_8 + 1;
      local_10 = (char *)_M_create(local_28,&local_18,local_8);
      pcVar4 = (char *)_M_data(local_28);
      _S_copy(local_10,pcVar4,local_8);
      _M_dispose(local_28);
      _M_data(local_28,local_10);
      _M_capacity(local_28,local_18);
    }
    uVar2 = istreambuf_iterator<char,std::char_traits<char>>::operator*
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_38);
    lVar3 = _M_data(local_28);
    *(undefined1 *)(lVar3 + local_8) = uVar2;
    local_8 = local_8 + 1;
    istreambuf_iterator<char,std::char_traits<char>>::operator++
              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_38);
  }
  _M_set_length(local_28,local_8);
  return;
}

