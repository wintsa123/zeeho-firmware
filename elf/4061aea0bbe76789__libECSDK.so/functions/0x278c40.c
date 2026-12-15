// 功能：功能未能确认；可见对 getpid、snprintf 的调用。
// rea decompile_all
// name: CarbitECSDK::Util::getExePath[abi:cxx11]
// address: 0x278c40
// body: available
// range: 0x278c40-0x278d93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::Util::getExePath[abi:cxx11]() */

void __thiscall CarbitECSDK::Util::getExePath_abi_cxx11_(Util *this)

{
  __pid_t param3;
  ssize_t sVar1;
  size_t sVar2;
  undefined8 *__dest;
  undefined8 uVar3;
  undefined8 *in_x8;
  undefined8 *local_1060;
  size_t local_1058;
  undefined8 local_1050 [2];
  char acStack_1040 [64];
  char local_1000 [4096];
  
  *in_x8 = in_x8 + 2;
  in_x8[1] = 0;
  *(undefined1 *)(in_x8 + 2) = 0;
  param3 = getpid();
  snprintf(acStack_1040,0x40,"/proc/%d/exe",param3);
  sVar1 = readlink(acStack_1040,local_1000,0xfff);
  if ((int)sVar1 < 1) {
    local_1000[0] = '\0';
  }
  else {
    local_1000[(int)sVar1] = '\0';
  }
  local_1060 = local_1050;
  sVar2 = strlen(local_1000);
                    /* try { // try from 00278cc8 to 00278ccb has its CatchHandler @ 00278d94 */
  FUN_00275fb8(&local_1060,local_1000,local_1000 + sVar2);
  __dest = (undefined8 *)*in_x8;
  if (local_1060 == local_1050) {
    if (local_1058 != 0) {
      if (local_1058 == 1) {
        *(undefined1 *)__dest = (undefined1)local_1050[0];
        __dest = (undefined8 *)*in_x8;
      }
      else {
        memcpy(__dest,local_1060,local_1058);
        __dest = (undefined8 *)*in_x8;
      }
    }
    in_x8[1] = local_1058;
    *(undefined1 *)((long)__dest + local_1058) = 0;
  }
  else {
    if (in_x8 + 2 == __dest) {
      *in_x8 = local_1060;
      in_x8[1] = local_1058;
      in_x8[2] = local_1050[0];
    }
    else {
      uVar3 = in_x8[2];
      *in_x8 = local_1060;
      in_x8[1] = local_1058;
      in_x8[2] = local_1050[0];
      if (__dest != (undefined8 *)0x0) {
        local_1060 = __dest;
        local_1050[0] = uVar3;
        goto LAB_00278d04;
      }
    }
    local_1060 = local_1050;
  }
LAB_00278d04:
  local_1058 = 0;
  *(undefined1 *)local_1060 = 0;
  if (local_1060 != local_1050) {
    operator_delete(local_1060);
  }
  return;
}

