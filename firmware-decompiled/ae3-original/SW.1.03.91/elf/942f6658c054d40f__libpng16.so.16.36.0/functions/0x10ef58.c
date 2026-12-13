// 功能：功能未能确认；可见对 png_error、png_read_row 的调用。
// rea decompile_all
// name: FUN_0010ef58
// address: 0x10ef58
// body: available
// range: 0x10ef58-0x10f2bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10efa4 to 0x105150 png_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010ef58(long *param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  byte bVar10;
  byte bVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  byte *pbVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  long lVar20;
  
  puVar8 = (undefined8 *)*param_1;
  lVar20 = *(long *)*puVar8;
  if (*(char *)(lVar20 + 0x2dc) == '\0') {
    uVar14 = 1;
  }
  else {
    uVar14 = 7;
    if (*(char *)(lVar20 + 0x2dc) != '\x01') {
                    /* WARNING: Subroutine does not return */
      png_error(lVar20,"unknown interlace type");
    }
  }
  lVar6 = param_1[9];
  uVar17 = 0;
  uVar2 = *(uint *)((long)puVar8 + 0xc);
  uVar3 = *(uint *)(puVar8 + 2);
  lVar4 = param_1[6];
  lVar5 = param_1[7];
  do {
    if (*(char *)(lVar20 + 0x2dc) == '\x01') {
      uVar13 = (int)(7 - uVar17) >> 1;
      uVar19 = 1 << (ulong)(uVar13 & 0x1f);
      iVar7 = uVar19 - 1;
      if ((int)uVar17 < 2) {
        iVar7 = 7;
      }
      if ((int)uVar17 < 2) {
        uVar13 = 3;
      }
      uVar18 = (uVar17 & 1) << (ulong)(3U - ((int)(uVar17 + 1) >> 1) & 0x1f) & 7;
      if ((iVar7 - uVar18) + uVar2 >> (ulong)(uVar13 & 0x1f) != 0) {
        iVar7 = 8 >> ((int)(uVar17 - 1) >> 1 & 0x1fU);
        uVar13 = (~uVar17 & 1) << (ulong)(3U - ((int)uVar17 >> 1) & 0x1f) & 7;
        if ((int)uVar17 < 3) {
          iVar7 = 8;
        }
        goto LAB_0010f108;
      }
    }
    else {
      iVar7 = 1;
      uVar13 = 0;
      uVar19 = 1;
      uVar18 = 0;
LAB_0010f108:
      for (; uVar13 < uVar3; uVar13 = uVar13 + iVar7) {
        pbVar16 = (byte *)param_1[5];
        lVar15 = lVar4 + (ulong)uVar13 * lVar5;
        pbVar1 = (byte *)(lVar15 + (ulong)uVar2);
        png_read_row(lVar20,pbVar16,0);
        pbVar9 = (byte *)(lVar15 + (ulong)uVar18);
        switch((int)lVar6) {
        case 1:
          for (; pbVar9 < pbVar1; pbVar9 = pbVar9 + uVar19) {
            bVar10 = pbVar16[1];
            if (bVar10 < 0xe6) {
              bVar11 = (char)((uint)*pbVar16 * 5 + 0x82 >> 8) + -0x1e +
                       (char)((uint)bVar10 * 5 + 0x82 >> 8) * '\x06';
              if (bVar10 < 0x1a) {
                bVar11 = 0xe7;
              }
            }
            else {
              bVar11 = (byte)((uint)*pbVar16 * 0xe7 + 0x80 >> 8);
            }
            *pbVar9 = bVar11;
            pbVar16 = pbVar16 + 2;
          }
          break;
        case 2:
          for (; pbVar9 < pbVar1; pbVar9 = pbVar9 + uVar19) {
            if (pbVar16[1] == 0) {
              *pbVar9 = 0xfe;
            }
            else {
              bVar10 = *pbVar16;
              if (bVar10 == 0xfe) {
                bVar10 = 0xff;
              }
              *pbVar9 = bVar10;
            }
            pbVar16 = pbVar16 + 2;
          }
          break;
        case 3:
          for (; pbVar9 < pbVar1; pbVar9 = pbVar9 + uVar19) {
            *pbVar9 = (char)((uint)pbVar16[2] * 5 + 0x82 >> 8) +
                      ((char)((uint)pbVar16[1] * 5 + 0x82 >> 8) +
                      (char)((uint)*pbVar16 * 5 + 0x82 >> 8) * '\x06') * '\x06';
            pbVar16 = pbVar16 + 3;
          }
          break;
        case 4:
          for (; pbVar9 < pbVar1; pbVar9 = pbVar9 + uVar19) {
            if (pbVar16[3] < 0xc4) {
              if (0x3f < pbVar16[3]) {
                bVar11 = *pbVar16;
                bVar10 = 0xe2;
                if (-1 < (char)bVar11) {
                  bVar10 = 0xd9;
                }
                if ((bVar11 >> 6 & 1) == 0) {
                  if (-1 < (char)bVar11) goto LAB_0010f1dc;
                  cVar12 = bVar10 + 3;
LAB_0010f284:
                  bVar10 = cVar12 + 1;
                  if ((bVar11 & 0x40) == 0) goto LAB_0010f1dc;
                }
                else {
                  if ((char)bVar11 < '\0') {
                    cVar12 = bVar10 + 0xf;
                    goto LAB_0010f284;
                  }
                  bVar10 = bVar10 + 0xc;
                }
                bVar10 = bVar10 + 1;
                goto LAB_0010f1dc;
              }
              *pbVar9 = 0xd8;
            }
            else {
              bVar10 = (char)((uint)pbVar16[2] * 5 + 0x82 >> 8) +
                       ((char)((uint)pbVar16[1] * 5 + 0x82 >> 8) +
                       (char)((uint)*pbVar16 * 5 + 0x82 >> 8) * '\x06') * '\x06';
LAB_0010f1dc:
              *pbVar9 = bVar10;
            }
            pbVar16 = pbVar16 + 4;
          }
        }
      }
    }
    uVar17 = uVar17 + 1;
    if (uVar14 == uVar17) {
      return 1;
    }
  } while( true );
}

