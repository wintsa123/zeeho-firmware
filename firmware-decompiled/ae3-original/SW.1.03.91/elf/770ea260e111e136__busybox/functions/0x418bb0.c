// 功能：功能未能确认；可见对 strchrnul、inet_ntoa 的调用。
// rea decompile_all
// name: FUN_00418bb0
// address: 0x418bb0
// body: available
// range: 0x418bb0-0x418d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00418bb0(undefined8 param_1,long param_2)

{
  uint uVar1;
  char *pcVar2;
  undefined8 *puVar3;
  char *pcVar4;
  in_addr_t *piVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  long local_8;
  
  uVar1 = FUN_0047c67c(param_2,"dfisF:v",&local_8,"domain");
  lVar8 = (long)optind;
  pcVar2 = (char *)FUN_00484b08();
  uVar6 = 1;
  if (*DAT_004be028 == 'd') {
    uVar1 = 1;
  }
  if ((uVar1 & 7) == 0) {
    if ((uVar1 >> 3 & 1) == 0) {
      if ((uVar1 >> 4 & 1) == 0) {
        local_8 = *(long *)(param_2 + lVar8 * 8);
        if (local_8 == 0) goto LAB_00418c2c;
        uVar6 = 0;
      }
      FUN_00418b28(local_8,uVar6);
      return 0;
    }
    pcVar4 = strchrnul(pcVar2,0x2e);
    *pcVar4 = '\0';
  }
  else {
    puVar3 = (undefined8 *)FUN_00486e54();
    pcVar2 = (char *)*puVar3;
    pcVar4 = strchrnul(pcVar2,0x2e);
    if ((uVar1 >> 1 & 1) == 0) {
      if ((uVar1 >> 3 & 1) == 0) {
        if ((uVar1 & 1) == 0) {
          if (*(int *)((long)puVar3 + 0x14) != 4) {
            return 0;
          }
          plVar7 = (long *)puVar3[3];
          while (piVar5 = (in_addr_t *)*plVar7, piVar5 != (in_addr_t *)0x0) {
            plVar7 = plVar7 + 1;
            pcVar2 = "%s ";
            if (*plVar7 == 0) {
              pcVar2 = "%s";
            }
            pcVar4 = inet_ntoa((in_addr)*piVar5);
            printf(pcVar2,pcVar4);
          }
          putchar_unlocked(10);
          return 0;
        }
        if (*pcVar4 == '\0') {
          return 0;
        }
        pcVar2 = pcVar4 + 1;
      }
      else {
        *pcVar4 = '\0';
        pcVar2 = (char *)*puVar3;
      }
    }
  }
LAB_00418c2c:
  puts(pcVar2);
  return 0;
}

