// 功能：功能未能确认；可见对 sqlite3_malloc、sqlite3_stricmp 的调用。
// rea decompile_all
// name: FUN_0013394c
// address: 0x13394c
// body: available
// range: 0x13394c-0x133bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0013394c(undefined8 param_1,long param_2,uint param_3,undefined8 *param_4)

{
  int iVar1;
  byte bVar2;
  undefined1 uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  void *__s;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  uint uVar11;
  byte *pbVar12;
  char *pcVar13;
  void *pvVar14;
  uint uVar15;
  
  if ((param_3 & 1) != 0) {
    return 1;
  }
  __s = (void *)sqlite3_malloc(0xc0);
  if (__s == (void *)0x0) {
LAB_00133ba4:
    uVar11 = 7;
  }
  else {
    memset(__s,0,0xc0);
    *(undefined8 *)((long)__s + 0x88) = 0x100000040;
    lVar8 = sqlite3_malloc(0x40);
    *(long *)((long)__s + 0x80) = lVar8;
    if (lVar8 == 0) goto LAB_00133ba4;
    pbVar12 = &DAT_001b1416;
    for (lVar8 = 0; (int)lVar8 < (int)param_3; lVar8 = lVar8 + 2) {
      iVar7 = sqlite3_stricmp(*(undefined8 *)(param_2 + lVar8 * 8),"categories");
      if (iVar7 == 0) {
        pbVar12 = *(byte **)(param_2 + lVar8 * 8 + 8);
      }
    }
    lVar8 = (long)__s + 0xa0;
    while (*pbVar12 != 0) {
      for (; bVar2 = *pbVar12, bVar2 == 0x20 || bVar2 == 9; pbVar12 = pbVar12 + 1) {
      }
      if (bVar2 != 0) {
        iVar7 = FUN_00118ce0(pbVar12,lVar8);
        if (iVar7 != 0) {
          uVar11 = 1;
          goto LAB_00133a4c;
        }
        for (; (*pbVar12 != 9 && ((*pbVar12 & 0xdf) != 0)); pbVar12 = pbVar12 + 1) {
        }
      }
    }
    lVar8 = 0;
    iVar7 = 0;
    do {
      uVar3 = *(undefined1 *)((long)__s + ((ulong)(ushort)(&DAT_001ac730)[lVar8] & 0x1f) + 0xa0);
      iVar1 = iVar7 + (uint)((ushort)(&DAT_001ac730)[lVar8] >> 5);
      for (lVar9 = (long)iVar7; iVar7 = (int)lVar9, iVar7 < 0x80 && iVar7 < iVar1; lVar9 = lVar9 + 1
          ) {
        *(undefined1 *)((long)__s + lVar9) = uVar3;
      }
      lVar8 = lVar8 + 1;
    } while (iVar7 < 0x80);
    lVar8 = 0;
    uVar11 = 0;
    while( true ) {
      bVar4 = false;
      bVar5 = true;
      bVar6 = false;
      if (uVar11 == 0) {
        uVar15 = (uint)lVar8;
        bVar6 = SBORROW4(param_3,uVar15);
        bVar4 = (int)(param_3 - uVar15) < 0;
        bVar5 = param_3 == uVar15;
      }
      if (bVar5 || bVar4 != bVar6) break;
      pcVar13 = *(char **)(param_2 + lVar8 * 8 + 8);
      iVar7 = sqlite3_stricmp(*(undefined8 *)(param_2 + lVar8 * 8),"remove_diacritics");
      if (iVar7 == 0) {
        if ((byte)(*pcVar13 - 0x30U) < 2) {
          uVar11 = (uint)(pcVar13[1] != '\0');
        }
        else {
          uVar11 = 1;
        }
        *(uint *)((long)__s + 0x8c) = (uint)(*pcVar13 == '1');
      }
      else {
        iVar7 = sqlite3_stricmp(*(undefined8 *)(param_2 + lVar8 * 8),"tokenchars");
        if (iVar7 == 0) {
          uVar10 = 1;
        }
        else {
          iVar7 = sqlite3_stricmp(*(undefined8 *)(param_2 + lVar8 * 8),"separators");
          if (iVar7 != 0) {
            iVar7 = sqlite3_stricmp(*(undefined8 *)(param_2 + lVar8 * 8),"categories");
            uVar11 = (uint)(iVar7 != 0);
            goto LAB_00133b38;
          }
          uVar10 = 0;
        }
        uVar11 = FUN_0013379c(__s,pcVar13,uVar10);
      }
LAB_00133b38:
      lVar8 = lVar8 + 2;
    }
    pvVar14 = __s;
    if (uVar11 == 0) goto LAB_00133a58;
  }
LAB_00133a4c:
  pvVar14 = (void *)0x0;
  FUN_00120c5c(__s);
LAB_00133a58:
  *param_4 = pvVar14;
  return uVar11;
}

