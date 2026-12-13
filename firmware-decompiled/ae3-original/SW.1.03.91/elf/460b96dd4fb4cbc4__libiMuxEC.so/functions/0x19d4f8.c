// 功能：功能未能确认；可见对 send、__errno_location 的调用。
// rea decompile_all
// name: FUN_0019d4f8
// address: 0x19d4f8
// body: available
// range: 0x19d4f8-0x19d60b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0019d4f8(int param_1,long param_2,int param_3)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  size_t __n;
  int iVar6;
  
  if (param_3 < 1) {
LAB_0019d5ec:
    iVar4 = 0;
  }
  else {
    __n = (size_t)param_3;
    iVar6 = 0;
    iVar4 = 0;
    lVar5 = 0;
    do {
      do {
        sVar2 = send(param_1,(void *)(param_2 + lVar5),__n,0);
        iVar1 = (int)sVar2;
        while (0 < iVar1) {
          param_3 = param_3 - (int)sVar2;
          iVar4 = iVar4 + (int)sVar2;
          if (param_3 < 1) {
            return iVar4;
          }
          __n = (size_t)param_3;
          lVar5 = (long)iVar4;
          iVar6 = 0;
          sVar2 = send(param_1,(void *)(param_2 + lVar5),__n,0);
          iVar1 = (int)sVar2;
        }
        if (iVar1 == 0) goto LAB_0019d5ec;
        piVar3 = __errno_location();
      } while (*piVar3 == 4);
      iVar6 = iVar6 + 1;
      if (*piVar3 != 0xb) {
        return iVar1;
      }
    } while (iVar6 < 3);
  }
  return iVar4;
}

