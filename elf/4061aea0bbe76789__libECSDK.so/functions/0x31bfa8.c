// 功能：功能未能确认；可见对 __errno_location、send 的调用。
// rea decompile_all
// name: CarbitECSDK::SockUtil::send
// address: 0x31bfa8
// body: available
// range: 0x31bfa8-0x31c0bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::SockUtil::send(int, void const*, unsigned int, int*, bool) */

ulong CarbitECSDK::SockUtil::send(int param_1,void *param_2,uint param_3,int *param_4,bool param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ulong uVar5;
  long lVar6;
  size_t __n;
  uint uVar7;
  int local_4;
  
  local_4 = 0;
  piVar1 = &local_4;
  if (param_4 != (int *)0x0) {
    piVar1 = param_4;
  }
  if (param_3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar7 = 0;
    __n = (size_t)param_3;
    piVar4 = __errno_location();
    lVar6 = 0;
    do {
      while( true ) {
        uVar5 = ::send(param_1,(void *)((long)param_2 + lVar6),__n,0);
        iVar3 = (int)uVar5;
        iVar2 = *piVar4;
        *piVar1 = iVar2;
        if (iVar3 < 1) break;
        param_3 = param_3 - iVar3;
        uVar7 = uVar7 + iVar3;
        if (!param_5) {
          return uVar5 & 0xffffffff;
        }
        __n = (size_t)param_3;
        lVar6 = (long)(int)uVar7;
        if (param_3 == 0) {
          return (ulong)uVar7;
        }
      }
    } while (iVar3 != 0 && iVar2 == 4);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}

