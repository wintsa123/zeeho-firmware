// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_00102d4c
// address: 0x102d4c
// body: available
// range: 0x102d4c-0x102e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102d4c(long param_1,undefined8 *param_2,undefined8 *param_3,long param_4,int param_5)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  code *pcVar4;
  char *__s2;
  undefined8 *puVar5;
  code *pcVar6;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  pcVar6 = (code *)0x0;
  puVar5 = (undefined8 *)0x0;
  do {
    __s2 = (char *)*param_2;
    pcVar4 = (code *)param_2[2];
    if (((__s2 == (char *)0x0) && (*(char *)(param_2 + 1) == '\0')) && (pcVar4 == (code *)0x0)) {
      return;
    }
    uVar1 = *(uint *)((long)param_2 + 0xc) & _poptArgMask;
    if (uVar1 == 4) {
      if (pcVar4 != (code *)0x0) {
        FUN_00102d4c(param_1,pcVar4,param_3,param_4,param_5);
      }
    }
    else if (uVar1 == 5) {
      if ((*(uint *)((long)param_2 + 0xc) & 0x10000000) == 0) {
        puVar5 = param_2;
        pcVar6 = pcVar4;
      }
    }
    else if (((puVar5 != (undefined8 *)0x0) && (pcVar6 != (code *)0x0)) &&
            ((((*(char *)(param_3 + 1) != '\0' &&
               ((*(char *)(param_2 + 1) != '\0' && (param_5 != 0)))) &&
              (*(char *)(param_3 + 1) == *(char *)(param_2 + 1))) ||
             ((((char *)*param_3 != (char *)0x0 && (__s2 != (char *)0x0)) &&
              (iVar3 = strcmp((char *)*param_3,__s2), iVar3 == 0)))))) {
      lVar2 = puVar5[4];
      if (puVar5[4] == 0) {
        lVar2 = param_4;
      }
      (*pcVar6)(param_1,2,param_3,*(undefined8 *)(*(long *)(param_1 + 0x280) + 0x20),lVar2);
      if ((*(uint *)((long)puVar5 + 0xc) >> 0x1b & 1) == 0) {
        return;
      }
    }
    param_2 = param_2 + 6;
  } while( true );
}

