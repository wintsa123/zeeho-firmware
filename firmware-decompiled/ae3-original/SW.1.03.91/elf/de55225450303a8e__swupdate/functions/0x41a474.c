// 功能：功能未能确认；可见对 strlen、__errno_location 的调用。
// rea decompile_all
// name: FUN_0041a474
// address: 0x41a474
// body: available
// range: 0x41a474-0x41a58f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0041a474(undefined8 param_1,undefined4 param_2,char *param_3,long param_4)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  int *piVar4;
  size_t sVar5;
  undefined1 auStack_58 [12];
  int local_4c;
  int local_48;
  
  sVar3 = strlen(param_3);
  if ((int)sVar3 == 0) {
    fprintf(stderr,"%s: error!: bad \"name\" input parameter\n","libubi");
    piVar4 = __errno_location();
    iVar1 = 0x16;
  }
  else {
    iVar1 = FUN_00419a28(param_1,param_2,auStack_58);
    if (iVar1 != 0) {
      return iVar1;
    }
    for (iVar1 = local_4c; iVar1 <= local_48; iVar1 = iVar1 + 1) {
      iVar2 = FUN_00419f4c(param_1,param_2,iVar1,param_4);
      if (iVar2 == -1) {
        piVar4 = __errno_location();
        if (*piVar4 != 2) {
          return -1;
        }
      }
      else {
        sVar5 = strlen((char *)(param_4 + 0x34));
        if (sVar5 == (sVar3 & 0xffffffff)) {
          iVar2 = strcmp(param_3,(char *)(param_4 + 0x34));
          if (iVar2 == 0) {
            return 0;
          }
        }
      }
    }
    piVar4 = __errno_location();
    iVar1 = 2;
  }
  *piVar4 = iVar1;
  return -1;
}

