// 功能：功能未能确认；可见在给定长度内比较字符串、比较两个字符串的操作。
// rea decompile_all
// name: QMetaEnum::keyToValue
// address: 0x2d00c8
// body: available
// range: 0x2d00c8-0x2d026b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaEnum::keyToValue(char const*, bool*) const */

undefined4 __thiscall QMetaEnum::keyToValue(QMetaEnum *this,char *param_1,bool *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  ulong uVar6;
  int *piVar7;
  char *__s2;
  int iVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  long local_8;
  
  if (param_2 != (bool *)0x0) {
    *param_2 = false;
  }
  lVar12 = *(long *)this;
  if ((lVar12 != 0) && (param_1 != (char *)0x0)) {
    uVar6 = FUN_001b3718(param_1);
    for (pcVar9 = param_1 + (uVar6 & 0xffffffff); param_1 < pcVar9; pcVar9 = pcVar9 + -1) {
      if (*pcVar9 == ':') {
        if (pcVar9[-1] == ':') {
          iVar8 = (int)pcVar9 - (int)param_1;
          uVar13 = iVar8 - 1;
          pcVar9 = param_1 + (iVar8 + 1);
          goto LAB_002d016c;
        }
        break;
      }
    }
    uVar13 = 0;
    pcVar9 = param_1;
LAB_002d016c:
    piVar7 = *(int **)(lVar12 + 0x10);
    uVar1 = (7 < *piVar7) + 2 + *(int *)(this + 8);
    iVar2 = piVar7[uVar1];
    iVar3 = piVar7[uVar1 + 1];
    for (iVar8 = 0; iVar8 < iVar2; iVar8 = iVar8 + 1) {
      lVar11 = *(long *)this;
      lVar12 = *(long *)(lVar11 + 0x10);
      local_8 = *(long *)(lVar11 + 8) + (long)*(int *)(lVar12 + 4) * 0x18;
      if ((uVar13 == 0) ||
         ((uVar13 == *(uint *)(local_8 + 4) &&
          (iVar5 = strncmp(param_1,(char *)(local_8 + *(long *)(local_8 + 0x10)),(ulong)uVar13),
          iVar5 == 0)))) {
        lVar10 = (long)(iVar3 + iVar8 * 2);
        __s2 = (char *)FUN_002cde70(lVar11,*(undefined4 *)(lVar12 + lVar10 * 4));
        iVar5 = strcmp(pcVar9,__s2);
        if (iVar5 == 0) {
          if (param_2 != (bool *)0x0) {
            *param_2 = true;
          }
          uVar4 = *(undefined4 *)(*(long *)(*(long *)this + 0x10) + (lVar10 + 1) * 4);
          FUN_00198484(&local_8);
          return uVar4;
        }
      }
      FUN_00198484(&local_8);
    }
  }
  return 0xffffffff;
}

