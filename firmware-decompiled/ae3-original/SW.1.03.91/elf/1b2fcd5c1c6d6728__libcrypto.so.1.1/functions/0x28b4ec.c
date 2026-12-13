// 功能：功能未能确认；可见对 strchr、strncmp 的调用。
// rea decompile_all
// name: FUN_0028b4ec
// address: 0x28b4ec
// body: available
// range: 0x28b4ec-0x28b7cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0028b4ec(long *param_1,undefined4 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  size_t sVar10;
  long lVar11;
  long lVar12;
  X509_NAME *a;
  X509_NAME *a_00;
  int *piVar13;
  int *piVar14;
  
  switch(*param_2) {
  case 1:
    piVar13 = *(int **)(param_2 + 2);
    piVar14 = (int *)*param_1;
    pcVar8 = *(char **)(piVar13 + 2);
    pcVar6 = strchr(pcVar8,0x40);
    pcVar9 = *(char **)(piVar14 + 2);
    pcVar7 = strchr(pcVar9,0x40);
    if (pcVar7 == (char *)0x0) {
      return 0x35;
    }
    if (pcVar6 == (char *)0x0) {
      if (*pcVar8 == '.') {
        iVar5 = *piVar13;
        iVar4 = *piVar14;
        if (iVar4 <= iVar5) {
          return 0x2f;
        }
        lVar11 = -1;
        pcVar9 = pcVar9 + (iVar4 - iVar5);
        break;
      }
    }
    else {
      if (pcVar8 != pcVar6) {
        if ((long)pcVar6 - (long)pcVar8 != (long)pcVar7 - (long)pcVar9) {
          return 0x2f;
        }
        iVar5 = strncmp(pcVar8,pcVar9,(long)pcVar6 - (long)pcVar8);
        if (iVar5 != 0) {
          return 0x2f;
        }
      }
      pcVar8 = pcVar6 + 1;
    }
    lVar11 = -1;
    pcVar9 = pcVar7 + 1;
    break;
  case 2:
    pcVar8 = *(char **)(*(int **)(param_2 + 2) + 2);
    if (*pcVar8 == '\0') {
      return 0;
    }
    iVar5 = **(int **)(param_2 + 2);
    pcVar9 = *(char **)((int *)*param_1 + 2);
    iVar4 = *(int *)*param_1;
    if (((iVar5 < iVar4) && (pcVar9 = pcVar9 + (iVar4 - iVar5), *pcVar8 != '.')) &&
       (pcVar9[-1] != '.')) {
      return 0x2f;
    }
    lVar11 = -1;
    break;
  case 3:
  case 5:
    return 0x33;
  case 4:
    a_00 = (X509_NAME *)*param_1;
    a = *(X509_NAME **)(param_2 + 2);
    if (((a_00->modified != 0) && (iVar5 = i2d_X509_NAME(a_00,(uchar **)0x0), iVar5 < 0)) ||
       ((a->modified != 0 && (iVar5 = i2d_X509_NAME(a,(uchar **)0x0), iVar5 < 0)))) {
      return 0x11;
    }
    if (a_00->canon_enclen < a->canon_enclen) {
      return 0x2f;
    }
    iVar5 = memcmp(a->canon_enc,a_00->canon_enc,(long)a->canon_enclen);
    goto LAB_0028b5a8;
  case 6:
    pcVar8 = strchr(*(char **)(*param_1 + 8),0x3a);
    if (pcVar8 == (char *)0x0) {
      return 0x35;
    }
    if (pcVar8[1] != '/') {
      return 0x35;
    }
    if (pcVar8[2] != '/') {
      return 0x35;
    }
    pcVar8 = pcVar8 + 3;
    pcVar9 = strchr(pcVar8,0x3a);
    if ((pcVar9 == (char *)0x0) && (pcVar9 = strchr(pcVar8,0x2f), pcVar9 == (char *)0x0)) {
      sVar10 = strlen(pcVar8);
      iVar5 = (int)sVar10;
    }
    else {
      iVar5 = (int)pcVar9 - (int)pcVar8;
    }
    if (iVar5 == 0) {
      return 0x35;
    }
    pcVar9 = *(char **)(*(int **)(param_2 + 2) + 2);
    iVar4 = **(int **)(param_2 + 2);
    if (*pcVar9 == '.') {
      if (iVar5 <= iVar4) {
        return 0x2f;
      }
      lVar11 = (long)iVar4;
      pcVar8 = pcVar8 + (iVar5 - lVar11);
    }
    else {
      if (iVar5 != iVar4) {
        return 0x2f;
      }
      lVar11 = (long)iVar5;
    }
    break;
  case 7:
    iVar5 = *(int *)*param_1;
    if (iVar5 == 4 || iVar5 == 0x10) {
      iVar4 = **(int **)(param_2 + 2);
      if (iVar4 == 0x20 || iVar4 == 8) {
        if (iVar4 != iVar5 * 2) {
          return 0x2f;
        }
        lVar12 = *(long *)(*(int **)(param_2 + 2) + 2);
        lVar11 = 0;
        do {
          if (iVar5 <= (int)lVar11) {
            return 0;
          }
          pbVar1 = (byte *)(lVar12 + lVar11);
          pbVar2 = (byte *)(*(long *)((int *)*param_1 + 2) + lVar11);
          pbVar3 = (byte *)(lVar12 + iVar5 + lVar11);
          lVar11 = lVar11 + 1;
        } while (((*pbVar2 ^ *pbVar1) & *pbVar3) == 0);
        return 0x2f;
      }
    }
    return 0x35;
  default:
    return 0x33;
  }
  iVar5 = FUN_0028b240(pcVar8,pcVar9,lVar11);
LAB_0028b5a8:
  if (iVar5 == 0) {
    return 0;
  }
  return 0x2f;
}

