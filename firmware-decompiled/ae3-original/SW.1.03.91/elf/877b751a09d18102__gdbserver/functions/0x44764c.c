// 功能：功能未能确认；可见对 strlen、strcmp 的调用。
// rea decompile_all
// name: FUN_0044764c
// address: 0x44764c
// body: available
// range: 0x44764c-0x447b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0044764c(char *param_1)

{
  uint param5;
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined *puVar5;
  uint param6;
  undefined4 uVar6;
  undefined4 uVar7;
  uint param4;
  undefined1 *puVar8;
  undefined8 *puVar9;
  bool bVar10;
  int iVar11;
  uint param7;
  size_t sVar12;
  char *pcVar13;
  char *__s;
  size_t sVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auStack_100 [64];
  char (*local_8) [8];
  
  if (DAT_004d0f80 == (char *)0x0) {
    pcVar13 = "";
  }
  else {
    pcVar13 = DAT_004d0f80;
  }
  sVar12 = strlen(pcVar13);
  lVar1 = -((long)((int)sVar12 * 2 + 1) + 0x1eU & 0xfffffffffffffff0);
  FUN_00417a3c(pcVar13,auStack_100 + lVar1 + 0x40,sVar12 & 0xffffffff);
  if (DAT_004d0f88 == (char *)0x0) {
    pcVar13 = "";
  }
  else {
    pcVar13 = DAT_004d0f88;
  }
  sVar12 = strlen(pcVar13);
  lVar2 = -((long)((int)sVar12 * 2 + 1) + 0x1eU & 0xfffffffffffffff0);
  FUN_00417a3c(pcVar13,auStack_100 + lVar2 + lVar1 + 0x40,sVar12 & 0xffffffff);
  if (DAT_004d0f90 == (char *)0x0) {
    pcVar13 = "";
  }
  else {
    pcVar13 = DAT_004d0f90;
  }
  sVar12 = strlen(pcVar13);
  lVar3 = -((long)((int)sVar12 * 2 + 1) + 0x1eU & 0xfffffffffffffff0);
  puVar8 = auStack_100 + lVar3 + lVar2 + lVar1;
  __s = auStack_100 + lVar3 + lVar2 + lVar1 + 0x40;
  FUN_00417a3c(pcVar13,__s,sVar12 & 0xffffffff);
  if (0 < DAT_004ce358) {
    FUN_0040b5b8("Returning trace status as %d, stop reason %s",DAT_004d0f64,PTR_s_tnotrun_004cab78)
    ;
    FUN_0040b5b8(&DAT_0048a5f8);
  }
  iVar11 = FUN_004098c4();
  if (iVar11 != 0) {
    if (*(long *)(DAT_004d0e18 + 0x1a0) != 0) {
      (**(code **)(DAT_004d0e18 + 0x1a0))(1);
    }
    FUN_0044c9b8();
    if (*(long *)(DAT_004d0e18 + 0x1a8) != 0) {
      (**(code **)(DAT_004d0e18 + 0x1a8))(1);
    }
  }
  puVar5 = PTR_s_tnotrun_004cab78;
  local_8 = (char (*) [8])PTR_s_tnotrun_004cab78;
  iVar11 = FUN_004422d0(PTR_s_tnotrun_004cab78,"terror:");
  if (iVar11 != 0) {
    pcVar13 = puVar5 + 7;
    sVar12 = strlen(pcVar13);
    lVar4 = -((long)((int)sVar12 << 1) + 0x26U & 0xfffffffffffffff0);
    puVar8 = auStack_100 + lVar4 + lVar3 + lVar2 + lVar1;
    local_8 = (char (*) [8])(auStack_100 + lVar4 + lVar3 + lVar2 + lVar1 + 0x40);
    *local_8 = (char  [8])0x3a726f72726574;
    sVar12 = strlen((char *)local_8);
    sVar14 = strlen(pcVar13);
    FUN_00417a3c(pcVar13,*local_8 + sVar12,sVar14 & 0xffffffff);
  }
  iVar11 = strcmp(*local_8,"tstop");
  puVar9 = (undefined8 *)puVar8;
  if (iVar11 == 0) {
    sVar12 = strlen(__s);
    lVar3 = -(sVar12 + 0x25 & 0xfffffffffffffff0);
    puVar9 = (undefined8 *)(puVar8 + lVar3);
    local_8 = (char (*) [8])(puVar8 + lVar3 + 0x40);
    *(char *)((long)local_8 + 0) = 't';
    *(char *)((long)local_8 + 1) = 's';
    *(char *)((long)local_8 + 2) = 't';
    *(char *)((long)local_8 + 3) = 'o';
    *(undefined4 *)(puVar8 + lVar3 + 0x43) = 0x3a706f;
    strcat((char *)local_8,__s);
  }
  param4 = DAT_004d10a8;
  param6 = DAT_004d0f60;
  bVar10 = DAT_004d0f64 != 0;
  param5 = DAT_004d0f58 - DAT_004d0f5c;
  param7 = FUN_004434dc();
  uVar15 = FUN_0041704c(DAT_004d0f30 - DAT_004d0f28,0);
  uVar7 = DAT_004d1090;
  uVar6 = DAT_004d0f68;
  uVar16 = FUN_0041704c(DAT_004d0f70,8);
  uVar17 = FUN_0041704c(DAT_004d0f78,8);
  puVar9[6] = auStack_100 + lVar2 + lVar1 + 0x40;
  puVar9[5] = auStack_100 + lVar1 + 0x40;
  puVar9[4] = uVar17;
  puVar9[3] = uVar16;
  *(undefined4 *)(puVar9 + 2) = uVar6;
  *(undefined4 *)(puVar9 + 1) = uVar7;
  *puVar9 = uVar15;
  iVar11 = sprintf(param_1,
                   "T%d;%s:%x;tframes:%x;tcreated:%x;tfree:%x;tsize:%s;circular:%d;disconn:%d;starttime:%s;stoptime:%s;username:%s;notes:%s:"
                   ,(uint)bVar10,*local_8,param4,param5,param6,param7,(char *)*puVar9,
                   *(int *)(puVar9 + 1),*(int *)(puVar9 + 2),(char *)puVar9[3],(char *)puVar9[4],
                   (char *)puVar9[5],(char *)puVar9[6]);
  return iVar11;
}

