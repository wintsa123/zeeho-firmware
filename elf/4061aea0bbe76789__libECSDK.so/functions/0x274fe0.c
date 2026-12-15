// 功能：功能未能确认；可见对 std::__cxx11::string::_M_mutate、ecLog 的调用。
// rea decompile_all
// name: CarbitECSDK::UsbTransport::printData
// address: 0x274fe0
// body: available
// range: 0x274fe0-0x27514b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::UsbTransport::printData(char const*, void*, unsigned int) */

void __thiscall
CarbitECSDK::UsbTransport::printData(UsbTransport *this,char *param_1,void *param_2,uint param_3)

{
  ulong uVar1;
  char *pcVar2;
  ulong uVar3;
  char cVar4;
  ulong uVar5;
  uint uVar6;
  undefined1 *local_20;
  ulong local_18;
  undefined1 local_10;
  undefined7 uStack_f;
  
  uVar6 = param_3;
  if (0x40 < param_3) {
    uVar6 = 0x40;
  }
  local_18 = 0;
  local_10 = 0;
  local_20 = &local_10;
  if (param_3 != 0) {
    pcVar2 = (char *)((long)param_2 + (ulong)(uVar6 - 1) + 1);
    while( true ) {
      uVar5 = local_18;
      cVar4 = *(char *)param_2;
      uVar1 = local_18 + 1;
      uVar3 = CONCAT71(uStack_f,local_10);
      if ((byte)(cVar4 - 0x20U) < 0x5f) {
        if (local_20 == &local_10) {
          uVar3 = 0xf;
        }
        if (uVar3 < uVar1) {
          std::__cxx11::string::_M_mutate((string *)&local_20,local_18,0,(char *)0x0,1);
        }
        local_20[uVar5] = cVar4;
        local_20[uVar1] = 0;
      }
      else {
        if (local_20 == &local_10) {
          uVar3 = 0xf;
        }
        if (uVar3 < uVar1) {
          std::__cxx11::string::_M_mutate((string *)&local_20,local_18,0,(char *)0x0,1);
        }
        local_20[uVar5] = 0x2e;
        local_20[uVar1] = 0;
      }
      local_18 = uVar1;
      if (pcVar2 == (char *)((long)param_2 + 1)) break;
      param_2 = (void *)((long)param_2 + 1);
    }
  }
                    /* try { // try from 002750d8 to 00275143 has its CatchHandler @ 0027514c */
  ecLog(1,1,"DEBUG","%s");
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  return;
}

