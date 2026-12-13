// 功能：功能未能确认；可见对 type_error::create 的调用。
// rea decompile_all
// name: nlohmann::detail::from_json<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,int,0>
// address: 0x1c22b8
// body: available
// range: 0x1c22b8-0x1c241f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c23c8 to 0x193ed0 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* void nlohmann::detail::from_json<nlohmann::basic_json<std::map, std::vector,
   std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer>, int, 0>(nlohmann::basic_json<std::map, std::vector,
   std::__cxx11::string, bool, long, unsigned long, double, std::allocator,
   nlohmann::adl_serializer> const&, int&) */

void nlohmann::detail::
     from_json<nlohmann::basic_json<std::map,std::vector,std::__cxx11::string,bool,long,unsigned_long,double,std::allocator,nlohmann::adl_serializer>,int,0>
               (basic_json *param_1,int *param_2)

{
  basic_json bVar1;
  undefined8 uVar2;
  char *pcVar3;
  string *psVar4;
  undefined1 *local_40 [2];
  undefined1 auStack_30 [16];
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  bVar1 = *param_1;
  psVar4 = (string *)(ulong)(byte)bVar1;
  if (bVar1 == (basic_json)0x5) {
LAB_001c22e8:
    *param_2 = (int)*(undefined8 *)(param_1 + 8);
    return;
  }
  if ((byte)bVar1 < 6) {
    if (bVar1 == (basic_json)0x4) {
      *param_2 = (uint)(byte)param_1[8];
      return;
    }
  }
  else {
    if (bVar1 == (basic_json)0x6) goto LAB_001c22e8;
    if (bVar1 == (basic_json)0x7) {
      *param_2 = (int)*(double *)(param_1 + 8);
      return;
    }
  }
  uVar2 = __cxa_allocate_exception(0x20);
  bVar1 = *param_1;
  if (bVar1 == (basic_json)0x2) {
    pcVar3 = "array";
    goto LAB_001c2350;
  }
  if ((byte)bVar1 < 3) {
    if (bVar1 == (basic_json)0x0) {
      pcVar3 = "null";
      goto LAB_001c2350;
    }
    if (bVar1 == (basic_json)0x1) {
      pcVar3 = "object";
      goto LAB_001c2350;
    }
  }
  else {
    if (bVar1 == (basic_json)0x4) {
      pcVar3 = "boolean";
      goto LAB_001c2350;
    }
    if ((byte)bVar1 < 4) {
      pcVar3 = "string";
      goto LAB_001c2350;
    }
    if (bVar1 == (basic_json)0x8) {
      pcVar3 = "discarded";
      goto LAB_001c2350;
    }
  }
  pcVar3 = "number";
LAB_001c2350:
                    /* try { // try from 001c2358 to 001c235b has its CatchHandler @ 001c2420 */
  FUN_001ba970((string *)local_40,pcVar3);
                    /* try { // try from 001c2374 to 001c2377 has its CatchHandler @ 001c247c */
  std::operator+("type must be number, but is ",(string *)local_40);
                    /* try { // try from 001c2384 to 001c2387 has its CatchHandler @ 001c243c */
  type_error::create((type_error *)0x12e,(int)local_20,psVar4);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (local_40[0] != auStack_30) {
    operator_delete(local_40[0]);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar2,&type_error::typeinfo,type_error::~type_error);
}

