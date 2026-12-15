// 功能：功能未能确认；可见对 fopen64、fgets 的调用。
// rea decompile_all
// name: FUN_00458b58
// address: 0x458b58
// body: available
// range: 0x458b58-0x458da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00458b58(char *param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  FILE *__stream;
  char *pcVar5;
  long lVar6;
  byte *pbVar7;
  long lVar8;
  size_t sVar9;
  ulong uVar10;
  byte local_200 [9];
  byte abStack_1f7 [247];
  char acStack_100 [256];
  
  __stream = fopen64(param_1,"r");
  if (__stream == (FILE *)0x0) {
    return 0;
  }
LAB_00458b98:
  do {
    pcVar5 = fgets((char *)local_200,0xff,__stream);
    if (pcVar5 == (char *)0x0) {
      iVar3 = fclose(__stream);
      return iVar3;
    }
    lVar6 = 0;
    do {
      bVar2 = local_200[lVar6];
      iVar3 = (int)lVar6;
      if ((bVar2 == 0) || (0x20 < bVar2)) break;
      lVar6 = lVar6 + 1;
    } while ((0x100002600U >> ((ulong)bVar2 & 0x3f) & 1) != 0);
  } while (bVar2 == 0x23 || bVar2 == 0);
  lVar6 = (long)iVar3;
  iVar4 = strncmp((char *)(local_200 + lVar6),"$include ",9);
  if (iVar4 != 0) goto LAB_00458c74;
  for (pbVar7 = local_200 + lVar6 + 9; bVar2 = *pbVar7, bVar2 != 0; pbVar7 = pbVar7 + 1) {
    if (!(bVar2 == 0x20 || bVar2 == 9)) goto LAB_00458c40;
  }
  goto LAB_00458c68;
LAB_00458c74:
  if ((byte)(bVar2 - 0x30) < 10) {
    do {
      bVar2 = local_200[lVar6];
      iVar3 = (int)lVar6;
      if (bVar2 == 0) goto LAB_00458b98;
      lVar6 = lVar6 + 1;
    } while ((0x20 < bVar2) || ((0x100002600U >> ((ulong)bVar2 & 0x3f) & 1) == 0));
  }
  lVar6 = (long)iVar3;
  while (local_200[lVar6] != 0) {
    do {
      bVar2 = local_200[lVar6];
      iVar3 = (int)lVar6;
      if (0x20 < bVar2) break;
      lVar6 = lVar6 + 1;
    } while ((0x100002600U >> ((ulong)bVar2 & 0x3f) & 1) != 0);
    if (bVar2 == 0x23 || bVar2 == 0) break;
    lVar8 = (long)iVar3;
    do {
      do {
        bVar2 = local_200[lVar8];
        iVar4 = (int)lVar8;
        lVar6 = (long)iVar4;
        lVar8 = lVar8 + 1;
      } while (0x20 < bVar2);
    } while ((0x100002601U >> ((ulong)bVar2 & 0x3f) & 1) == 0);
    if (iVar3 != iVar4) {
      strncpy(acStack_100,(char *)(local_200 + iVar3),(long)(iVar4 - iVar3));
      acStack_100[iVar4 - iVar3] = '\0';
      if ((int)DAT_004b2704 <= (int)(DAT_004b2708 + 1)) {
        uVar1 = DAT_004b2704 & 0x1f;
        if (-1 < (int)-DAT_004b2704) {
          uVar1 = -(-DAT_004b2704 & 0x1f);
        }
        DAT_004b2704 = (DAT_004b2704 + 0x20) - uVar1;
        DAT_004b2710 = strvec_resize(DAT_004b2710);
      }
      sVar9 = strlen(acStack_100);
      pcVar5 = (char *)xmalloc(sVar9 + 1);
      lVar8 = DAT_004b2710;
      uVar10 = -(ulong)(DAT_004b2708 >> 0x1f) & 0xfffffff800000000 | (ulong)DAT_004b2708 << 3;
      DAT_004b2708 = DAT_004b2708 + 1;
      pcVar5 = strcpy(pcVar5,acStack_100);
      *(char **)(lVar8 + uVar10) = pcVar5;
      *(undefined8 *)(lVar8 + uVar10 + 8) = 0;
    }
  }
  goto LAB_00458b98;
LAB_00458c40:
  while ((0x20 < *pbVar7 || ((0x100002601U >> ((ulong)*pbVar7 & 0x3f) & 1) == 0))) {
    pbVar7 = pbVar7 + 1;
  }
LAB_00458c68:
  *pbVar7 = 0;
  FUN_00458b58();
  goto LAB_00458b98;
}

