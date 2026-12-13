// 功能：功能未能确认；可见对 allocator 的调用。
// rea decompile_all
// name: __gnu_cxx::__to_xstring<std::__cxx11::string,char>
// address: 0x277fec
// body: available
// range: 0x277fec-0x2780ff inclusive
// range: 0x278114-0x278127 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::string __gnu_cxx::__to_xstring<std::__cxx11::string, char>(int (*)(char*, unsigned
   long, char const*, std::__va_list), unsigned long, char const*, ...) */

string * __gnu_cxx::__to_xstring<std::__cxx11::string,char>
                   (_func_int_char_ptr_ulong_char_ptr___va_list *param_1,ulong param_2,char *param_3
                   ,...)

{
  char *pcVar1;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  string *in_x8;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  char acStack_1c0 [128];
  undefined1 *local_120;
  undefined1 *puStack_118;
  undefined1 *local_110;
  undefined8 uStack_108;
  char *local_f8;
  ulong local_f0;
  _func_int_char_ptr_ulong_char_ptr___va_list *local_e8;
  allocator aaStack_c0 [4];
  int local_bc;
  char *local_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 local_40;
  undefined1 auStack_30 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_b8 = acStack_1c0 + (0x80 - (param_2 + 0x1e & 0xfffffffffffffff0));
  local_110 = auStack_30;
  uStack_108 = 0xffffff80ffffffd8;
  local_120 = (undefined1 *)register0x00000008;
  puStack_118 = (undefined1 *)register0x00000008;
  local_f8 = param_3;
  local_f0 = param_2;
  local_e8 = param_1;
  local_b0 = in_d0;
  local_a0 = in_d1;
  local_90 = in_d2;
  local_80 = in_d3;
  local_70 = in_d4;
  local_60 = in_d5;
  local_50 = in_d6;
  local_40 = in_d7;
  local_28 = in_x3;
  local_20 = in_x4;
  local_18 = in_x5;
  local_10 = in_x6;
  local_8 = in_x7;
  local_bc = (*param_1)(local_b8,param_2,param_3,(char)&local_120);
  pcVar1 = local_b8 + local_bc;
  std::allocator<char>::allocator();
                    /* try { // try from 002780f0 to 002780f3 has its CatchHandler @ 00278100 */
  std::__cxx11::string::string<char*,void>(in_x8,local_b8,pcVar1,aaStack_c0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c0);
  return in_x8;
}

