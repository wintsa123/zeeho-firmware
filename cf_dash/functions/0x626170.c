// 功能：功能未能确认；函数体调用了 FUN_00622570。
// rea decompile_all
// name: __gnu_cxx::__to_xstring<std::__cxx11::string,char>
// address: 0x626170
// body: available
// range: 0x626170-0x626227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::string __gnu_cxx::__to_xstring<std::__cxx11::string, char>(int (*)(char*, unsigned
   long, char const*, std::__va_list), unsigned long, char const*, ...) */

long * __gnu_cxx::__to_xstring<std::__cxx11::string,char>
                 (_func_int_char_ptr_ulong_char_ptr___va_list *param_1,ulong param_2,char *param_3,
                 ...)

{
  long lVar1;
  int iVar2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *in_x8;
  char acStack_190 [128];
  undefined1 *local_f0;
  undefined1 *puStack_e8;
  undefined1 *local_e0;
  undefined8 uStack_d8;
  undefined1 auStack_30 [8];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_e0 = auStack_30;
  lVar1 = -(param_2 + 0x1e & 0xfffffffffffffff0);
  uStack_d8 = 0xffffff80ffffffd8;
  local_f0 = (undefined1 *)register0x00000008;
  puStack_e8 = (undefined1 *)register0x00000008;
  local_28 = in_x3;
  uStack_20 = in_x4;
  local_18 = in_x5;
  uStack_10 = in_x6;
  local_8 = in_x7;
  iVar2 = (*param_1)(acStack_190 + lVar1 + 0x80,param_2,param_3,(char)&local_f0);
  *in_x8 = (long)(in_x8 + 2);
  FUN_00622570(in_x8,acStack_190 + lVar1 + 0x80,acStack_190 + iVar2 + lVar1 + 0x80);
  return in_x8;
}

