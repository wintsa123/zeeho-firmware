// 功能：功能未能确认；可见对 strdup、fputs 的调用。
// rea decompile_all
// name: FUN_00115a38
// address: 0x115a38
// body: available
// range: 0x115a38-0x115b6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a9155da3b32294566a0a51924dfa3e708d95696ead3cde901b1014375a49e1ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00115a38(undefined8 param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  char *__ptr;
  char *pcVar7;
  char *pcVar8;
  
  __ptr = strdup(param_2);
  if (__ptr == (char *)0x0) {
    fputs("fuse: memory allocation failed\n",_stderr);
    return -1;
  }
  pcVar7 = __ptr;
  pcVar8 = __ptr;
  do {
    cVar3 = *pcVar8;
    if (cVar3 == '\0') {
      bVar5 = true;
LAB_00115aa4:
      *pcVar7 = '\0';
      iVar6 = FUN_001158b4(param_1,__ptr,1);
      if (iVar6 == -1) goto LAB_00115ad4;
      pcVar7 = __ptr;
    }
    else {
      if (cVar3 == ',') {
        bVar5 = false;
        goto LAB_00115aa4;
      }
      if ((cVar3 == '\\') && (cVar4 = pcVar8[1], cVar4 != '\0')) {
        if (((byte)(cVar4 - 0x30U) < 4) &&
           ((pcVar1 = pcVar8 + 2, (byte)(*pcVar1 - 0x30U) < 8 &&
            (pcVar2 = pcVar8 + 3, (byte)(*pcVar2 - 0x30U) < 8)))) {
          pcVar8 = pcVar8 + 3;
          *pcVar7 = (*pcVar2 - 0x30U) + ((*pcVar1 - 0x30U) + (cVar4 + -0x30) * '\b') * '\b';
        }
        else {
          pcVar8 = pcVar8 + 1;
          *pcVar7 = cVar4;
        }
      }
      else {
        *pcVar7 = cVar3;
      }
      bVar5 = false;
      pcVar7 = pcVar7 + 1;
    }
    pcVar8 = pcVar8 + 1;
  } while (!bVar5);
  iVar6 = 0;
LAB_00115ad4:
  free(__ptr);
  return iVar6;
}

