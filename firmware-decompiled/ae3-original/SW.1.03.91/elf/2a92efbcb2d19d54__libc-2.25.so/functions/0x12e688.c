// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_0012e688
// address: 0x12e688
// body: available
// range: 0x12e688-0x12eb4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_0012e688(long *param_1,char *param_2,size_t param_3,uint param_4,char *param_5,char *param_6,
            char *param_7,char *param_8,char *param_9,char *param_10,int param_11)

{
  uint uVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  void *pvVar7;
  undefined8 uVar8;
  char *__dest;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  uint local_28;
  
  sVar3 = strlen(param_5);
  if ((param_4 >> 2 & 1) != 0) {
    sVar4 = strlen(param_6);
    sVar3 = sVar3 + 1 + sVar4;
  }
  local_28 = param_4 & 2;
  lVar9 = 0;
  if ((param_4 >> 1 & 1) != 0) {
    sVar4 = strlen(param_7);
    lVar9 = sVar4 + 1;
  }
  if ((param_4 & 1) != 0) {
    sVar4 = strlen(param_8);
    lVar9 = lVar9 + 1 + sVar4;
  }
  lVar11 = 0;
  if ((param_4 >> 3 & 1) != 0) {
    sVar4 = strlen(param_9);
    lVar11 = sVar4 + 1;
  }
  sVar4 = strlen(param_10);
  pcVar5 = malloc(sVar4 + lVar11 + lVar9 + sVar3 + param_3 + 2);
  if (pcVar5 == (char *)0x0) {
    return (undefined8 *)0x0;
  }
  memcpy(pcVar5,param_2,param_3);
  if (param_3 != 0) {
    sVar3 = strlen(pcVar5);
    pcVar6 = pcVar5 + sVar3;
    for (lVar9 = param_3 + ~sVar3; lVar9 != 0; lVar9 = lVar9 + ~sVar3) {
      *pcVar6 = ':';
      sVar3 = strlen(pcVar6 + 1);
      pcVar6 = pcVar6 + 1 + sVar3;
    }
  }
  (pcVar5 + param_3)[-1] = '/';
  pcVar6 = stpcpy(pcVar5 + param_3,param_5);
  if ((param_4 & 4) != 0) {
    *pcVar6 = '_';
    pcVar6 = stpcpy(pcVar6 + 1,param_6);
  }
  __dest = pcVar6 + 1;
  if (local_28 != 0) {
    *pcVar6 = '.';
    pcVar6 = stpcpy(__dest,param_7);
    __dest = pcVar6 + 1;
  }
  if ((param_4 & 1) != 0) {
    *pcVar6 = '.';
    pcVar6 = stpcpy(__dest,param_8);
    __dest = pcVar6 + 1;
  }
  if ((param_4 & 8) != 0) {
    *pcVar6 = '@';
    pcVar6 = stpcpy(__dest,param_9);
    __dest = pcVar6 + 1;
  }
  *pcVar6 = '/';
  puVar10 = (undefined8 *)0x0;
  memcpy(__dest,param_10,sVar4 + 1);
  puVar12 = (undefined8 *)*param_1;
  for (puVar13 = puVar12; puVar13 != (undefined8 *)0x0; puVar13 = (undefined8 *)puVar13[3]) {
    if ((char *)*puVar13 != (char *)0x0) {
      iVar2 = strcmp((char *)*puVar13,pcVar5);
      if (iVar2 == 0) goto LAB_0012ea60;
      if (iVar2 < 0) break;
      puVar10 = puVar13;
    }
  }
  if (param_11 == 0) {
    puVar13 = (undefined8 *)0x0;
LAB_0012ea60:
    free(pcVar5);
    return puVar13;
  }
  uVar1 = ((int)param_4 >> 1 & 0xffffd555U) + (param_4 & 0x5555);
  iVar2 = ((int)uVar1 >> 2 & 0xfffff333U) + (uVar1 & 0x3333);
  uVar1 = iVar2 + (iVar2 >> 4) & 0xf0f;
  if (param_3 == 0) {
    puVar13 = malloc(0x28);
    if (puVar13 == (undefined8 *)0x0) goto LAB_0012eb38;
    *puVar13 = pcVar5;
  }
  else {
    lVar9 = 0;
    sVar3 = param_3;
    pcVar6 = param_2;
    do {
      sVar4 = strlen(pcVar6);
      pcVar6 = pcVar6 + sVar4 + 1;
      lVar9 = lVar9 + 1;
      sVar3 = sVar3 + ~sVar4;
    } while (sVar3 != 0);
    puVar13 = malloc((lVar9 * (1 << (ulong)(uVar1 + (uVar1 >> 8) & 0x1f)) + 5) * 8);
    if (puVar13 == (undefined8 *)0x0) {
LAB_0012eb38:
      free(pcVar5);
      return (undefined8 *)0x0;
    }
    *puVar13 = pcVar5;
    lVar9 = 0;
    sVar3 = param_3;
    pcVar5 = param_2;
    do {
      sVar4 = strlen(pcVar5);
      pcVar5 = pcVar5 + sVar4 + 1;
      lVar9 = lVar9 + 1;
      sVar3 = sVar3 + ~sVar4;
    } while (sVar3 != 0);
    if (lVar9 == 1) {
      puVar13[2] = 0;
      *(uint *)(puVar13 + 1) = (uint)((param_4 & 3) == 3);
      goto joined_r0x0012e92c;
    }
  }
  *(undefined4 *)(puVar13 + 1) = 1;
  puVar13[2] = 0;
joined_r0x0012e92c:
  if (puVar10 == (undefined8 *)0x0) {
    puVar13[3] = puVar12;
    *param_1 = (long)puVar13;
  }
  else {
    puVar13[3] = puVar10[3];
    puVar10[3] = puVar13;
  }
  uVar1 = param_4;
  if (param_3 != 0) {
    lVar9 = 0;
    pcVar5 = param_2;
    sVar3 = param_3;
    do {
      sVar4 = strlen(pcVar5);
      pcVar5 = pcVar5 + sVar4 + 1;
      lVar9 = lVar9 + 1;
      sVar3 = sVar3 + ~sVar4;
    } while (sVar3 != 0);
    uVar1 = param_4 - (lVar9 == 1);
  }
  lVar9 = 0;
  if (-1 < (int)uVar1) {
    do {
      if ((uVar1 & ~param_4) == 0) {
        puVar10 = puVar13 + lVar9;
        while (puVar12 = puVar10, pcVar5 = param_2, param_3 != 0) {
          while( true ) {
            sVar3 = strlen(pcVar5);
            puVar10 = puVar12 + 1;
            lVar9 = lVar9 + 1;
            uVar8 = FUN_0012e688(param_1,pcVar5,sVar3 + 1,uVar1,param_5,param_6,param_7,param_8,
                                 param_9,param_10,1);
            puVar12[4] = uVar8;
            if (pcVar5 == (char *)0x0) break;
            if (param_2 + param_3 <= pcVar5) goto LAB_0012e994;
            pvVar7 = rawmemchr(pcVar5,0);
            pcVar5 = (char *)((long)pvVar7 + 1);
            puVar12 = puVar10;
            if (pcVar5 == (char *)0x0 || param_2 + param_3 <= pcVar5) goto LAB_0012e994;
          }
        }
      }
LAB_0012e994:
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0xffffffff);
  }
  puVar13[lVar9 + 4] = 0;
  return puVar13;
}

