// 功能：功能未能确认；可见比较两个字符串、在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_00102b78
// address: 0x102b78
// body: available
// range: 0x102b78-0x102daf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 666823c1cd45f396583f0e74d28771c6fc68551ae700d0a4eac6010b229eba2d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00102b78(undefined8 *param_1,char *param_2,uint *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  ulong uVar5;
  ulong uVar6;
  size_t __n;
  long *plVar7;
  char *pcVar8;
  
  if (*(int *)(param_1 + 1) == 0) {
    for (pcVar4 = (char *)*param_1; cVar1 = *pcVar4, cVar1 != '*' && cVar1 != '\0';
        pcVar4 = pcVar4 + 1) {
    }
    if (cVar1 == '\0') {
      *(undefined4 *)(param_1 + 1) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 1) = 2;
      pcVar4 = (char *)*param_1;
      while (*pcVar4 != '\0') {
        for (pcVar8 = pcVar4; *pcVar8 != '.' && *pcVar8 != '\0'; pcVar8 = pcVar8 + 1) {
        }
        iVar2 = FUN_00101b84(param_1,pcVar4,(long)pcVar8 - (long)pcVar4);
        if ((iVar2 != 0) ||
           (((*pcVar8 == '.' && (pcVar8[1] == '\0')) &&
            (iVar2 = FUN_00101b84(param_1,pcVar4,0), iVar2 != 0)))) {
          (*DAT_00115370)(0,iVar2,"error compiling wildcard expression \'%s\'",*param_1);
          break;
        }
        if (*pcVar8 != '\0') {
          pcVar8 = pcVar8 + 1;
        }
        pcVar4 = pcVar8;
      }
    }
  }
  if (*(int *)(param_1 + 1) == 1) {
    iVar2 = strcmp((char *)*param_1,param_2);
    uVar3 = (uint)(iVar2 == 0);
  }
  else {
    plVar7 = (long *)param_1[3];
    while (*param_2 != '\0') {
      if (plVar7 == (long *)0x0) goto LAB_00102cbc;
      for (pcVar4 = param_2; cVar1 = *pcVar4, cVar1 != '.' && cVar1 != '\0'; pcVar4 = pcVar4 + 1) {
      }
      switch((int)plVar7[2]) {
      case 0:
        __n = plVar7[1];
        if (__n == (long)pcVar4 - (long)param_2) goto LAB_00102d20;
        goto LAB_00102cbc;
      case 1:
        uVar6 = plVar7[1];
        if ((ulong)((long)pcVar4 - (long)param_2) < uVar6) goto LAB_00102cbc;
        for (uVar5 = 0; uVar6 != uVar5; uVar5 = uVar5 + 1) {
          if (*(char *)(*plVar7 + uVar5) !=
              param_2[uVar5 + (((long)pcVar4 - (long)param_2) - uVar6)]) goto LAB_00102cbc;
        }
        break;
      case 2:
        __n = plVar7[1];
        if ((ulong)((long)pcVar4 - (long)param_2) < __n) goto LAB_00102cbc;
LAB_00102d20:
        iVar2 = strncmp(param_2,(char *)*plVar7,__n);
        if (iVar2 != 0) goto LAB_00102cbc;
        break;
      case 4:
        if (0 < (long)pcVar4 - (long)param_2) goto LAB_00102cbc;
      }
      plVar7 = (long *)plVar7[3];
      param_2 = pcVar4;
      if (cVar1 == '.') {
        param_2 = pcVar4 + 1;
      }
    }
    if (plVar7 != (long *)0x0) {
LAB_00102cbc:
      *param_3 = 0;
      return 0;
    }
    uVar3 = 1;
  }
  *param_3 = uVar3;
  return 0;
}

