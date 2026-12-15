// 功能：功能未能确认；可见调用方 std::__throw_out_of_range_fmt。
// rea decompile_all
// name: FUN_001bace0
// address: 0x1bace0
// body: available
// range: 0x1bace0-0x1bae6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001bace0(char *param_1,long param_2,char *param_3,undefined8 *param_4)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  long extraout_x1;
  char *pcVar7;
  char *pcVar9;
  char *pcVar8;
  int iVar10;
  undefined8 *puVar11;
  long lVar12;
  
  iVar10 = *(int *)(param_4 + 3);
  pcVar1 = param_1 + param_2 + -1;
  puVar11 = (undefined8 *)*param_4;
  lVar12 = param_4[1];
  pcVar8 = param_1;
LAB_001bad28:
  do {
    cVar3 = *param_3;
joined_r0x001bad2c:
    if (cVar3 == '\0') {
      *pcVar8 = '\0';
      return (int)pcVar8 - (int)param_1;
    }
    if (pcVar1 <= pcVar8) goto LAB_001badc4;
    if (cVar3 != '%') goto LAB_001bad1c;
    cVar2 = param_3[1];
    if (cVar2 == 's') {
      iVar4 = iVar10;
      if (iVar10 < 0) goto LAB_001bae38;
      puVar5 = puVar11;
      puVar11 = (undefined8 *)((long)puVar11 + 0xfU & 0xfffffffffffffff8);
      while( true ) {
        pcVar7 = (char *)*puVar5;
        cVar3 = *pcVar7;
        pcVar9 = pcVar8;
        if (cVar3 == '\0') break;
        do {
          pcVar8 = pcVar9 + 1;
          *pcVar9 = cVar3;
          pcVar7 = pcVar7 + 1;
          cVar3 = *pcVar7;
          if (cVar3 == '\0') goto LAB_001bae24;
          pcVar9 = pcVar8;
        } while (pcVar1 != pcVar8);
        FUN_001babe0(param_1,pcVar1);
        iVar4 = iVar10;
LAB_001bae38:
        iVar10 = iVar4 + 8;
        if (iVar10 < 1) {
          puVar5 = (undefined8 *)(lVar12 + iVar4);
        }
        else {
          puVar5 = puVar11;
          puVar11 = (undefined8 *)((long)puVar11 + 0xfU & 0xfffffffffffffff8);
        }
      }
LAB_001bae24:
      param_3 = param_3 + 2;
      goto LAB_001bad28;
    }
    if (cVar2 == 'z') {
      if (param_3[2] != 'u') goto LAB_001bad1c;
      lVar6 = (long)pcVar1 - (long)pcVar8;
      if (iVar10 < 0) goto LAB_001badd0;
      puVar5 = puVar11;
      puVar11 = (undefined8 *)((long)puVar11 + 0xfU & 0xfffffffffffffff8);
      while (iVar4 = FUN_001bac58(pcVar8,lVar6,*puVar5), iVar4 < 1) {
LAB_001badc4:
        FUN_001babe0(param_1,pcVar8);
        lVar6 = extraout_x1;
LAB_001badd0:
        iVar4 = iVar10 + 8;
        if (iVar4 < 1) {
          puVar5 = (undefined8 *)(lVar12 + iVar10);
          iVar10 = iVar4;
        }
        else {
          puVar5 = puVar11;
          puVar11 = (undefined8 *)((long)puVar11 + 0xfU & 0xfffffffffffffff8);
          iVar10 = iVar4;
        }
      }
      param_3 = param_3 + 3;
      pcVar8 = pcVar8 + iVar4;
      cVar3 = *param_3;
      goto joined_r0x001bad2c;
    }
    if (cVar2 == '%') {
      param_3 = param_3 + 1;
    }
LAB_001bad1c:
    *pcVar8 = cVar3;
    param_3 = param_3 + 1;
    pcVar8 = pcVar8 + 1;
  } while( true );
}

