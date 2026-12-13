// 功能：功能未能确认；可见对 std::__cxx11::string::_M_assign、snprintf 的调用。
// rea decompile_all
// name: CarbitECSDK::OTAManager::downloadOTAResultFile
// address: 0x26d248
// body: available
// range: 0x26d248-0x26d457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::downloadOTAResultFile(CarbitECSDK::OTAManager::OTAResult&) */

undefined4 __thiscall
CarbitECSDK::OTAManager::downloadOTAResultFile(OTAManager *this,OTAResult *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *local_128;
  undefined8 uStack_120;
  char local_118 [16];
  char *local_108;
  undefined8 uStack_100;
  char local_f8 [16];
  char *local_e8;
  undefined8 uStack_e0;
  char local_d8 [16];
  char *local_c8;
  undefined8 uStack_c0;
  char local_b8 [16];
  char *local_a8;
  undefined8 uStack_a0;
  char local_98 [16];
  char *local_88;
  undefined8 uStack_80;
  char local_78 [16];
  char acStack_68 [104];
  
  local_128 = local_118;
  local_108 = local_f8;
  local_e8 = local_d8;
  local_c8 = local_b8;
  local_a8 = local_98;
  local_88 = local_78;
  uStack_120 = 0;
  local_118[0] = '\0';
  uStack_100 = 0;
  local_f8[0] = '\0';
  uStack_e0 = 0;
  local_d8[0] = '\0';
  uStack_c0 = 0;
  local_b8[0] = '\0';
  uStack_a0 = 0;
  local_98[0] = '\0';
  uStack_80 = 0;
  local_78[0] = '\0';
                    /* try { // try from 0026d2e0 to 0026d3af has its CatchHandler @ 0026d458 */
  std::__cxx11::string::_M_assign((string *)&local_128,(string *)(param_1 + 0x130));
  std::__cxx11::string::_M_assign((string *)&local_108,(string *)(param_1 + 0x110));
  std::__cxx11::string::_M_assign((string *)&local_e8,(string *)(param_1 + 0x150));
  snprintf(acStack_68,100,"%d",*(int *)(param_1 + 0x60));
  getTmpPath(this,(string *)(param_1 + 0x18),*(int *)(param_1 + 0x60),(string *)&local_c8,
             (string *)&local_a8,(string *)&local_88);
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x130),(string *)&local_c8);
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x110),(string *)&local_a8);
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x150),(string *)&local_88);
  this[299] = (OTAManager)0x0;
  loginFtp(this);
  iVar1 = downloadFtpFile(this,local_e8,local_88,(OTAResult *)0x0);
  if ((iVar1 == 0) && (iVar1 = downloadFtpFile(this,local_108,local_a8,param_1), iVar1 == 0)) {
    iVar1 = downloadFtpFile(this,local_128,local_c8,(OTAResult *)0x0);
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_0026d3b8;
  }
  uVar2 = 0xfffffffd;
LAB_0026d3b8:
  if (local_88 != local_78) {
    operator_delete(local_88);
  }
  if (local_a8 != local_98) {
    operator_delete(local_a8);
  }
  if (local_c8 != local_b8) {
    operator_delete(local_c8);
  }
  if (local_e8 != local_d8) {
    operator_delete(local_e8);
  }
  if (local_108 != local_f8) {
    operator_delete(local_108);
  }
  if (local_128 != local_118) {
    operator_delete(local_128);
  }
  return uVar2;
}

