// 功能：功能未能确认；可见对 curl_msnprintf、curl_mprintf 的调用。
// rea decompile_all
// name: FUN_0040f988
// address: 0x40f988
// body: available
// range: 0x40f988-0x40fb87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040f988(undefined8 *param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  size_t sVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  char *pcVar9;
  long lVar10;
  ulong uVar11;
  
  lVar10 = *(long *)(param_2 + 0x12c8);
  pcVar8 = *(char **)(param_2 + 0x12d0);
  *param_1 = 0;
  if (*(char *)(param_2 + 0x12d8) == '\0') {
    *(undefined1 *)(param_2 + 0x12d8) = 1;
LAB_0040f9ec:
    lVar10 = lVar10 + 1;
    for (uVar11 = 0; uVar11 < *(ulong *)(param_2 + 0x12c0); uVar11 = uVar11 + 1) {
      lVar6 = uVar11 * 0x30;
      iVar3 = *(int *)(param_2 + lVar6);
      pcVar9 = pcVar8;
      if (iVar3 == 2) {
        if (lVar10 != 0) {
          lVar10 = lVar10 + -1;
          pcVar9 = pcVar8 + 1;
          *pcVar8 = *(char *)(param_2 + lVar6 + 10);
          *pcVar9 = '\0';
        }
      }
      else {
        if (iVar3 == 3) {
          curl_msnprintf(pcVar8,lVar10,"%0*lu",*(undefined4 *)(param_2 + lVar6 + 0x18),
                         *(undefined8 *)(param_2 + lVar6 + 0x20));
        }
        else {
          if (iVar3 != 1) {
LAB_0040fb60:
            curl_mprintf("internal error: invalid pattern type (%d)\n");
            return 2;
          }
          lVar7 = *(long *)(param_2 + lVar6 + 8);
          if (lVar7 == 0) goto LAB_0040fb38;
          curl_msnprintf(pcVar8,lVar10,"%s",
                         *(undefined8 *)(lVar7 + (long)*(int *)(param_2 + lVar6 + 0x14) * 8));
        }
        sVar5 = strlen(pcVar8);
        lVar10 = lVar10 - sVar5;
        pcVar9 = pcVar8 + sVar5;
      }
LAB_0040fb38:
      pcVar8 = pcVar9;
    }
    pcVar8 = strdup(*(char **)(param_2 + 0x12d0));
    *param_1 = pcVar8;
    if (pcVar8 == (char *)0x0) {
      return 0x1b;
    }
  }
  else {
    lVar7 = *(long *)(param_2 + 0x12c0);
    piVar4 = (int *)(param_2 + lVar7 * 0x30);
    for (lVar6 = 0; lVar7 != lVar6; lVar6 = lVar6 + 1) {
      iVar3 = piVar4[-0xc];
      if (iVar3 == 2) {
        uVar1 = piVar4[-9] + (uint)*(byte *)((long)piVar4 + -0x26);
        *(char *)((long)piVar4 + -0x26) = (char)uVar1;
        if ((uVar1 & 0xff) <= (uint)*(byte *)((long)piVar4 + -0x27)) goto LAB_0040f9ec;
        *(char *)((long)piVar4 + -0x26) = (char)piVar4[-10];
      }
      else if (iVar3 == 3) {
        lVar2 = *(long *)(piVar4 + -4);
        *(long *)(piVar4 + -4) = lVar2 + *(long *)(piVar4 + -2);
        if ((ulong)(lVar2 + *(long *)(piVar4 + -2)) <= *(ulong *)(piVar4 + -8)) goto LAB_0040f9ec;
        *(undefined8 *)(piVar4 + -4) = *(undefined8 *)(piVar4 + -10);
      }
      else {
        if (iVar3 != 1) goto LAB_0040fb60;
        if ((*(long *)(piVar4 + -10) == 0) ||
           (iVar3 = piVar4[-7], piVar4[-7] = iVar3 + 1, iVar3 + 1 != piVar4[-8])) goto LAB_0040f9ec;
        piVar4[-7] = 0;
      }
      piVar4 = piVar4 + -0xc;
    }
  }
  return 0;
}

