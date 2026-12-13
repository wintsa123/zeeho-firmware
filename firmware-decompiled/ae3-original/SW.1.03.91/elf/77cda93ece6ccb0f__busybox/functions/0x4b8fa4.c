// 功能：功能未能确认；可见将 1 写入 lVar3 偏移 0x5c 处的操作。
// rea decompile_all
// name: FUN_004b8fa4
// address: 0x4b8fa4
// body: available
// range: 0x4b8fa4-0x4b90b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004b8fa4(void)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  long *plVar7;
  int iVar8;
  undefined1 auStack_18 [8];
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar3 = DAT_00529358;
  lVar1 = DAT_00529358 + 0x100;
  iVar8 = 0;
LAB_004b8fc4:
  iVar4 = FUN_00419df0(lVar1);
  if (iVar4 == 0) {
    iVar4 = 0;
    while( true ) {
      iVar4 = iVar4 + 1;
      iVar5 = FUN_00419da8(lVar1,iVar4);
      if (iVar5 != 0) break;
      if (iVar4 == 0x41) {
        return iVar8;
      }
    }
    FUN_00419d58(lVar1,iVar4);
    if ((*(long *)(lVar3 + 0xf8) != 0) &&
       (pcVar6 = *(char **)(*(long *)(lVar3 + 0xf8) + (long)iVar4 * 8), pcVar6 != (char *)0x0))
    goto code_r0x004b9014;
    if (iVar4 != 1) {
      if (iVar4 == 2) {
        *(undefined4 *)(lVar3 + 0x5c) = 1;
        goto LAB_004b9054;
      }
      goto LAB_004b8fc4;
    }
    for (plVar7 = *(long **)(lVar3 + 0x48); plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
      if ((0 < *(int *)(plVar7 + 3)) && (iVar4 = FUN_00401f50(-*(int *)(plVar7 + 3),1), iVar4 == 0))
      {
        FUN_00401f50(-*(int *)(plVar7 + 3),0x12);
      }
    }
    FUN_004b4c98(1);
  }
  return iVar8;
code_r0x004b9014:
  if (*pcVar6 != '\0') {
    local_10 = FUN_004a59b4();
    uStack_8 = 0;
    uVar2 = *(undefined4 *)(lVar3 + 0x6c);
    FUN_004b8ee4(auStack_18);
    FUN_00437fd0(local_10);
    *(undefined4 *)(lVar3 + 0x6c) = uVar2;
LAB_004b9054:
    iVar8 = iVar4;
  }
  goto LAB_004b8fc4;
}

