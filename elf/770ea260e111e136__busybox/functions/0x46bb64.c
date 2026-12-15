// 功能：功能未能确认；可见对 sprintf、strlen 的调用。
// rea decompile_all
// name: FUN_0046bb64
// address: 0x46bb64
// body: available
// range: 0x46bb64-0x46bd8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0046bb64(undefined8 param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte *__ptr;
  uint *puVar7;
  byte *pbVar8;
  char *__s;
  size_t sVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  byte *__format;
  byte *pbVar14;
  double dVar15;
  undefined8 local_18 [2];
  undefined1 auStack_4 [4];
  
  iVar12 = 0;
  lVar13 = 0;
  local_18[0] = param_1;
  uVar5 = FUN_0046828c(1);
  uVar6 = FUN_004681c4(local_18);
  FUN_0046a558(uVar6,uVar5);
  FUN_00468be4();
  __ptr = (byte *)FUN_00408bb4();
  __format = __ptr;
LAB_0046bbb8:
  if (*__format == 0) {
    free(__ptr);
    FUN_004698d8(uVar5);
    lVar13 = FUN_00408b70(lVar13,(long)(iVar12 + 1));
    *(undefined1 *)(lVar13 + iVar12) = 0;
    return;
  }
  for (pbVar8 = __format; pbVar14 = pbVar8, *pbVar8 != 0; pbVar8 = pbVar8 + 1) {
    pbVar14 = pbVar8 + 1;
    if (*pbVar8 == 0x25) {
      if (*pbVar14 != 0x25) goto LAB_0046bc28;
      pbVar8 = pbVar14;
    }
  }
  goto LAB_0046bc44;
LAB_0046bc28:
  for (; (bVar2 = *pbVar14, bVar2 != 0 && (0x19 < (byte)((bVar2 | 0x20) + 0x9f)));
      pbVar14 = pbVar14 + 1) {
    if (bVar2 == 0x2a) {
      FUN_00468adc("%*x formats are not supported");
    }
  }
LAB_0046bc44:
  iVar4 = ((int)pbVar14 - (int)__format) + 0xf0;
  iVar1 = iVar12 + iVar4;
  lVar13 = FUN_00468350(lVar13,iVar1,auStack_4);
  bVar2 = *pbVar14;
  if (bVar2 != 0) {
    pbVar14 = pbVar14 + 1;
  }
  bVar3 = *pbVar14;
  *pbVar14 = 0;
  uVar6 = FUN_004681c4(local_18);
  puVar7 = (uint *)FUN_0046a558(uVar6,uVar5);
  lVar11 = (long)iVar12;
  if (bVar2 == 99 || bVar2 == 0) {
    FUN_00468698();
    if (((*puVar7 ^ 0x4000) & 0x4201) == 0) {
      pbVar8 = (byte *)FUN_00468be4(puVar7);
      uVar10 = (ulong)*pbVar8;
    }
    else {
      dVar15 = (double)FUN_00468698();
      uVar10 = (ulong)((int)dVar15 & 0xff);
    }
    iVar4 = sprintf((char *)(lVar13 + lVar11),(char *)__format,uVar10);
  }
  else if (bVar2 == 0x73) {
    __s = (char *)FUN_00468be4();
    sVar9 = strlen(__s);
    lVar13 = FUN_00468350(lVar13,iVar1 + (int)sVar9,auStack_4);
    iVar4 = sprintf((char *)(lVar13 + lVar11),(char *)__format,__s);
  }
  else {
    FUN_00468698();
    iVar4 = FUN_00468b00(lVar13 + lVar11,iVar4,__format,0);
  }
  *pbVar14 = bVar3;
  if (iVar12 < iVar12 + iVar4) {
    iVar12 = iVar12 + iVar4;
  }
  __format = pbVar14;
  goto LAB_0046bbb8;
}

