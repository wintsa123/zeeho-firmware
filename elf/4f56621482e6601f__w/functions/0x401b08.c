// 功能：功能未能确认；可见对 inet_ntop、strcpy 的调用。
// rea decompile_all
// name: FUN_00401b08
// address: 0x401b08
// body: available
// range: 0x401b08-0x401df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 59dea6584a1b6fb8d0a024b4b71ac037489e5541c3a18faec32eead9130ad691
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00401b08(long param_1,int param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  size_t sVar8;
  ulong uVar9;
  ushort **ppuVar10;
  byte *pbVar11;
  long lVar12;
  byte *pbVar13;
  char acStack_110 [128];
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  char acStack_30 [48];
  
  pbVar2 = (byte *)(param_1 + 0x4c);
  lVar12 = -((long)(int)(param_3 + 1U) + 0xfU & 0xfffffffffffffff0);
  if (param_2 == 0) goto LAB_00401dd0;
  uVar9 = *(ulong *)(param_1 + 0x168);
  local_40 = (int)uVar9;
  iStack_3c = (int)(uVar9 >> 0x20);
  local_38 = (int)*(undefined8 *)(param_1 + 0x170);
  local_34 = (int)((ulong)*(undefined8 *)(param_1 + 0x170) >> 0x20);
  if (((local_40 == 0) && (uVar9 >> 0x20 == 0)) && (local_38 == -0x10000)) {
    local_40 = local_34;
    iStack_3c = 0;
    local_38 = 0;
    local_34 = 0;
  }
  if (((iStack_3c == 0) && (local_38 == 0)) && (local_34 == 0)) {
    if ((local_40 == 0) ||
       (pcVar7 = inet_ntop(2,&local_40,acStack_110 + lVar12 + 0x80,param_3 + 1U),
       pcVar7 == (char *)0x0)) {
LAB_00401ba8:
      strcpy(acStack_110 + lVar12 + 0x80,"");
    }
  }
  else {
    pcVar7 = inet_ntop(10,&local_40,acStack_30,0x2e);
    if (pcVar7 == (char *)0x0) goto LAB_00401ba8;
    strncpy(acStack_110 + lVar12 + 0x80,acStack_30,(long)param_3);
  }
  acStack_110[param_3 + lVar12 + 0x80] = '\0';
  sVar8 = strlen(acStack_110 + lVar12 + 0x80);
  if ((int)sVar8 == 0) {
LAB_00401dd0:
    uVar9 = FUN_00401a38(pbVar2,param_3);
    return uVar9;
  }
  param_3 = param_3 - (int)sVar8;
  uVar6 = fputs(acStack_110 + lVar12 + 0x80,stdout);
  uVar9 = (ulong)uVar6;
  if (param_3 < 1) {
    return uVar9;
  }
  pbVar3 = (byte *)(param_1 + 0x14c);
  pbVar13 = pbVar2;
  while( true ) {
    bVar4 = *pbVar13;
    pbVar11 = pbVar13;
    if (pbVar3 <= pbVar13) break;
    if (bVar4 == 0x3a) goto LAB_00401c54;
    ppuVar10 = __ctype_b_loc();
    uVar9 = (ulong)(*ppuVar10)[bVar4];
    if (((*ppuVar10)[bVar4] >> 0xe & 1) == 0) goto LAB_00401cec;
    pbVar13 = pbVar13 + 1;
  }
  if (bVar4 == 0x3a) {
LAB_00401c54:
    do {
      pbVar11 = pbVar11 + 1;
      bVar4 = *pbVar11;
      if (pbVar3 <= pbVar11) {
        if (bVar4 == 0x3a) goto LAB_00401cec;
        break;
      }
      if (bVar4 == 0x3a) goto LAB_00401d5c;
      ppuVar10 = __ctype_b_loc();
      uVar9 = (ulong)(*ppuVar10)[bVar4];
    } while (((*ppuVar10)[bVar4] >> 0xe & 1) != 0);
    lVar12 = 0;
    iVar1 = ((int)pbVar2 - (int)pbVar13) + 0x100;
    if (param_3 < iVar1) {
      iVar1 = param_3;
    }
    while( true ) {
      uVar6 = iVar1 - (int)lVar12;
      uVar9 = (ulong)uVar6;
      iVar5 = param_3 - (int)lVar12;
      if ((int)uVar6 < 1) break;
      ppuVar10 = __ctype_b_loc();
      uVar9 = (ulong)(*ppuVar10)[pbVar13[lVar12]];
      uVar6 = (uint)pbVar13[lVar12];
      if (((*ppuVar10)[pbVar13[lVar12]] >> 0xe & 1) == 0) {
        if (uVar6 != 0) goto LAB_00401cb4;
        break;
      }
      lVar12 = lVar12 + 1;
      if (uVar6 == 0x20) goto LAB_00401cb4;
      fputc(uVar6,stdout);
    }
    param_3 = iVar5;
  }
  goto LAB_00401cec;
LAB_00401d5c:
  bVar4 = *pbVar11;
  if (pbVar3 <= pbVar11) goto code_r0x00401d68;
  if (bVar4 == 0x25) goto LAB_00401d70;
  ppuVar10 = __ctype_b_loc();
  uVar9 = (ulong)(*ppuVar10)[bVar4];
  if (((*ppuVar10)[bVar4] >> 0xe & 1) == 0) goto LAB_00401cec;
  pbVar11 = pbVar11 + 1;
  goto LAB_00401d5c;
LAB_00401cb4:
  uVar6 = fputc(0x2d,stdout);
  uVar9 = (ulong)uVar6;
  param_3 = iVar5 + -1;
  goto LAB_00401cec;
code_r0x00401d68:
  if (bVar4 == 0x25) {
LAB_00401d70:
    lVar12 = 0;
    iVar1 = ((int)pbVar2 - (int)pbVar11) + 0x100;
    if (param_3 < iVar1) {
      iVar1 = param_3;
    }
    while( true ) {
      uVar6 = iVar1 - (int)lVar12;
      uVar9 = (ulong)uVar6;
      iVar5 = param_3 - (int)lVar12;
      if ((int)uVar6 < 1) break;
      ppuVar10 = __ctype_b_loc();
      uVar9 = (ulong)(*ppuVar10)[pbVar11[lVar12]];
      uVar6 = (uint)pbVar11[lVar12];
      if (((*ppuVar10)[pbVar11[lVar12]] >> 0xe & 1) == 0) {
        if (uVar6 != 0) goto LAB_00401cb4;
        break;
      }
      lVar12 = lVar12 + 1;
      if (uVar6 == 0x20) goto LAB_00401cb4;
      fputc(uVar6,stdout);
    }
    param_3 = iVar5;
  }
LAB_00401cec:
  for (; 0 < param_3; param_3 = param_3 + -1) {
    uVar6 = fputc(0x20,stdout);
    uVar9 = (ulong)uVar6;
  }
  return uVar9;
}

