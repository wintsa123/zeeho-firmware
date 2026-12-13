// 功能：功能未能确认；可见对 __ctype_b_loc、__errno_location 的调用。
// rea decompile_all
// name: FUN_0012f270
// address: 0x12f270
// body: available
// range: 0x12f270-0x12f57b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012f270(byte *param_1,uintmax_t *param_2,int *param_3)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  int iVar8;
  int *piVar9;
  ushort **ppuVar10;
  byte *pbVar11;
  uintmax_t uVar12;
  lconv *plVar13;
  size_t __n;
  char *pcVar14;
  long lVar15;
  uintmax_t uVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  byte *local_8;
  
  *param_2 = 0;
  if ((param_1 != (byte *)0x0) && (*param_1 != 0)) {
    ppuVar10 = __ctype_b_loc();
    pbVar11 = param_1;
    while (bVar2 = *pbVar11, ((*ppuVar10)[bVar2] >> 0xd & 1) != 0) {
      pbVar11 = pbVar11 + 1;
    }
    piVar9 = __errno_location();
    if (bVar2 != 0x2d) {
      *piVar9 = 0;
      local_8 = (byte *)0x0;
      uVar12 = strtoumax((char *)param_1,(char **)&local_8,0);
      iVar7 = *piVar9;
      if ((local_8 == param_1) ||
         ((iVar7 != 0 && (0xfffffffffffffffc < uVar12 - 1 && uVar12 != 0xfffffffffffffffe)))) {
LAB_0012f328:
        if (iVar7 != 0) {
          iVar7 = -iVar7;
          goto LAB_0012f330;
        }
      }
      else {
        if ((local_8 == (byte *)0x0) || (*local_8 == 0)) {
          *param_2 = uVar12;
          return 0;
        }
        uVar16 = 0;
        uVar18 = 0;
        while( true ) {
          pbVar11 = local_8;
          bVar2 = local_8[1];
          if (((bVar2 == 0x69) && ((local_8[2] & 0xdf) == 0x42)) && (local_8[3] == 0)) break;
          if ((bVar2 & 0xdf) != 0x42) {
            if (bVar2 != 0) goto LAB_0012f384;
            break;
          }
          if (local_8[2] == 0) {
            uVar19 = 1000;
            goto LAB_0012f480;
          }
LAB_0012f384:
          plVar13 = localeconv();
          if (plVar13 == (lconv *)0x0) {
            pcVar14 = (char *)0x0;
LAB_0012f434:
            __n = 0;
          }
          else {
            pcVar14 = plVar13->decimal_point;
            if (pcVar14 == (char *)0x0) goto LAB_0012f434;
            __n = strlen(pcVar14);
          }
          if (((uVar16 != 0) || (*pbVar11 == 0)) ||
             ((pcVar14 == (char *)0x0 || (iVar7 = strncmp(pcVar14,(char *)pbVar11,__n), iVar7 != 0))
             )) goto LAB_0012f294;
          pbVar11 = pbVar11 + __n;
          lVar15 = 0;
          do {
            iVar8 = (int)lVar15;
            pbVar1 = pbVar11 + lVar15;
            lVar15 = lVar15 + 1;
          } while (*pbVar1 == 0x30);
          *piVar9 = 0;
          local_8 = (byte *)0x0;
          uVar16 = strtoumax((char *)pbVar11,(char **)&local_8,0);
          iVar7 = *piVar9;
          if (local_8 == pbVar11) goto LAB_0012f328;
          if (iVar7 == 0) {
            if (uVar16 != 0) goto LAB_0012f420;
          }
          else {
            if (0xfffffffffffffffc < uVar16 - 1 && uVar16 != 0xfffffffffffffffe) goto LAB_0012f328;
LAB_0012f420:
            if ((local_8 == (byte *)0x0) || (*local_8 == 0)) goto LAB_0012f294;
          }
          uVar18 = uVar18 + iVar8;
        }
        uVar19 = 0x400;
LAB_0012f480:
        bVar2 = *local_8;
        iVar7 = 0x141528;
        pcVar14 = strchr("KMGTPEZY",(int)(char)bVar2);
        if (pcVar14 != (char *)0x0) {
LAB_0012f49c:
          iVar8 = ((int)pcVar14 - iVar7) + 1;
          iVar7 = iVar8;
          goto LAB_0012f4b0;
        }
        iVar7 = 0x141531;
        pcVar14 = strchr("kmgtpezy",(int)(char)bVar2);
        if (pcVar14 != (char *)0x0) goto LAB_0012f49c;
      }
    }
  }
LAB_0012f294:
  iVar7 = -0x16;
  goto LAB_0012f298;
LAB_0012f4b0:
  if (iVar7 == 0) goto code_r0x0012f4b4;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar12;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = (long)(int)uVar19;
  iVar7 = iVar7 + -1;
  if (SUB168(auVar3 * auVar5,8) != 0) {
    iVar7 = -0x22;
    goto LAB_0012f4b8;
  }
  uVar12 = uVar12 * (long)(int)uVar19;
  goto LAB_0012f4b0;
code_r0x0012f4b4:
  iVar7 = 0;
LAB_0012f4b8:
  if (param_3 != (int *)0x0) {
    *param_3 = iVar8;
  }
  if (uVar16 != 0 && iVar8 != 0) {
    iVar8 = (int)uVar18 / -3 + iVar8 + -1;
    if (uVar18 % 3 == 0) {
      lVar15 = 100;
    }
    else {
      lVar15 = 10;
      if (uVar18 % 3 != 1) {
        lVar15 = 1;
      }
    }
    if (iVar8 < 0) goto LAB_0012f294;
    uVar17 = uVar16 * lVar15;
    while ((iVar8 = iVar8 + -1, iVar8 != -1 &&
           (auVar4._8_8_ = 0, auVar4._0_8_ = uVar17, auVar6._8_8_ = 0, auVar6._0_8_ = uVar19,
           SUB168(auVar4 * auVar6,8) == 0))) {
      uVar17 = uVar17 * uVar19;
    }
    uVar12 = uVar12 + uVar17;
  }
  *param_2 = uVar12;
LAB_0012f330:
  if (-1 < iVar7) {
    return iVar7;
  }
LAB_0012f298:
  piVar9 = __errno_location();
  *piVar9 = -iVar7;
  return iVar7;
}

