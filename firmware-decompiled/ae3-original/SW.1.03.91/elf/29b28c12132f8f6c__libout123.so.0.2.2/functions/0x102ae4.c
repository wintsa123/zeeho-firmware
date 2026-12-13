// 功能：功能未能确认；可见对 out123_continue、__errno_location 的调用。
// rea decompile_all
// name: out123_play
// address: 0x102ae4
// body: available
// range: 0x102ae4-0x102c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 75d5e5f34a40b98d0187e2a6cea5b04721532032e2074daa85ad605403e80a5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x102b70 to 0x105098 FUN_00105098 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long out123_play(undefined4 *param_1,undefined8 param_2,ulong param_3)

{
  FILE *param0;
  int iVar1;
  long lVar2;
  int *piVar3;
  char *param3;
  ulong uVar4;
  code *pcVar5;
  ulong uVar6;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
    if (param_1[0x2b] != 3) {
      if (param_1[0x2b] == 2) {
        out123_continue();
      }
      if (param_1[0x2b] != 3) {
        *param_1 = 5;
        return 0;
      }
    }
    uVar4 = (ulong)(int)param_1[0x2a];
    uVar6 = 0;
    if (uVar4 != 0) {
      uVar6 = param_3 / uVar4;
    }
    uVar6 = uVar6 * uVar4;
    if (uVar6 != 0) {
      if (param_1[1] != -1) {
        lVar2 = FUN_00105098(param_1,param_2,uVar6);
        return lVar2;
      }
      piVar3 = __errno_location();
      lVar2 = 0;
      do {
        pcVar5 = *(code **)(param_1 + 0xe);
        *piVar3 = 0;
        iVar1 = (*pcVar5)(param_1,param_2,uVar6 & 0xffffffff);
        if (iVar1 < 0) {
          iVar1 = *piVar3;
          if (iVar1 != 4) {
            *param_1 = 6;
            param0 = _stderr;
            if (((uint)(param_1[0x2c] | param_1[0x22]) >> 3 & 1) == 0) {
              param3 = strerror(iVar1);
              fprintf(param0,"[src/libout123/libout123.c:%i] error: Error in writing audio (%s?)!\n"
                      ,0x292,param3);
              return lVar2;
            }
            return lVar2;
          }
        }
        else {
          lVar2 = lVar2 + iVar1;
          uVar6 = uVar6 - (long)iVar1;
          if (uVar6 == 0) {
            return lVar2;
          }
        }
      } while (((uint)param_1[0x22] >> 4 & 1) != 0);
      return lVar2;
    }
  }
  return 0;
}

