// 功能：功能未能确认；根据 bVar3 分派处理分支。
// rea decompile_all
// name: FUN_0049f6c8
// address: 0x49f6c8
// body: available
// range: 0x49f6c8-0x49f75b inclusive
// range: 0x49f760-0x49f7c3 inclusive
// range: 0x49f7c8-0x49f80b inclusive
// range: 0x49f810-0x49f823 inclusive
// range: 0x49fea8-0x49feab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x49f758 to 0x419e68 FUN_00419e68 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0049f6c8(byte *param_1,byte *param_2,long param_3,long param_4)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  byte *pbVar13;
  byte *pbVar14;
  long lVar15;
  undefined8 uStack_8;
  
  *(undefined8 *)(param_4 + 0x620) = 0;
  if (param_2 <= param_1) {
    return;
  }
  uVar9 = *(ulong *)(param_4 + 0x648);
  if (uVar9 < (ulong)(*(long *)(param_3 + 0x318) - (*(long *)(param_3 + 0x340) >> 0x3f))) {
    lVar15 = 0;
    do {
      bVar3 = *param_1;
      pbVar13 = param_1 + 1;
      uVar1 = bVar3 & 0xc0;
      if (uVar1 == 0x40) {
        *(ulong *)(param_4 + 0x648) = uVar9 + ((ulong)bVar3 & 0x3f) * *(long *)(param_4 + 0x660);
        goto LAB_0049f784;
      }
      if (uVar1 == 0x80) {
        uVar10 = 0;
        uVar9 = 0;
        pbVar14 = pbVar13;
        do {
          pbVar13 = pbVar14 + 1;
          bVar2 = *pbVar14;
          uVar11 = uVar9 & 0x3f;
          uVar9 = (ulong)((int)uVar9 + 7);
          uVar10 = uVar10 | ((ulong)bVar2 & 0x7f) << uVar11;
          pbVar14 = pbVar13;
        } while ((char)bVar2 < '\0');
        lVar12 = *(long *)(param_4 + 0x658);
        lVar8 = (ulong)(bVar3 & 0x3f) * 0x10;
        *(undefined4 *)(param_4 + lVar8 + 8) = 1;
        *(ulong *)(param_4 + lVar8) = uVar10 * lVar12;
        goto LAB_0049f784;
      }
      if (uVar1 == 0xc0) {
        *(undefined4 *)(param_4 + ((ulong)bVar3 & 0x3f) * 0x10 + 8) = 0;
        goto LAB_0049f784;
      }
      switch(bVar3) {
      case 1:
        uVar4 = *(undefined1 *)(param_4 + 0x670);
        uVar6 = FUN_0049f640(uVar4,param_3);
        pbVar13 = (byte *)FUN_0049f510(uVar4,uVar6,pbVar13,&uStack_8);
        *(undefined8 *)(param_4 + 0x648) = uStack_8;
        break;
      case 2:
        pbVar13 = param_1 + 2;
        *(ulong *)(param_4 + 0x648) = uVar9 + (ulong)param_1[1] * *(long *)(param_4 + 0x660);
        break;
      case 3:
        pbVar13 = param_1 + 3;
        *(ulong *)(param_4 + 0x648) =
             uVar9 + (ulong)*(ushort *)(param_1 + 1) * *(long *)(param_4 + 0x660);
        break;
      case 4:
        pbVar13 = param_1 + 5;
        *(ulong *)(param_4 + 0x648) =
             uVar9 + (ulong)*(uint *)(param_1 + 1) * *(long *)(param_4 + 0x660);
        break;
      case 5:
        uVar10 = 0;
        uVar9 = 0;
        do {
          pbVar14 = pbVar13 + 1;
          bVar3 = *pbVar13;
          uVar11 = uVar9 & 0x3f;
          uVar9 = (ulong)((int)uVar9 + 7);
          uVar10 = uVar10 | ((ulong)bVar3 & 0x7f) << uVar11;
          pbVar13 = pbVar14;
        } while ((char)bVar3 < '\0');
        uVar11 = 0;
        uVar9 = 0;
        do {
          pbVar13 = pbVar14 + 1;
          bVar3 = *pbVar14;
          uVar5 = uVar9 & 0x3f;
          uVar9 = (ulong)((int)uVar9 + 7);
          uVar11 = uVar11 | ((ulong)bVar3 & 0x7f) << uVar5;
          pbVar14 = pbVar13;
        } while ((char)bVar3 < '\0');
        goto code_r0x0049fa98;
      case 6:
        uVar10 = 0;
        uVar9 = 0;
        pbVar14 = pbVar13;
        do {
          pbVar13 = pbVar14 + 1;
          bVar3 = *pbVar14;
          uVar11 = uVar9 & 0x3f;
          uVar9 = (ulong)((int)uVar9 + 7);
          uVar10 = uVar10 | ((ulong)bVar3 & 0x7f) << uVar11;
          pbVar14 = pbVar13;
        } while ((char)bVar3 < '\0');
        goto code_r0x0049f8ac;
      case 7:
        uVar10 = 0;
        uVar9 = 0;
        pbVar14 = pbVar13;
        do {
          pbVar13 = pbVar14 + 1;
          bVar3 = *pbVar14;
          uVar11 = uVar9 & 0x3f;
          uVar9 = (ulong)((int)uVar9 + 7);
          uVar10 = uVar10 | ((ulong)bVar3 & 0x7f) << uVar11;
          pbVar14 = pbVar13;
        } while ((char)bVar3 < '\0');
        if (uVar10 < 0x62) {
          *(undefined4 *)(param_4 + uVar10 * 0x10 + 8) = 6;
        }
        break;
      case 8:
        uVar10 = 0;
        uVar9 = 0;
        pbVar14 = pbVar13;
        do {
          pbVar13 = pbVar14 + 1;
          bVar3 = *pbVar14;
          uVar11 = uVar9 & 0x3f;
          uVar9 = (ulong)((int)uVar9 + 7);
          uVar10 = uVar10 | ((ulong)bVar3 & 0x7f) << uVar11;
          pbVar14 = pbVar13;
        } while ((char)bVar3 < '\0');
code_r0x0049f8ac:
        if (uVar10 < 0x62) {
          *(undefined4 *)(param_4 + uVar10 * 0x10 + 8) = 0;
        }
        break;
      case 9:
        uVar10 = 0;
        uVar9 = 0;
        do {
          pbVar14 = pbVar13 + 1;
          bVar3 = *pbVar13;
          uVar11 = uVar9 & 0x3f;
          uVar9 = (ulong)((int)uVar9 + 7);
          uVar10 = uVar10 | ((ulong)bVar3 & 0x7f) << uVar11;
          pbVar13 = pbVar14;
        } while ((char)bVar3 < '\0');
        uVar11 = 0;
        uVar9 = 0;
        do {
          pbVar13 = pbVar14 + 1;
          bVar3 = *pbVar14;
          uVar5 = uVar9 & 0x3f;
          uVar9 = (ulong)((int)uVar9 + 7);
          uVar11 = uVar11 | ((ulong)bVar3 & 0x7f) << uVar5;
          pbVar14 = pbVar13;
        } while ((char)bVar3 < '\0');
        if (uVar10 < 0x62) {
          *(undefined4 *)(param_4 + uVar10 * 0x10 + 8) = 2;
          *(ulong *)(param_4 + uVar10 * 0x10) = uVar11;
        }
        break;
      case 10:
        if (lVar15 == 0) {
          FUN_0049f930();
          return;
        }
        lVar8 = *(long *)(lVar15 + 0x620);
        uVar6 = FUN_00401d00(lVar15,param_4,0x648);
        *(undefined8 *)(param_4 + 0x620) = uVar6;
        lVar15 = lVar8;
        break;
      case 0xb:
        lVar8 = *(long *)(param_4 + 0x620);
        FUN_00401d00(param_4,lVar8,0x648);
        *(long *)(lVar8 + 0x620) = lVar15;
        lVar15 = lVar8;
        break;
      case 0xc:
        uVar10 = 0;
        uVar9 = 0;
        do {
          pbVar14 = pbVar13 + 1;
          bVar3 = *pbVar13;
          uVar11 = uVar9 & 0x3f;
          uVar9 = (ulong)((int)uVar9 + 7);
          uVar10 = uVar10 | ((ulong)bVar3 & 0x7f) << uVar11;
          pbVar13 = pbVar14;
        } while ((char)bVar3 < '\0');
        *(ulong *)(param_4 + 0x630) = uVar10;
        uVar9 = 0;
        uVar10 = 0;
        do {
          pbVar13 = pbVar14 + 1;
          bVar3 = *pbVar14;
          uVar11 = uVar9 & 0x3f;
          uVar9 = (ulong)((int)uVar9 + 7);
          uVar10 = uVar10 | ((ulong)bVar3 & 0x7f) << uVar11;
          pbVar14 = pbVar13;
        } while ((char)bVar3 < '\0');
        *(ulong *)(param_4 + 0x628) = uVar10;
        *(undefined4 *)(param_4 + 0x640) = 1;
        break;
      case 0xd:
        uVar10 = 0;
        uVar9 = 0;
        pbVar14 = pbVar13;
        do {
          pbVar13 = pbVar14 + 1;
          bVar3 = *pbVar14;
          uVar11 = uVar9 & 0x3f;
          uVar9 = (ulong)((int)uVar9 + 7);
          uVar10 = uVar10 | ((ulong)bVar3 & 0x7f) << uVar11;
          pbVar14 = pbVar13;
        } while ((char)bVar3 < '\0');
        *(ulong *)(param_4 + 0x630) = uVar10;
        *(undefined4 *)(param_4 + 0x640) = 1;
        break;
      case 0xe:
        uVar10 = 0;
        uVar9 = 0;
        pbVar14 = pbVar13;
        do {
          pbVar13 = pbVar14 + 1;
          bVar3 = *pbVar14;
          uVar11 = uVar9 & 0x3f;
          uVar9 = (ulong)((int)uVar9 + 7);
          uVar10 = uVar10 | ((ulong)bVar3 & 0x7f) << uVar11;
          pbVar14 = pbVar13;
        } while ((char)bVar3 < '\0');
        *(ulong *)(param_4 + 0x628) = uVar10;
        break;
      case 0xf:
        uVar10 = 0;
        *(byte **)(param_4 + 0x638) = pbVar13;
        *(undefined4 *)(param_4 + 0x640) = 2;
        uVar9 = 0;
        do {
          pbVar14 = pbVar13 + 1;
          bVar3 = *pbVar13;
          uVar11 = uVar10 & 0x3f;
          uVar10 = (ulong)((int)uVar10 + 7);
          uVar9 = uVar9 | ((ulong)bVar3 & 0x7f) << uVar11;
          pbVar13 = pbVar14;
        } while ((char)bVar3 < '\0');
        pbVar13 = pbVar14 + uVar9;
        break;
      case 0x10:
        uVar10 = 0;
        uVar9 = 0;
        do {
          pbVar14 = pbVar13 + 1;
          bVar3 = *pbVar13;
          uVar11 = uVar9 & 0x3f;
          uVar9 = (ulong)((int)uVar9 + 7);
          uVar10 = uVar10 | ((ulong)bVar3 & 0x7f) << uVar11;
          pbVar13 = pbVar14;
        } while ((char)bVar3 < '\0');
        if (uVar10 < 0x62) {
          *(undefined4 *)(param_4 + uVar10 * 0x10 + 8) = 3;
          *(byte **)(param_4 + uVar10 * 0x10) = pbVar14;
        }
        uVar9 = 0;
        uVar10 = 0;
        do {
          pbVar13 = pbVar14 + 1;
          bVar3 = *pbVar14;
          uVar11 = uVar10 & 0x3f;
          uVar10 = (ulong)((int)uVar10 + 7);
          uVar9 = uVar9 | ((ulong)bVar3 & 0x7f) << uVar11;
          pbVar14 = pbVar13;
        } while ((char)bVar3 < '\0');
        pbVar13 = pbVar13 + uVar9;
        break;
      case 0x11:
        uVar10 = 0;
        uVar9 = 0;
        do {
          pbVar14 = pbVar13 + 1;
          bVar3 = *pbVar13;
          uVar11 = uVar9 & 0x3f;
          uVar9 = (ulong)((int)uVar9 + 7);
          uVar10 = uVar10 | ((ulong)bVar3 & 0x7f) << uVar11;
          pbVar13 = pbVar14;
        } while ((char)bVar3 < '\0');
        uVar11 = 0;
        uVar9 = 0;
        do {
          pbVar13 = pbVar14 + 1;
          bVar3 = *pbVar14;
          uVar5 = uVar9 & 0x3f;
          uVar1 = (int)uVar9 + 7;
          uVar9 = (ulong)uVar1;
          uVar11 = uVar11 | ((ulong)bVar3 & 0x7f) << uVar5;
          pbVar14 = pbVar13;
        } while ((char)bVar3 < '\0');
        if ((uVar1 < 0x40) && ((bVar3 >> 6 & 1) != 0)) {
          uVar11 = uVar11 | -1L << (uVar9 & 0x3f);
        }
code_r0x0049fa98:
        lVar8 = *(long *)(param_4 + 0x658);
        if (uVar10 < 0x62) {
          *(undefined4 *)(param_4 + uVar10 * 0x10 + 8) = 1;
          *(ulong *)(param_4 + uVar10 * 0x10) = uVar11 * lVar8;
        }
        break;
      case 0x12:
        uVar10 = 0;
        uVar9 = 0;
        do {
          pbVar14 = pbVar13 + 1;
          bVar3 = *pbVar13;
          uVar11 = uVar9 & 0x3f;
          uVar9 = (ulong)((int)uVar9 + 7);
          uVar10 = uVar10 | ((ulong)bVar3 & 0x7f) << uVar11;
          pbVar13 = pbVar14;
        } while ((char)bVar3 < '\0');
        *(ulong *)(param_4 + 0x630) = uVar10;
        uVar9 = 0;
        uVar10 = 0;
        do {
          pbVar13 = pbVar14 + 1;
          bVar3 = *pbVar14;
          uVar11 = uVar9 & 0x3f;
          uVar1 = (int)uVar9 + 7;
          uVar9 = (ulong)uVar1;
          uVar10 = uVar10 | ((ulong)bVar3 & 0x7f) << uVar11;
          pbVar14 = pbVar13;
        } while ((char)bVar3 < '\0');
        if ((uVar1 < 0x40) && ((bVar3 >> 6 & 1) != 0)) {
          uVar10 = uVar10 | -1L << (uVar9 & 0x3f);
        }
        *(undefined4 *)(param_4 + 0x640) = 1;
        *(ulong *)(param_4 + 0x628) = *(long *)(param_4 + 0x658) * uVar10;
        break;
      case 0x13:
        uVar10 = 0;
        uVar9 = 0;
        pbVar14 = pbVar13;
        do {
          pbVar13 = pbVar14 + 1;
          bVar3 = *pbVar14;
          uVar11 = uVar9 & 0x3f;
          uVar1 = (int)uVar9 + 7;
          uVar9 = (ulong)uVar1;
          uVar10 = uVar10 | ((ulong)bVar3 & 0x7f) << uVar11;
          pbVar14 = pbVar13;
        } while ((char)bVar3 < '\0');
        if ((uVar1 < 0x40) && ((bVar3 >> 6 & 1) != 0)) {
          uVar10 = uVar10 | -1L << (uVar9 & 0x3f);
        }
        *(ulong *)(param_4 + 0x628) = *(long *)(param_4 + 0x658) * uVar10;
        break;
      case 0x14:
        uVar10 = 0;
        uVar9 = 0;
        do {
          pbVar14 = pbVar13 + 1;
          bVar3 = *pbVar13;
          uVar11 = uVar9 & 0x3f;
          uVar9 = (ulong)((int)uVar9 + 7);
          uVar10 = uVar10 | ((ulong)bVar3 & 0x7f) << uVar11;
          pbVar13 = pbVar14;
        } while ((char)bVar3 < '\0');
        uVar11 = 0;
        uVar9 = 0;
        do {
          pbVar13 = pbVar14 + 1;
          bVar3 = *pbVar14;
          uVar5 = uVar9 & 0x3f;
          uVar9 = (ulong)((int)uVar9 + 7);
          uVar11 = uVar11 | ((ulong)bVar3 & 0x7f) << uVar5;
          pbVar14 = pbVar13;
        } while ((char)bVar3 < '\0');
        goto code_r0x0049fd94;
      case 0x15:
        uVar10 = 0;
        uVar9 = 0;
        do {
          pbVar14 = pbVar13 + 1;
          bVar3 = *pbVar13;
          uVar11 = uVar9 & 0x3f;
          uVar9 = (ulong)((int)uVar9 + 7);
          uVar10 = uVar10 | ((ulong)bVar3 & 0x7f) << uVar11;
          pbVar13 = pbVar14;
        } while ((char)bVar3 < '\0');
        uVar11 = 0;
        uVar9 = 0;
        do {
          pbVar13 = pbVar14 + 1;
          bVar3 = *pbVar14;
          uVar5 = uVar9 & 0x3f;
          uVar1 = (int)uVar9 + 7;
          uVar9 = (ulong)uVar1;
          uVar11 = uVar11 | ((ulong)bVar3 & 0x7f) << uVar5;
          pbVar14 = pbVar13;
        } while ((char)bVar3 < '\0');
        if ((uVar1 < 0x40) && ((bVar3 >> 6 & 1) != 0)) {
          uVar11 = uVar11 | -1L << (uVar9 & 0x3f);
        }
code_r0x0049fd94:
        lVar8 = *(long *)(param_4 + 0x658);
        if (uVar10 < 0x62) {
          *(undefined4 *)(param_4 + uVar10 * 0x10 + 8) = 4;
          *(ulong *)(param_4 + uVar10 * 0x10) = uVar11 * lVar8;
        }
        break;
      case 0x16:
        uVar10 = 0;
        uVar9 = 0;
        do {
          pbVar14 = pbVar13 + 1;
          bVar3 = *pbVar13;
          uVar11 = uVar9 & 0x3f;
          uVar9 = (ulong)((int)uVar9 + 7);
          uVar10 = uVar10 | ((ulong)bVar3 & 0x7f) << uVar11;
          pbVar13 = pbVar14;
        } while ((char)bVar3 < '\0');
        if (uVar10 < 0x62) {
          *(undefined4 *)(param_4 + uVar10 * 0x10 + 8) = 5;
          *(byte **)(param_4 + uVar10 * 0x10) = pbVar14;
        }
        uVar9 = 0;
        uVar10 = 0;
        do {
          pbVar13 = pbVar14 + 1;
          bVar3 = *pbVar14;
          uVar11 = uVar10 & 0x3f;
          uVar10 = (ulong)((int)uVar10 + 7);
          uVar9 = uVar9 | ((ulong)bVar3 & 0x7f) << uVar11;
          pbVar14 = pbVar13;
        } while ((char)bVar3 < '\0');
        pbVar13 = pbVar13 + uVar9;
        break;
      default:
                    /* WARNING: Subroutine does not return */
        FUN_00419e68();
      case 0x2d:
        puVar7 = (undefined4 *)(param_4 + 0x108);
        lVar8 = 0;
        do {
          *(long *)(puVar7 + -2) = lVar8;
          lVar8 = lVar8 + 8;
          *puVar7 = 1;
          puVar7 = puVar7 + 4;
        } while (lVar8 != 0x80);
      case 0:
        break;
      case 0x2e:
        uVar10 = 0;
        uVar9 = 0;
        pbVar14 = pbVar13;
        do {
          pbVar13 = pbVar14 + 1;
          bVar3 = *pbVar14;
          uVar11 = uVar9 & 0x3f;
          uVar9 = (ulong)((int)uVar9 + 7);
          uVar10 = uVar10 | ((ulong)bVar3 & 0x7f) << uVar11;
          pbVar14 = pbVar13;
        } while ((char)bVar3 < '\0');
        *(ulong *)(param_3 + 0x350) = uVar10;
        break;
      case 0x2f:
        uVar10 = 0;
        uVar9 = 0;
        do {
          pbVar14 = pbVar13 + 1;
          bVar3 = *pbVar13;
          uVar11 = uVar9 & 0x3f;
          uVar9 = (ulong)((int)uVar9 + 7);
          uVar10 = uVar10 | ((ulong)bVar3 & 0x7f) << uVar11;
          pbVar13 = pbVar14;
        } while ((char)bVar3 < '\0');
        uVar11 = 0;
        uVar9 = 0;
        do {
          pbVar13 = pbVar14 + 1;
          bVar3 = *pbVar14;
          uVar5 = uVar9 & 0x3f;
          uVar9 = (ulong)((int)uVar9 + 7);
          uVar11 = uVar11 | ((ulong)bVar3 & 0x7f) << uVar5;
          pbVar14 = pbVar13;
        } while ((char)bVar3 < '\0');
        lVar8 = *(long *)(param_4 + 0x658);
        if (uVar10 < 0x62) {
          *(undefined4 *)(param_4 + uVar10 * 0x10 + 8) = 1;
          *(ulong *)(param_4 + uVar10 * 0x10) = -(uVar11 * lVar8);
        }
      }
LAB_0049f784:
    } while ((pbVar13 < param_2) &&
            (uVar9 = *(ulong *)(param_4 + 0x648), param_1 = pbVar13,
            uVar9 < (ulong)(*(long *)(param_3 + 0x318) - (*(long *)(param_3 + 0x340) >> 0x3f))));
  }
  return;
}

