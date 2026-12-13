// 功能：功能未能确认；可见查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_00327560
// address: 0x327560
// body: available
// range: 0x327560-0x32774f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00327560(long *param_1,char param_2,undefined8 param_3,char *param_4)

{
  char *pcVar1;
  byte bVar2;
  undefined *puVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  char *pcVar11;
  undefined8 local_10;
  undefined1 auStack_8 [8];
  
  lVar7 = *param_1;
  if (param_2 == '\0') {
    plVar10 = (long *)(lVar7 + 0x1178);
    plVar9 = param_1 + 0x80;
    lVar8 = lVar7 + 0x11f8;
    pcVar11 = (char *)param_1[0x42];
    pcVar5 = (char *)param_1[0x43];
    lVar6 = param_1[0x80];
  }
  else {
    pcVar11 = (char *)param_1[0x30];
    pcVar5 = (char *)param_1[0x31];
    lVar6 = param_1[0x7d];
    plVar10 = (long *)(lVar7 + 0x11b8);
    plVar9 = param_1 + 0x7d;
    lVar8 = lVar7 + 0x1218;
  }
  (*(code *)PTR_free_004f1838)(lVar6);
  pcVar1 = "";
  if (pcVar11 != (char *)0x0) {
    pcVar1 = pcVar11;
  }
  pcVar11 = "";
  if (pcVar5 != (char *)0x0) {
    pcVar11 = pcVar5;
  }
  bVar2 = *(byte *)(lVar8 + 0x18);
  *plVar9 = 0;
  if (*plVar10 == 0) {
    *(byte *)(lVar8 + 0x18) = bVar2 & 0xfe;
    return 0;
  }
  if (((bVar2 >> 2 & 1) == 0) || (pcVar5 = strchr(param_4,0x3f), pcVar5 == (char *)0x0)) {
    lVar6 = (*(code *)PTR_strdup_004f1848)(param_4);
  }
  else {
    lVar6 = FUN_003214b0(&DAT_00427588,(long)pcVar5 - (long)param_4,param_4);
  }
  if (lVar6 == 0) {
    return 0x1b;
  }
  iVar4 = FUN_003324c0(lVar7,pcVar1,pcVar11,param_3,lVar6,plVar10,&local_10,auStack_8);
  (*(code *)PTR_free_004f1838)(lVar6);
  if (iVar4 == 0) {
    pcVar11 = "Proxy-";
    if (param_2 == '\0') {
      pcVar11 = "";
    }
    lVar7 = FUN_003214b0(&DAT_00427590,pcVar11,local_10);
    puVar3 = PTR_free_004f1838;
    *plVar9 = lVar7;
    (*(code *)puVar3)(local_10);
    if (*plVar9 == 0) {
      return 0x1b;
    }
    *(byte *)(lVar8 + 0x18) = *(byte *)(lVar8 + 0x18) | 1;
  }
  return iVar4;
}

