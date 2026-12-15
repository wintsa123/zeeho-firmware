// 功能：NetworkLicense：发送 DownloadCarUuidLicense。
// rea decompile_all
// name: CarbitECSDK::NetworkLicense::sendDownloadCarUuidLicense
// address: 0x259f10
// body: available
// range: 0x259f10-0x25a0eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25a0e8 to 0x1ef620 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::NetworkLicense::sendDownloadCarUuidLicense(int const&,
   CarbitECSDK::ECCarAuthQueryType, std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&) */

undefined8 __thiscall
CarbitECSDK::NetworkLicense::sendDownloadCarUuidLicense
          (undefined8 param_1_00,undefined4 *param_1,undefined4 param_3,string *param_4,
          string *param_5,string *param_6,string *param_7,string *param_8,string *param_9)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  long lVar3;
  char *__s;
  size_t sVar4;
  long local_10;
  long *local_8;
  
  puVar2 = operator_new(0xd0);
  uVar1 = *param_1;
  *(undefined4 **)(puVar2 + 10) = puVar2 + 0xe;
  *(undefined8 *)(puVar2 + 0xc) = 0;
  *(undefined4 **)(puVar2 + 0x12) = puVar2 + 0x16;
  *(undefined4 **)(puVar2 + 0x1a) = puVar2 + 0x1e;
  *puVar2 = uVar1;
  puVar2[1] = param_3;
  *(undefined4 **)(puVar2 + 2) = puVar2 + 6;
  *(undefined8 *)(puVar2 + 4) = 0;
  *(undefined1 *)(puVar2 + 6) = 0;
  *(undefined1 *)(puVar2 + 0xe) = 0;
  *(undefined8 *)(puVar2 + 0x14) = 0;
  *(undefined1 *)(puVar2 + 0x16) = 0;
  *(undefined8 *)(puVar2 + 0x1c) = 0;
  *(undefined1 *)(puVar2 + 0x1e) = 0;
  *(undefined4 **)(puVar2 + 0x22) = puVar2 + 0x26;
  *(undefined8 *)(puVar2 + 0x24) = 0;
  *(undefined1 *)(puVar2 + 0x26) = 0;
  *(undefined4 **)(puVar2 + 0x2a) = puVar2 + 0x2e;
  *(undefined8 *)(puVar2 + 0x2c) = 0;
  *(undefined1 *)(puVar2 + 0x2e) = 0;
  std::__cxx11::string::_M_assign((string *)(puVar2 + 10),param_4);
  std::__cxx11::string::_M_assign((string *)(puVar2 + 0x12),param_5);
  std::__cxx11::string::_M_assign((string *)(puVar2 + 0x1a),param_6);
  std::__cxx11::string::_M_assign((string *)(puVar2 + 2),param_8);
  std::__cxx11::string::_M_assign((string *)(puVar2 + 0x22),param_7);
  std::__cxx11::string::_M_assign((string *)(puVar2 + 0x2a),param_9);
  lVar3 = FUN_00321ad8();
  if (lVar3 != 0) {
    __s = (char *)FUN_0031fa08(lVar3,*(undefined8 *)param_6,*(undefined4 *)(param_6 + 8));
    if (__s != (char *)0x0) {
      sVar4 = strlen(__s);
      std::__cxx11::string::_M_replace
                ((string *)(puVar2 + 0x1a),0,*(ulong *)(puVar2 + 0x1c),__s,sVar4);
      free(__s);
    }
    FUN_00321cc0(lVar3);
  }
  local_10 = 0;
  local_8 = operator_new(0x18);
  *local_8 = (long)&PTR___State_impl_004ad878;
  local_8[1] = (long)puVar2;
  local_8[2] = (long)downloadThread;
                    /* try { // try from 0025a0a0 to 0025a0a3 has its CatchHandler @ 0025a0f8 */
  std::thread::_M_start_thread((thread *)&local_10,&local_8,pthread_create);
  if (local_8 != (long *)0x0) {
    (**(code **)(*local_8 + 8))();
  }
                    /* try { // try from 0025a0bc to 0025a0bf has its CatchHandler @ 0025a0ec */
  std::thread::detach((thread *)&local_10);
  if (local_10 != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  return 0;
}

