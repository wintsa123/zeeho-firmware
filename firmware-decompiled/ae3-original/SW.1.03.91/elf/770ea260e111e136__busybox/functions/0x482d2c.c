// 功能：功能未能确认；可见对 strlen、strncmp 的调用。
// rea decompile_all
// name: FUN_00482d2c
// address: 0x482d2c
// body: available
// range: 0x482d2c-0x4832cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_00482d2c(char *param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  undefined1 *puVar3;
  char *pcVar4;
  char *pcVar5;
  byte *__ptr;
  code *pcVar6;
  byte *pbVar7;
  void *pvVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong uVar11;
  code *pcVar12;
  char *param0;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  size_t __n;
  ulong uVar16;
  code *local_248;
  char *local_238;
  uint local_228;
  byte local_220;
  undefined7 uStack_21f;
  ushort local_202;
  byte local_1e1;
  undefined1 auStack_1e0 [64];
  undefined1 auStack_1a0 [208];
  undefined1 auStack_d0 [208];
  
  sVar2 = strlen(param_2);
  if (param_2[1] == '6') {
    iVar1 = (int)sVar2 + 0x58;
    uVar15 = 0x40;
  }
  else {
    iVar1 = (int)sVar2 + 0x2d;
    uVar15 = 0x20;
  }
  puVar3 = (undefined1 *)FUN_00408b94(iVar1);
  pcVar5 = param_2 + 3;
  *puVar3 = 0x24;
  param0 = puVar3 + 3;
  puVar3[1] = param_2[1];
  puVar3[2] = 0x24;
  iVar1 = strncmp(pcVar5,"rounds=%u$",7);
  if (iVar1 == 0) {
    local_228 = FUN_0040a420(param_2 + 10,&local_220,10);
    if (*(char *)CONCAT71(uStack_21f,local_220) == '$') {
      pcVar5 = (char *)CONCAT71(uStack_21f,local_220) + 1;
      if (999999999 < local_228) {
        local_228 = 999999999;
      }
      if (local_228 < 1000) {
        local_228 = 1000;
      }
      iVar1 = sprintf(param0,"rounds=%u$",local_228);
      param0 = param0 + iVar1;
      goto LAB_00482e1c;
    }
  }
  local_228 = 5000;
LAB_00482e1c:
  pcVar4 = strchrnul(pcVar5,0x24);
  uVar13 = (int)pcVar4 - (int)pcVar5;
  if (0x10 < uVar13) {
    uVar13 = 0x10;
  }
  pcVar5 = (char *)FUN_00408bd8(pcVar5,uVar13);
  uVar14 = (ulong)uVar13;
  strcpy(param0,pcVar5);
  local_238 = param0 + uVar14 + 1;
  param0[uVar14] = '$';
  sVar2 = strlen(param_1);
  __n = sVar2 & 0xffffffff;
  __ptr = (byte *)FUN_00408bb4(param_1);
  if (uVar15 == 0x20) {
    pcVar12 = FUN_0047d260;
    local_248 = FUN_0047d478;
    pcVar6 = FUN_0047d364;
  }
  else {
    pcVar12 = FUN_0047d3cc;
    local_248 = FUN_0047d4f4;
    pcVar6 = FUN_0047d394;
  }
  uVar16 = sVar2 & 0xffffffff;
  (*pcVar6)(auStack_1a0);
  (*pcVar12)(auStack_1a0,__ptr,uVar16);
  (*pcVar12)(auStack_1a0,pcVar5,uVar14);
  (*pcVar6)(auStack_d0);
  (*pcVar12)(auStack_d0,__ptr,uVar16);
  (*pcVar12)(auStack_d0,pcVar5,uVar14);
  (*pcVar12)(auStack_d0,__ptr,uVar16);
  (*local_248)(auStack_d0,&local_220);
  for (uVar11 = sVar2 & 0xffffffff; uVar15 < (uint)uVar11; uVar11 = (ulong)((uint)uVar11 - uVar15))
  {
    (*pcVar12)(auStack_1a0,&local_220,uVar15);
  }
  (*pcVar12)(auStack_1a0,&local_220,uVar11);
  for (uVar11 = sVar2 & 0xffffffff; (int)uVar11 != 0; uVar11 = uVar11 >> 1) {
    if ((uVar11 & 1) == 0) {
      pbVar7 = __ptr;
      uVar9 = uVar16;
    }
    else {
      pbVar7 = &local_220;
      uVar9 = (long)(int)uVar15;
    }
    (*pcVar12)(auStack_1a0,pbVar7,uVar9);
  }
  (*local_248)(auStack_1a0,&local_220);
  (*pcVar6)(auStack_d0);
  for (uVar13 = 0; uVar13 < (uint)sVar2; uVar13 = uVar13 + 1) {
    (*pcVar12)(auStack_d0,__ptr,uVar16);
  }
  (*local_248)(auStack_d0,auStack_1e0);
  pbVar7 = __ptr;
  for (; uVar15 <= (uint)__n; __n = (size_t)((uint)__n - uVar15)) {
    pvVar8 = memcpy(pbVar7,auStack_1e0,(long)(int)uVar15);
    pbVar7 = (byte *)((long)pvVar8 + (long)(int)uVar15);
  }
  memcpy(pbVar7,auStack_1e0,__n);
  (*pcVar6)(auStack_d0);
  for (uVar13 = 0; uVar13 < local_220 + 0x10; uVar13 = uVar13 + 1) {
    (*pcVar12)(auStack_d0,pcVar5,uVar14);
  }
  (*local_248)(auStack_d0,auStack_1e0);
  memcpy(pcVar5,auStack_1e0,uVar14);
  uVar13 = 0;
  do {
    (*pcVar6)(auStack_1a0);
    if ((uVar13 & 1) == 0) {
      pbVar7 = &local_220;
      uVar9 = (long)(int)uVar15;
    }
    else {
      pbVar7 = __ptr;
      uVar9 = uVar16;
    }
    (*pcVar12)(auStack_1a0,pbVar7,uVar9);
    if (uVar13 != (uVar13 / 3) * 3) {
      (*pcVar12)(auStack_1a0,pcVar5,uVar14);
    }
    if (uVar13 % 7 != 0) {
      (*pcVar12)(auStack_1a0,__ptr,uVar16);
    }
    if ((uVar13 & 1) == 0) {
      pbVar7 = __ptr;
      uVar9 = uVar16;
    }
    else {
      pbVar7 = &local_220;
      uVar9 = (long)(int)uVar15;
    }
    (*pcVar12)(auStack_1a0,pbVar7,uVar9);
    uVar13 = uVar13 + 1;
    (*local_248)(auStack_1a0,&local_220);
  } while (uVar13 < local_228);
  if (uVar15 == 0x20) {
    while( true ) {
      iVar1 = (int)uVar11;
      uVar15 = iVar1 + 10;
      uVar13 = iVar1 + 0x14;
      if (0x1d < uVar15) {
        uVar15 = iVar1 - 0x14;
      }
      if (0x1d < uVar13) {
        uVar13 = iVar1 - 10;
      }
      uVar14 = (ulong)uVar13;
      local_238 = (char *)FUN_004829dc(local_238,
                                       (uint)(&local_220)[uVar15] << 8 |
                                       (uint)(&local_220)[uVar11] << 0x10 |
                                       (uint)(&local_220)[uVar14],4);
      if ((int)uVar14 == 0x1d) break;
      uVar11 = (ulong)((int)uVar14 + 1);
    }
    uVar10 = 3;
  }
  else {
    while( true ) {
      iVar1 = (int)uVar11;
      uVar15 = iVar1 + 0x15;
      uVar13 = iVar1 + 0x2a;
      if (0x3e < uVar15) {
        uVar15 = iVar1 - 0x2a;
      }
      uVar14 = (ulong)uVar15;
      if (0x3e < uVar13) {
        uVar13 = iVar1 - 0x15;
      }
      local_238 = (char *)FUN_004829dc(local_238,
                                       (uint)(&local_220)[uVar14] << 8 |
                                       (uint)(&local_220)[uVar11] << 0x10 |
                                       (uint)(&local_220)[uVar13],4);
      if ((int)uVar14 == 0x14) break;
      uVar11 = (ulong)((int)uVar14 + 1);
    }
    uVar10 = 2;
    local_202 = (ushort)local_1e1;
  }
  FUN_004829dc(local_238,local_202,uVar10);
  free(__ptr);
  free(pcVar5);
  return puVar3;
}

