// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0049bcbc
// address: 0x49bcbc
// body: available
// range: 0x49bcbc-0x49be0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0049bcbc(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  char *pcVar5;
  long *plVar6;
  uint uVar7;
  size_t sVar8;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [32];
  
  pcVar4 = *(code **)(*(long *)(param_1 + 0x240) + 0x18);
  if ((pcVar4 == (code *)0x0) ||
     (iVar1 = (*pcVar4)(*(undefined8 *)(param_1 + 0x160),auStack_20), iVar1 < 0)) {
    pcVar5 = "Could not read SSID from driver";
  }
  else {
    pcVar4 = *(code **)(*(long *)(param_1 + 0x240) + 0x10);
    if ((pcVar4 != (code *)0x0) &&
       (iVar2 = (*pcVar4)(*(undefined8 *)(param_1 + 0x160),auStack_28), -1 < iVar2)) {
      if (*(int *)((long)*(long **)(param_1 + 0xe0) + 0x24) == 0) {
        uVar7 = (uint)*(undefined8 *)(param_1 + 0x3b0) >> 4 & 1;
      }
      else {
        uVar7 = 0;
      }
      plVar6 = (long *)**(long **)(param_1 + 0xe0);
      do {
        if (plVar6 == (long *)0x0) {
          return 0;
        }
        iVar2 = FUN_0049bbe4(param_1,plVar6);
        if (iVar2 == 0) {
          sVar8 = plVar6[4];
          iVar2 = *(int *)(plVar6 + 10);
          if (((sVar8 == (long)iVar1) &&
              (iVar3 = memcmp(auStack_20,(void *)plVar6[3],(long)iVar1), iVar3 == 0)) ||
             (uVar7 != 0)) {
            if (iVar2 == 0) {
              return (long)plVar6;
            }
            iVar3 = memcmp(auStack_28,plVar6 + 5,6);
            if (iVar3 == 0) {
              return (long)plVar6;
            }
          }
          if (((*(uint *)(plVar6 + 0x18) >> 9 & 1) != 0) && ((plVar6[3] == 0 || (sVar8 == 0)))) {
            if (iVar2 == 0) {
              return (long)plVar6;
            }
            iVar3 = memcmp(auStack_28,plVar6 + 5,6);
            if (iVar3 == 0) {
              return (long)plVar6;
            }
          }
          if (((iVar2 != 0) && (sVar8 == 0)) &&
             (iVar2 = memcmp(auStack_28,plVar6 + 5,6), iVar2 == 0)) {
            return (long)plVar6;
          }
        }
        plVar6 = (long *)*plVar6;
      } while( true );
    }
    pcVar5 = "Could not read BSSID from driver";
  }
  FUN_0041654c(param_1,4,pcVar5);
  return 0;
}

