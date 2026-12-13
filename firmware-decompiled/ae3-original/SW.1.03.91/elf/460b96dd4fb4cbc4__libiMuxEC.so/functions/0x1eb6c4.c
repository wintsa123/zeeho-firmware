// 功能：功能未能确认；可见对 memcpy、strchr 的调用。
// rea decompile_all
// name: FUN_001eb6c4
// address: 0x1eb6c4
// body: available
// range: 0x1eb6c4-0x1eb843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001eb6c4(void *param_1,int param_2,ulong *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  char local_18 [24];
  
  memcpy(local_18,param_1,(long)param_2);
  local_18[param_2] = '\0';
  pcVar3 = strchr(local_18,0x2b);
  if (pcVar3 == (char *)0x0) {
    return 0;
  }
  *pcVar3 = '\0';
  if (pcVar3[1] == '\0') {
    return 0;
  }
  if (local_18[0] == 'R') {
    if ((local_18[1] == 'S') && (local_18[2] == 'A')) {
      iVar2 = 6;
joined_r0x001eb7d8:
      if (local_18[3] == '\0') goto LAB_001eb744;
    }
  }
  else if (((local_18[0] == 'D') && (local_18[1] == 'S')) && (local_18[2] == 'A')) {
    iVar2 = 0x74;
    goto joined_r0x001eb7d8;
  }
  iVar2 = strcmp(local_18,"ECDSA");
  if (iVar2 != 0) {
    return 0;
  }
  iVar2 = 0x198;
LAB_001eb744:
  iVar1 = OBJ_sn2nid(pcVar3 + 1);
  if ((iVar1 == 0) && (iVar1 = OBJ_ln2nid(pcVar3 + 1), iVar1 == 0)) {
    return 0;
  }
  uVar6 = 0;
  piVar4 = (int *)((long)param_3 + 0xc);
  uVar7 = *param_3;
  if (uVar7 == 0) {
    uVar6 = 2;
    lVar5 = 1;
  }
  else {
    do {
      uVar6 = uVar6 + 2;
      if ((piVar4[-1] == iVar2) && (*piVar4 == iVar1)) {
        return 0;
      }
      piVar4 = piVar4 + 2;
    } while (uVar6 < uVar7);
    lVar5 = uVar7 + 1;
    uVar6 = uVar7 + 2;
  }
  *(int *)((long)param_3 + uVar7 * 4 + 8) = iVar1;
  *param_3 = uVar6;
  *(int *)((long)param_3 + lVar5 * 4 + 8) = iVar2;
  return 1;
}

