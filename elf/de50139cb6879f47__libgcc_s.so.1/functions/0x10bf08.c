// 功能：功能未能确认；可见对 memcpy、abort 的调用。
// rea decompile_all
// name: FUN_0010bf08
// address: 0x10bf08
// body: available
// range: 0x10bf08-0x10c713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10bf9c to 0x1027a0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010bf08(byte *param_1,byte *param_2,long param_3,void *param_4)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  void *pvVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  byte *pbVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 auStack_f0 [128];
  undefined8 local_8;
  
  *(undefined8 *)((long)param_4 + 0x620) = 0;
  if (param_2 <= param_1) {
    return;
  }
  puVar5 = auStack_f0 + 0x80;
  uVar10 = *(ulong *)((long)param_4 + 0x648);
  if (uVar10 < (ulong)(*(long *)(param_3 + 0x318) - (*(long *)(param_3 + 0x340) >> 0x3f))) {
    puVar16 = (undefined1 *)0x0;
    do {
      bVar3 = *param_1;
      pbVar6 = param_1 + 1;
      uVar1 = bVar3 & 0xc0;
      if (uVar1 == 0x40) {
        *(ulong *)((long)param_4 + 0x648) =
             uVar10 + ((ulong)bVar3 & 0x3f) * *(long *)((long)param_4 + 0x660);
        goto LAB_0010bfc4;
      }
      if (uVar1 == 0x80) {
        uVar14 = 0;
        uVar10 = 0;
        pbVar15 = pbVar6;
        do {
          pbVar6 = pbVar15 + 1;
          bVar2 = *pbVar15;
          uVar12 = uVar10 & 0x3f;
          uVar10 = (ulong)((int)uVar10 + 7);
          uVar14 = uVar14 | ((ulong)bVar2 & 0x7f) << uVar12;
          pbVar15 = pbVar6;
        } while ((char)bVar2 < '\0');
        lVar11 = *(long *)((long)param_4 + 0x658);
        lVar9 = (ulong)(bVar3 & 0x3f) * 0x10;
        *(undefined4 *)((long)param_4 + lVar9 + 8) = 1;
        *(ulong *)((long)param_4 + lVar9) = uVar14 * lVar11;
        goto LAB_0010bfc4;
      }
      if (uVar1 == 0xc0) {
        *(undefined4 *)((long)param_4 + ((ulong)bVar3 & 0x3f) * 0x10 + 8) = 0;
        goto LAB_0010bfc4;
      }
      switch(bVar3) {
      case 0:
        goto switchD_0010bfac_caseD_0;
      case 1:
        uVar4 = *(undefined1 *)((long)param_4 + 0x670);
        uVar8 = FUN_0010be98(uVar4,param_3);
        pbVar6 = (byte *)FUN_0010b998(uVar4,uVar8,pbVar6,&local_8);
        *(undefined8 *)((long)param_4 + 0x648) = local_8;
        break;
      case 2:
        pbVar6 = param_1 + 2;
        *(ulong *)((long)param_4 + 0x648) =
             uVar10 + (ulong)param_1[1] * *(long *)((long)param_4 + 0x660);
        break;
      case 3:
        pbVar6 = param_1 + 3;
        *(ulong *)((long)param_4 + 0x648) =
             uVar10 + (ulong)*(ushort *)(param_1 + 1) * *(long *)((long)param_4 + 0x660);
        break;
      case 4:
        pbVar6 = param_1 + 5;
        *(ulong *)((long)param_4 + 0x648) =
             uVar10 + (ulong)*(uint *)(param_1 + 1) * *(long *)((long)param_4 + 0x660);
        break;
      case 5:
        uVar14 = 0;
        uVar10 = 0;
        do {
          pbVar15 = pbVar6 + 1;
          bVar3 = *pbVar6;
          uVar12 = uVar10 & 0x3f;
          uVar10 = (ulong)((int)uVar10 + 7);
          uVar14 = uVar14 | ((ulong)bVar3 & 0x7f) << uVar12;
          pbVar6 = pbVar15;
        } while ((char)bVar3 < '\0');
        uVar13 = 0;
        uVar10 = 0;
        do {
          pbVar6 = pbVar15 + 1;
          bVar3 = *pbVar15;
          uVar12 = uVar10 & 0x3f;
          uVar10 = (ulong)((int)uVar10 + 7);
          uVar13 = uVar13 | ((ulong)bVar3 & 0x7f) << uVar12;
          pbVar15 = pbVar6;
        } while ((char)bVar3 < '\0');
        goto LAB_0010c2c0;
      case 6:
        uVar14 = 0;
        uVar10 = 0;
        pbVar15 = pbVar6;
        do {
          pbVar6 = pbVar15 + 1;
          bVar3 = *pbVar15;
          uVar12 = uVar10 & 0x3f;
          uVar10 = (ulong)((int)uVar10 + 7);
          uVar14 = uVar14 | ((ulong)bVar3 & 0x7f) << uVar12;
          pbVar15 = pbVar6;
        } while ((char)bVar3 < '\0');
        goto LAB_0010c0c8;
      case 7:
        uVar14 = 0;
        uVar10 = 0;
        pbVar15 = pbVar6;
        do {
          pbVar6 = pbVar15 + 1;
          bVar3 = *pbVar15;
          uVar12 = uVar10 & 0x3f;
          uVar10 = (ulong)((int)uVar10 + 7);
          uVar14 = uVar14 | ((ulong)bVar3 & 0x7f) << uVar12;
          pbVar15 = pbVar6;
        } while ((char)bVar3 < '\0');
        if (0x61 < uVar14) goto switchD_0010bfac_caseD_0;
        *(undefined4 *)((long)param_4 + uVar14 * 0x10 + 8) = 6;
        break;
      case 8:
        uVar14 = 0;
        uVar10 = 0;
        pbVar15 = pbVar6;
        do {
          pbVar6 = pbVar15 + 1;
          bVar3 = *pbVar15;
          uVar12 = uVar10 & 0x3f;
          uVar10 = (ulong)((int)uVar10 + 7);
          uVar14 = uVar14 | ((ulong)bVar3 & 0x7f) << uVar12;
          pbVar15 = pbVar6;
        } while ((char)bVar3 < '\0');
LAB_0010c0c8:
        if (uVar14 < 0x62) {
          *(undefined4 *)((long)param_4 + uVar14 * 0x10 + 8) = 0;
          break;
        }
        goto switchD_0010bfac_caseD_0;
      case 9:
        uVar14 = 0;
        uVar10 = 0;
        do {
          pbVar15 = pbVar6 + 1;
          bVar3 = *pbVar6;
          uVar12 = uVar10 & 0x3f;
          uVar10 = (ulong)((int)uVar10 + 7);
          uVar14 = uVar14 | ((ulong)bVar3 & 0x7f) << uVar12;
          pbVar6 = pbVar15;
        } while ((char)bVar3 < '\0');
        uVar12 = 0;
        uVar10 = 0;
        do {
          pbVar6 = pbVar15 + 1;
          bVar3 = *pbVar15;
          uVar13 = uVar10 & 0x3f;
          uVar10 = (ulong)((int)uVar10 + 7);
          uVar12 = uVar12 | ((ulong)bVar3 & 0x7f) << uVar13;
          pbVar15 = pbVar6;
        } while ((char)bVar3 < '\0');
        if (0x61 < uVar14) goto switchD_0010bfac_caseD_0;
        *(undefined4 *)((long)param_4 + uVar14 * 0x10 + 8) = 2;
        *(ulong *)((long)param_4 + uVar14 * 0x10) = uVar12;
        break;
      case 10:
        if (puVar16 == (undefined1 *)0x0) {
          puVar17 = puVar5 + -0x660;
          puVar5 = puVar5 + -0x660;
        }
        else {
          puVar17 = puVar5;
          puVar5 = puVar16;
          puVar16 = *(undefined1 **)(puVar16 + 0x620);
        }
        pvVar7 = memcpy(puVar5,param_4,0x648);
        *(void **)((long)param_4 + 0x620) = pvVar7;
        puVar5 = puVar17;
        break;
      case 0xb:
        puVar17 = *(undefined1 **)((long)param_4 + 0x620);
        memcpy(param_4,puVar17,0x648);
        *(undefined1 **)(puVar17 + 0x620) = puVar16;
        puVar16 = puVar17;
        break;
      case 0xc:
        uVar14 = 0;
        uVar10 = 0;
        do {
          pbVar15 = pbVar6 + 1;
          bVar3 = *pbVar6;
          uVar12 = uVar10 & 0x3f;
          uVar10 = (ulong)((int)uVar10 + 7);
          uVar14 = uVar14 | ((ulong)bVar3 & 0x7f) << uVar12;
          pbVar6 = pbVar15;
        } while ((char)bVar3 < '\0');
        *(ulong *)((long)param_4 + 0x630) = uVar14;
        uVar10 = 0;
        uVar14 = 0;
        do {
          pbVar6 = pbVar15 + 1;
          bVar3 = *pbVar15;
          uVar12 = uVar10 & 0x3f;
          uVar10 = (ulong)((int)uVar10 + 7);
          uVar14 = uVar14 | ((ulong)bVar3 & 0x7f) << uVar12;
          pbVar15 = pbVar6;
        } while ((char)bVar3 < '\0');
        *(ulong *)((long)param_4 + 0x628) = uVar14;
        *(undefined4 *)((long)param_4 + 0x640) = 1;
        break;
      case 0xd:
        uVar14 = 0;
        uVar10 = 0;
        pbVar15 = pbVar6;
        do {
          pbVar6 = pbVar15 + 1;
          bVar3 = *pbVar15;
          uVar12 = uVar10 & 0x3f;
          uVar10 = (ulong)((int)uVar10 + 7);
          uVar14 = uVar14 | ((ulong)bVar3 & 0x7f) << uVar12;
          pbVar15 = pbVar6;
        } while ((char)bVar3 < '\0');
        *(ulong *)((long)param_4 + 0x630) = uVar14;
        *(undefined4 *)((long)param_4 + 0x640) = 1;
        break;
      case 0xe:
        uVar14 = 0;
        uVar10 = 0;
        pbVar15 = pbVar6;
        do {
          pbVar6 = pbVar15 + 1;
          bVar3 = *pbVar15;
          uVar12 = uVar10 & 0x3f;
          uVar10 = (ulong)((int)uVar10 + 7);
          uVar14 = uVar14 | ((ulong)bVar3 & 0x7f) << uVar12;
          pbVar15 = pbVar6;
        } while ((char)bVar3 < '\0');
        *(ulong *)((long)param_4 + 0x628) = uVar14;
        break;
      case 0xf:
        uVar14 = 0;
        *(byte **)((long)param_4 + 0x638) = pbVar6;
        *(undefined4 *)((long)param_4 + 0x640) = 2;
        uVar10 = 0;
        do {
          pbVar15 = pbVar6 + 1;
          bVar3 = *pbVar6;
          uVar12 = uVar14 & 0x3f;
          uVar14 = (ulong)((int)uVar14 + 7);
          uVar10 = uVar10 | ((ulong)bVar3 & 0x7f) << uVar12;
          pbVar6 = pbVar15;
        } while ((char)bVar3 < '\0');
        pbVar6 = pbVar15 + uVar10;
        break;
      case 0x10:
        uVar14 = 0;
        uVar10 = 0;
        do {
          pbVar15 = pbVar6 + 1;
          bVar3 = *pbVar6;
          uVar12 = uVar10 & 0x3f;
          uVar10 = (ulong)((int)uVar10 + 7);
          uVar14 = uVar14 | ((ulong)bVar3 & 0x7f) << uVar12;
          pbVar6 = pbVar15;
        } while ((char)bVar3 < '\0');
        if (uVar14 < 0x62) {
          *(undefined4 *)((long)param_4 + uVar14 * 0x10 + 8) = 3;
          *(byte **)((long)param_4 + uVar14 * 0x10) = pbVar15;
        }
        uVar10 = 0;
        uVar14 = 0;
        do {
          pbVar6 = pbVar15 + 1;
          bVar3 = *pbVar15;
          uVar12 = uVar14 & 0x3f;
          uVar14 = (ulong)((int)uVar14 + 7);
          uVar10 = uVar10 | ((ulong)bVar3 & 0x7f) << uVar12;
          pbVar15 = pbVar6;
        } while ((char)bVar3 < '\0');
        pbVar6 = pbVar6 + uVar10;
        break;
      case 0x11:
        uVar14 = 0;
        uVar10 = 0;
        do {
          pbVar15 = pbVar6 + 1;
          bVar3 = *pbVar6;
          uVar12 = uVar10 & 0x3f;
          uVar10 = (ulong)((int)uVar10 + 7);
          uVar14 = uVar14 | ((ulong)bVar3 & 0x7f) << uVar12;
          pbVar6 = pbVar15;
        } while ((char)bVar3 < '\0');
        uVar12 = 0;
        uVar10 = 0;
        do {
          pbVar6 = pbVar15 + 1;
          bVar3 = *pbVar15;
          uVar13 = uVar10 & 0x3f;
          uVar1 = (int)uVar10 + 7;
          uVar10 = (ulong)uVar1;
          uVar12 = uVar12 | ((ulong)bVar3 & 0x7f) << uVar13;
          pbVar15 = pbVar6;
        } while ((char)bVar3 < '\0');
        uVar13 = uVar12;
        if ((uVar1 < 0x40) && (uVar13 = uVar12 | -1L << (uVar10 & 0x3f), (bVar3 & 0x40) == 0)) {
          uVar13 = uVar12;
        }
LAB_0010c2c0:
        lVar9 = *(long *)((long)param_4 + 0x658);
        if (uVar14 < 0x62) {
          *(undefined4 *)((long)param_4 + uVar14 * 0x10 + 8) = 1;
          *(ulong *)((long)param_4 + uVar14 * 0x10) = uVar13 * lVar9;
        }
        else {
switchD_0010bfac_caseD_0:
        }
        break;
      case 0x12:
        uVar14 = 0;
        uVar10 = 0;
        do {
          pbVar15 = pbVar6 + 1;
          bVar3 = *pbVar6;
          uVar12 = uVar10 & 0x3f;
          uVar10 = (ulong)((int)uVar10 + 7);
          uVar14 = uVar14 | ((ulong)bVar3 & 0x7f) << uVar12;
          pbVar6 = pbVar15;
        } while ((char)bVar3 < '\0');
        *(ulong *)((long)param_4 + 0x630) = uVar14;
        uVar10 = 0;
        uVar14 = 0;
        do {
          pbVar6 = pbVar15 + 1;
          bVar3 = *pbVar15;
          uVar12 = uVar10 & 0x3f;
          uVar1 = (int)uVar10 + 7;
          uVar10 = (ulong)uVar1;
          uVar14 = uVar14 | ((ulong)bVar3 & 0x7f) << uVar12;
          pbVar15 = pbVar6;
        } while ((char)bVar3 < '\0');
        uVar12 = uVar14;
        if ((uVar1 < 0x40) && (uVar12 = uVar14 | -1L << (uVar10 & 0x3f), (bVar3 & 0x40) == 0)) {
          uVar12 = uVar14;
        }
        *(undefined4 *)((long)param_4 + 0x640) = 1;
        *(ulong *)((long)param_4 + 0x628) = *(long *)((long)param_4 + 0x658) * uVar12;
        break;
      case 0x13:
        uVar14 = 0;
        uVar10 = 0;
        pbVar15 = pbVar6;
        do {
          pbVar6 = pbVar15 + 1;
          bVar3 = *pbVar15;
          uVar12 = uVar10 & 0x3f;
          uVar1 = (int)uVar10 + 7;
          uVar10 = (ulong)uVar1;
          uVar14 = uVar14 | ((ulong)bVar3 & 0x7f) << uVar12;
          pbVar15 = pbVar6;
        } while ((char)bVar3 < '\0');
        uVar12 = uVar14;
        if ((uVar1 < 0x40) && (uVar12 = uVar14 | -1L << (uVar10 & 0x3f), (bVar3 & 0x40) == 0)) {
          uVar12 = uVar14;
        }
        *(ulong *)((long)param_4 + 0x628) = *(long *)((long)param_4 + 0x658) * uVar12;
        break;
      case 0x14:
        uVar14 = 0;
        uVar10 = 0;
        do {
          pbVar15 = pbVar6 + 1;
          bVar3 = *pbVar6;
          uVar12 = uVar10 & 0x3f;
          uVar10 = (ulong)((int)uVar10 + 7);
          uVar14 = uVar14 | ((ulong)bVar3 & 0x7f) << uVar12;
          pbVar6 = pbVar15;
        } while ((char)bVar3 < '\0');
        uVar13 = 0;
        uVar10 = 0;
        do {
          pbVar6 = pbVar15 + 1;
          bVar3 = *pbVar15;
          uVar12 = uVar10 & 0x3f;
          uVar10 = (ulong)((int)uVar10 + 7);
          uVar13 = uVar13 | ((ulong)bVar3 & 0x7f) << uVar12;
          pbVar15 = pbVar6;
        } while ((char)bVar3 < '\0');
        goto LAB_0010c5d0;
      case 0x15:
        uVar14 = 0;
        uVar10 = 0;
        do {
          pbVar15 = pbVar6 + 1;
          bVar3 = *pbVar6;
          uVar12 = uVar10 & 0x3f;
          uVar10 = (ulong)((int)uVar10 + 7);
          uVar14 = uVar14 | ((ulong)bVar3 & 0x7f) << uVar12;
          pbVar6 = pbVar15;
        } while ((char)bVar3 < '\0');
        uVar12 = 0;
        uVar10 = 0;
        do {
          pbVar6 = pbVar15 + 1;
          bVar3 = *pbVar15;
          uVar13 = uVar10 & 0x3f;
          uVar1 = (int)uVar10 + 7;
          uVar10 = (ulong)uVar1;
          uVar12 = uVar12 | ((ulong)bVar3 & 0x7f) << uVar13;
          pbVar15 = pbVar6;
        } while ((char)bVar3 < '\0');
        uVar13 = uVar12;
        if ((uVar1 < 0x40) && (uVar13 = uVar12 | -1L << (uVar10 & 0x3f), (bVar3 & 0x40) == 0)) {
          uVar13 = uVar12;
        }
LAB_0010c5d0:
        lVar9 = *(long *)((long)param_4 + 0x658);
        if (uVar14 < 0x62) {
          *(undefined4 *)((long)param_4 + uVar14 * 0x10 + 8) = 4;
          *(ulong *)((long)param_4 + uVar14 * 0x10) = uVar13 * lVar9;
          break;
        }
        goto switchD_0010bfac_caseD_0;
      case 0x16:
        uVar14 = 0;
        uVar10 = 0;
        do {
          pbVar15 = pbVar6 + 1;
          bVar3 = *pbVar6;
          uVar12 = uVar10 & 0x3f;
          uVar10 = (ulong)((int)uVar10 + 7);
          uVar14 = uVar14 | ((ulong)bVar3 & 0x7f) << uVar12;
          pbVar6 = pbVar15;
        } while ((char)bVar3 < '\0');
        if (uVar14 < 0x62) {
          *(undefined4 *)((long)param_4 + uVar14 * 0x10 + 8) = 5;
          *(byte **)((long)param_4 + uVar14 * 0x10) = pbVar15;
        }
        uVar10 = 0;
        uVar14 = 0;
        do {
          pbVar6 = pbVar15 + 1;
          bVar3 = *pbVar15;
          uVar12 = uVar14 & 0x3f;
          uVar14 = (ulong)((int)uVar14 + 7);
          uVar10 = uVar10 | ((ulong)bVar3 & 0x7f) << uVar12;
          pbVar15 = pbVar6;
        } while ((char)bVar3 < '\0');
        pbVar6 = pbVar6 + uVar10;
        break;
      default:
                    /* WARNING: Subroutine does not return */
        abort();
      case 0x2d:
        *(ulong *)((long)param_4 + 0x220) = *(ulong *)((long)param_4 + 0x220) ^ 1;
        break;
      case 0x2e:
        uVar14 = 0;
        uVar10 = 0;
        pbVar15 = pbVar6;
        do {
          pbVar6 = pbVar15 + 1;
          bVar3 = *pbVar15;
          uVar12 = uVar10 & 0x3f;
          uVar10 = (ulong)((int)uVar10 + 7);
          uVar14 = uVar14 | ((ulong)bVar3 & 0x7f) << uVar12;
          pbVar15 = pbVar6;
        } while ((char)bVar3 < '\0');
        *(ulong *)(param_3 + 0x350) = uVar14;
        break;
      case 0x2f:
        uVar14 = 0;
        uVar10 = 0;
        do {
          pbVar15 = pbVar6 + 1;
          bVar3 = *pbVar6;
          uVar12 = uVar10 & 0x3f;
          uVar10 = (ulong)((int)uVar10 + 7);
          uVar14 = uVar14 | ((ulong)bVar3 & 0x7f) << uVar12;
          pbVar6 = pbVar15;
        } while ((char)bVar3 < '\0');
        uVar12 = 0;
        uVar10 = 0;
        do {
          pbVar6 = pbVar15 + 1;
          bVar3 = *pbVar15;
          uVar13 = uVar10 & 0x3f;
          uVar10 = (ulong)((int)uVar10 + 7);
          uVar12 = uVar12 | ((ulong)bVar3 & 0x7f) << uVar13;
          pbVar15 = pbVar6;
        } while ((char)bVar3 < '\0');
        lVar9 = *(long *)((long)param_4 + 0x658);
        if (0x61 < uVar14) goto switchD_0010bfac_caseD_0;
        *(undefined4 *)((long)param_4 + uVar14 * 0x10 + 8) = 1;
        *(ulong *)((long)param_4 + uVar14 * 0x10) = -(uVar12 * lVar9);
      }
LAB_0010bfc4:
      if (param_2 <= pbVar6) break;
      uVar10 = *(ulong *)((long)param_4 + 0x648);
      param_1 = pbVar6;
    } while (uVar10 < (ulong)(*(long *)(param_3 + 0x318) - (*(long *)(param_3 + 0x340) >> 0x3f)));
  }
  return;
}

