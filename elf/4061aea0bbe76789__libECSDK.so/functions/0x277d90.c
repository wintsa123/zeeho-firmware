// 功能：功能未能确认；可见对 utf8nvalid 的调用。
// rea decompile_all
// name: CarbitECSDK::Util::subUtf8String
// address: 0x277d90
// body: available
// range: 0x277d90-0x277e2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::Util::subUtf8String(std::__cxx11::string, unsigned int) */

long * __thiscall CarbitECSDK::Util::subUtf8String(long *param_1,Util *this,uint param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  lVar1 = *(long *)this;
  uVar2 = *(ulong *)(this + 8);
  if (uVar2 < param_3) {
    param_3 = (uint)uVar2;
  }
  lVar5 = lVar1;
  if (-1 < (int)param_3) {
    uVar6 = (ulong)(int)param_3;
    lVar4 = uVar6 - param_3;
    do {
      lVar3 = utf8nvalid(lVar1,uVar6);
      if (lVar3 == 0) {
        if (uVar6 < uVar2) {
          uVar2 = uVar6;
        }
        lVar5 = lVar1 + uVar2;
        break;
      }
      uVar6 = uVar6 - 1;
    } while (lVar4 - 1U != uVar6);
  }
  *param_1 = (long)(param_1 + 2);
  FUN_00275fb8(param_1,lVar1,lVar5);
  return param_1;
}

