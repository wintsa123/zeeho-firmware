// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00436d20
// address: 0x436d20
// body: available
// range: 0x436d20-0x436e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00436d20(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  char *pcVar6;
  ulong uVar7;
  long *plVar8;
  
  lVar1 = DAT_004be048;
  FUN_00434160(DAT_004be048 + 0x54);
  plVar8 = DAT_004bddd0;
  pcVar6 = (char *)*DAT_004bddd0;
  if (pcVar6 == (char *)0x0) {
    uVar7 = 0;
    do {
      if (*(long *)(*(long *)(lVar1 + 0x2f0) + uVar7 * 8) != 0) {
        uVar3 = FUN_0043600c();
        uVar4 = FUN_00485284(uVar7 & 0xffffffff);
        FUN_00434ba0("trap -- %s %s\n",uVar3,uVar4);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 != 0x41);
    uVar3 = 0;
  }
  else {
    pcVar5 = (char *)0x0;
    if (DAT_004bddd0[1] != 0) {
      iVar2 = FUN_004322ec(pcVar6);
      if (iVar2 == 0) {
        plVar8 = plVar8 + 1;
        pcVar5 = pcVar6;
      }
      else {
        pcVar5 = (char *)0x0;
      }
    }
    uVar3 = 0;
    for (; *plVar8 != 0; plVar8 = plVar8 + 1) {
      iVar2 = FUN_004850e4();
      if (iVar2 < 0) {
        uVar3 = 1;
        FUN_0043468c("%s: invalid signal specification",*plVar8);
      }
      else {
        *(int *)(DAT_004be048 + 0x40) = *(int *)(DAT_004be048 + 0x40) + 1;
        if (pcVar5 != (char *)0x0) {
          if (*pcVar5 == '-') {
            if (pcVar5[1] == '\0') {
              pcVar5 = (char *)0x0;
              goto LAB_00436e5c;
            }
LAB_00436e40:
            *(undefined1 *)(DAT_004be048 + 0xe4) = 1;
          }
          else if (*pcVar5 != '\0') goto LAB_00436e40;
          pcVar5 = (char *)FUN_00408bb4(pcVar5);
        }
LAB_00436e5c:
        lVar1 = DAT_004be048 + (long)iVar2 * 8;
        free(*(void **)(lVar1 + 0xe8));
        *(char **)(lVar1 + 0xe8) = pcVar5;
        if (iVar2 != 0) {
          FUN_00432c20(iVar2);
        }
        FUN_00432ef4();
      }
    }
  }
  return uVar3;
}

