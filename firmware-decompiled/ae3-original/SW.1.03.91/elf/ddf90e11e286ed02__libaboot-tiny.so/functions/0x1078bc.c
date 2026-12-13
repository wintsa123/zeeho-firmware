// 功能：功能未能确认；可见对 memcmp、strcmp 的调用。
// rea decompile_all
// name: FUN_001078bc
// address: 0x1078bc
// body: available
// range: 0x1078bc-0x107a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001078bc(char *param_1,char *param_2,void *param_3)

{
  char *__s2;
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  char *local_20;
  char *local_18;
  char *local_10;
  uint local_4;
  
  local_20 = param_2;
  local_18 = param_1;
  iVar1 = memcmp(param_2,param_3,4);
  if (iVar1 == 0) {
    local_20 = local_20 + 4;
    __s2 = (char *)((long)param_3 + 4);
    iVar1 = strcmp(local_18,"max-download-size");
    if (iVar1 == 0) {
      uVar3 = strtoul(local_20,(char **)0x0,0x10);
      local_4 = (uint)uVar3;
      uVar3 = strtoul(__s2,(char **)0x0,0x10);
      if ((uint)uVar3 < local_4) {
        return 0xffffffff;
      }
    }
    else {
      iVar1 = strcmp(local_18,"version-bootrom");
      if (iVar1 == 0) {
        iVar1 = strcmp(local_20,__s2);
        if (iVar1 != 0) {
          return 0xffffffff;
        }
        iVar1 = strcmp("2019.01.15",__s2);
        if (iVar1 == 0) {
          DAT_00147d20 = 1;
        }
        else {
          DAT_00147d20 = 0;
        }
      }
      else {
        do {
          local_10 = strsep(&local_20,"|");
          if (local_10 == (char *)0x0) break;
          iVar1 = strcmp(local_10,__s2);
        } while (iVar1 != 0);
        if (local_10 == (char *)0x0) {
          return 0xffffffff;
        }
      }
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

