// 功能：功能未能确认；可见对 abort 的调用。
// rea decompile_all
// name: FUN_0010cc58
// address: 0x10cc58
// body: available
// range: 0x10cc58-0x10d347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10ccbc to 0x1027a0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10cdf8 to 0x1027a0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10cf78 to 0x1027a0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010cc58(byte *param_1,byte *param_2,long param_3,ulong param_4)

{
  byte bVar1;
  ulong uVar2;
  uint *puVar3;
  uint *puVar4;
  undefined8 uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  undefined8 *puVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  uint *local_208;
  ulong local_200 [64];
  
  local_200[0] = param_4;
  if (param_2 <= param_1) {
    return param_4;
  }
  iVar15 = 1;
LAB_0010cca8:
  bVar1 = *param_1;
  pbVar6 = param_1 + 1;
  uVar10 = (uint)bVar1;
  if (0xee < uVar10 - 3) goto switchD_0010cccc_caseD_4;
  uVar11 = (uint)bVar1;
  iVar8 = iVar15;
  switch(uVar10) {
  case 3:
  case 0xe:
  case 0xf:
    puVar4 = *(uint **)(param_1 + 1);
    pbVar6 = param_1 + 9;
    break;
  default:
    goto switchD_0010cccc_caseD_4;
  case 6:
  case 0x19:
  case 0x1f:
  case 0x20:
  case 0x23:
  case 0x94:
    if (iVar15 == 0) goto switchD_0010cccc_caseD_4;
    iVar8 = iVar15 + -1;
    puVar3 = (uint *)local_200[iVar8];
    if (bVar1 == 0x1f) {
      puVar4 = (uint *)-(long)puVar3;
    }
    else if (uVar11 < 0x20) {
      if (bVar1 == 6) {
        puVar4 = *(uint **)puVar3;
      }
      else {
        if (bVar1 != 0x19) goto switchD_0010cccc_caseD_4;
        puVar4 = (uint *)-(long)puVar3;
        if (-1 < (long)puVar3) {
          puVar4 = puVar3;
        }
      }
    }
    else if (bVar1 == 0x23) {
      uVar14 = 0;
      uVar13 = 0;
      pbVar7 = pbVar6;
      do {
        pbVar6 = pbVar7 + 1;
        bVar1 = *pbVar7;
        uVar12 = uVar13 & 0x3f;
        uVar13 = (ulong)((int)uVar13 + 7);
        uVar14 = uVar14 | ((ulong)bVar1 & 0x7f) << uVar12;
        pbVar7 = pbVar6;
      } while ((char)bVar1 < '\0');
      puVar4 = (uint *)((long)puVar3 + uVar14);
    }
    else if (bVar1 == 0x94) {
      bVar1 = param_1[1];
      pbVar6 = param_1 + 2;
      if (bVar1 == 2) {
        puVar4 = (uint *)(ulong)(ushort)*puVar3;
      }
      else if (bVar1 < 3) {
        if (bVar1 != 1) goto switchD_0010cccc_caseD_4;
        puVar4 = (uint *)(ulong)(byte)*puVar3;
      }
      else if (bVar1 == 4) {
        puVar4 = (uint *)(ulong)*puVar3;
      }
      else {
        if (bVar1 != 8) goto switchD_0010cccc_caseD_4;
        puVar4 = *(uint **)puVar3;
      }
    }
    else {
      if (bVar1 != 0x20) goto switchD_0010cccc_caseD_4;
      puVar4 = (uint *)~(ulong)puVar3;
    }
    break;
  case 8:
    puVar4 = (uint *)(ulong)param_1[1];
    pbVar6 = param_1 + 2;
    break;
  case 9:
    puVar4 = (uint *)(long)(char)param_1[1];
    pbVar6 = param_1 + 2;
    break;
  case 10:
    puVar4 = (uint *)(ulong)*(ushort *)(param_1 + 1);
    pbVar6 = param_1 + 3;
    break;
  case 0xb:
    puVar4 = (uint *)(long)*(short *)(param_1 + 1);
    pbVar6 = param_1 + 3;
    break;
  case 0xc:
    puVar4 = (uint *)(ulong)*(uint *)(param_1 + 1);
    pbVar6 = param_1 + 5;
    break;
  case 0xd:
    puVar4 = (uint *)(long)*(int *)(param_1 + 1);
    pbVar6 = param_1 + 5;
    break;
  case 0x10:
    puVar4 = (uint *)0x0;
    uVar13 = 0;
    pbVar7 = pbVar6;
    do {
      pbVar6 = pbVar7 + 1;
      bVar1 = *pbVar7;
      uVar14 = uVar13 & 0x3f;
      uVar13 = (ulong)((int)uVar13 + 7);
      puVar4 = (uint *)((ulong)puVar4 | ((ulong)bVar1 & 0x7f) << uVar14);
      pbVar7 = pbVar6;
    } while ((char)bVar1 < '\0');
    break;
  case 0x11:
    puVar4 = (uint *)0x0;
    uVar13 = 0;
    pbVar7 = pbVar6;
    do {
      pbVar6 = pbVar7 + 1;
      bVar1 = *pbVar7;
      uVar14 = uVar13 & 0x3f;
      uVar10 = (int)uVar13 + 7;
      uVar13 = (ulong)uVar10;
      puVar4 = (uint *)((ulong)puVar4 | ((ulong)bVar1 & 0x7f) << uVar14);
      pbVar7 = pbVar6;
    } while ((char)bVar1 < '\0');
    if ((uVar10 < 0x40) && ((bVar1 >> 6 & 1) != 0)) {
      puVar4 = (uint *)((ulong)puVar4 | -1L << (uVar13 & 0x3f));
    }
    break;
  case 0x12:
    if (iVar15 == 0) goto switchD_0010cccc_caseD_4;
    puVar4 = (uint *)local_200[iVar15 + -1];
    break;
  case 0x13:
    if (iVar15 != 0) {
      iVar15 = iVar15 + -1;
      goto LAB_0010ccf0;
    }
    goto switchD_0010cccc_caseD_4;
  case 0x14:
    if (iVar15 < 2) goto switchD_0010cccc_caseD_4;
    puVar4 = (uint *)local_200[iVar15 + -2];
    break;
  case 0x15:
    pbVar6 = param_1 + 2;
    if ((long)(iVar15 + -1) <= (long)(ulong)param_1[1]) goto switchD_0010cccc_caseD_4;
    puVar4 = (uint *)local_200[(long)(iVar15 + -1) - (ulong)param_1[1]];
    break;
  case 0x16:
    if (1 < iVar15) {
      uVar13 = local_200[iVar15 + -1];
      local_200[iVar15 + -1] = local_200[iVar15 + -2];
      local_200[iVar15 + -2] = uVar13;
      goto LAB_0010ccf0;
    }
    goto switchD_0010cccc_caseD_4;
  case 0x17:
    if (2 < iVar15) {
      uVar13 = local_200[iVar15 + -1];
      uVar14 = local_200[iVar15 + -3];
      local_200[iVar15 + -1] = local_200[iVar15 + -2];
      local_200[iVar15 + -2] = uVar14;
      local_200[iVar15 + -3] = uVar13;
      goto LAB_0010ccf0;
    }
    goto switchD_0010cccc_caseD_4;
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x21:
  case 0x22:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
    if (iVar15 < 2) goto switchD_0010cccc_caseD_4;
    iVar8 = iVar15 + -2;
    uVar13 = local_200[iVar8];
    uVar14 = local_200[iVar15 + -1];
    switch(uVar11) {
    case 0x1a:
      puVar4 = (uint *)(uVar13 & uVar14);
      break;
    case 0x1b:
      puVar4 = (uint *)0x0;
      if (uVar14 != 0) {
        puVar4 = (uint *)((long)uVar13 / (long)uVar14);
      }
      break;
    case 0x1c:
      puVar4 = (uint *)(uVar13 - uVar14);
      break;
    case 0x1d:
      uVar12 = 0;
      if (uVar14 != 0) {
        uVar12 = uVar13 / uVar14;
      }
      puVar4 = (uint *)(uVar13 - uVar12 * uVar14);
      break;
    case 0x1e:
      puVar4 = (uint *)(uVar13 * uVar14);
      break;
    default:
      goto switchD_0010cccc_caseD_4;
    case 0x21:
      puVar4 = (uint *)(uVar13 | uVar14);
      break;
    case 0x22:
      puVar4 = (uint *)(uVar13 + uVar14);
      break;
    case 0x24:
      puVar4 = (uint *)(uVar13 << (uVar14 & 0x3f));
      break;
    case 0x25:
      puVar4 = (uint *)(uVar13 >> (uVar14 & 0x3f));
      break;
    case 0x26:
      puVar4 = (uint *)((long)uVar13 >> (uVar14 & 0x3f));
      break;
    case 0x27:
      puVar4 = (uint *)(uVar13 ^ uVar14);
      break;
    case 0x29:
      puVar4 = (uint *)(ulong)(uVar13 == uVar14);
      break;
    case 0x2a:
      puVar4 = (uint *)(ulong)((long)uVar14 <= (long)uVar13);
      break;
    case 0x2b:
      puVar4 = (uint *)(ulong)((long)uVar14 < (long)uVar13);
      break;
    case 0x2c:
      puVar4 = (uint *)(ulong)((long)uVar13 <= (long)uVar14);
      break;
    case 0x2d:
      puVar4 = (uint *)(ulong)((long)uVar13 < (long)uVar14);
      break;
    case 0x2e:
      puVar4 = (uint *)(ulong)(uVar13 != uVar14);
    }
    break;
  case 0x28:
    if (iVar15 != 0) {
      iVar15 = iVar15 + -1;
      pbVar6 = param_1 + 3;
      if (local_200[iVar15] == 0) goto switchD_0010cccc_caseD_96;
      pbVar6 = pbVar6 + *(short *)(param_1 + 1);
      goto LAB_0010ccf0;
    }
    goto switchD_0010cccc_caseD_4;
  case 0x2f:
    pbVar6 = param_1 + (long)*(short *)(param_1 + 1) + 3;
    goto LAB_0010ccf0;
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
    puVar4 = (uint *)(ulong)(uVar11 - 0x30);
    break;
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
    iVar15 = uVar11 - 0x50;
    if (0x61 < iVar15) goto switchD_0010cccc_caseD_4;
    puVar4 = *(uint **)(param_3 + (long)iVar15 * 8);
    if (((*(ulong *)(param_3 + 0x340) >> 0x3e & 1) == 0) ||
       (*(char *)(param_3 + iVar15 + 0x358) == '\0')) {
      if ((&DAT_001231b0)[iVar15] != '\b') {
                    /* WARNING: Subroutine does not return */
        abort();
      }
LAB_0010cfdc:
      puVar4 = *(uint **)puVar4;
    }
    break;
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x7f:
  case 0x80:
  case 0x81:
  case 0x82:
  case 0x83:
  case 0x84:
  case 0x85:
  case 0x86:
  case 0x87:
  case 0x88:
  case 0x89:
  case 0x8a:
  case 0x8b:
  case 0x8c:
  case 0x8d:
  case 0x8e:
  case 0x8f:
    uVar13 = 0;
    uVar14 = 0;
    pbVar7 = pbVar6;
    do {
      pbVar6 = pbVar7 + 1;
      bVar1 = *pbVar7;
      uVar12 = uVar14 & 0x3f;
      uVar11 = (int)uVar14 + 7;
      uVar14 = (ulong)uVar11;
      uVar13 = uVar13 | ((ulong)bVar1 & 0x7f) << uVar12;
      pbVar7 = pbVar6;
    } while ((char)bVar1 < '\0');
    uVar2 = uVar13;
    if ((uVar11 < 0x40) && (uVar2 = uVar13 | -1L << (uVar14 & 0x3f), (bVar1 & 0x40) == 0)) {
      uVar2 = uVar13;
    }
    iVar15 = uVar10 - 0x70;
    if (0x61 < iVar15) goto switchD_0010cccc_caseD_4;
    puVar9 = *(undefined8 **)(param_3 + (long)iVar15 * 8);
    if (((*(ulong *)(param_3 + 0x340) >> 0x3e & 1) != 0) &&
       (*(char *)(param_3 + iVar15 + 0x358) != '\0')) goto LAB_0010cdac;
    if ((&DAT_001231b0)[iVar15] != '\b') goto switchD_0010cccc_caseD_4;
LAB_0010cda8:
    puVar9 = (undefined8 *)*puVar9;
    goto LAB_0010cdac;
  case 0x90:
    uVar14 = 0;
    uVar13 = 0;
    pbVar7 = pbVar6;
    do {
      pbVar6 = pbVar7 + 1;
      bVar1 = *pbVar7;
      uVar12 = uVar13 & 0x3f;
      uVar13 = (ulong)((int)uVar13 + 7);
      uVar14 = uVar14 | ((ulong)bVar1 & 0x7f) << uVar12;
      pbVar7 = pbVar6;
    } while ((char)bVar1 < '\0');
    iVar15 = (int)uVar14;
    if (0x61 < iVar15) goto switchD_0010cccc_caseD_4;
    puVar4 = *(uint **)(param_3 + (long)iVar15 * 8);
    if (((*(ulong *)(param_3 + 0x340) >> 0x3e & 1) == 0) ||
       (*(char *)(param_3 + iVar15 + 0x358) == '\0')) {
      if ((&DAT_001231b0)[iVar15] == '\b') goto LAB_0010cfdc;
      goto switchD_0010cccc_caseD_4;
    }
    break;
  case 0x92:
    uVar14 = 0;
    uVar13 = 0;
    do {
      pbVar7 = pbVar6 + 1;
      bVar1 = *pbVar6;
      uVar12 = uVar13 & 0x3f;
      uVar13 = (ulong)((int)uVar13 + 7);
      uVar14 = uVar14 | ((ulong)bVar1 & 0x7f) << uVar12;
      pbVar6 = pbVar7;
    } while ((char)bVar1 < '\0');
    uVar13 = 0;
    uVar12 = 0;
    do {
      pbVar6 = pbVar7 + 1;
      bVar1 = *pbVar7;
      uVar2 = uVar12 & 0x3f;
      uVar10 = (int)uVar12 + 7;
      uVar12 = (ulong)uVar10;
      uVar13 = uVar13 | ((ulong)bVar1 & 0x7f) << uVar2;
      pbVar7 = pbVar6;
    } while ((char)bVar1 < '\0');
    uVar2 = uVar13;
    if ((uVar10 < 0x40) && (uVar2 = uVar13 | -1L << (uVar12 & 0x3f), (bVar1 & 0x40) == 0)) {
      uVar2 = uVar13;
    }
    iVar15 = (int)uVar14;
    if (0x61 < iVar15) goto switchD_0010cccc_caseD_4;
    puVar9 = *(undefined8 **)(param_3 + (long)iVar15 * 8);
    if (((*(ulong *)(param_3 + 0x340) >> 0x3e & 1) == 0) ||
       (*(char *)(param_3 + iVar15 + 0x358) == '\0')) {
      if ((&DAT_001231b0)[iVar15] != '\b') {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_0010cda8;
    }
LAB_0010cdac:
    puVar4 = (uint *)(uVar2 + (long)puVar9);
    break;
  case 0x96:
switchD_0010cccc_caseD_96:
    goto LAB_0010ccf0;
  case 0xf1:
    bVar1 = param_1[1];
    uVar5 = FUN_0010be98(bVar1,param_3);
    pbVar6 = (byte *)FUN_0010b998(bVar1,uVar5,param_1 + 2,&local_208);
    puVar4 = local_208;
  }
  if (0x3f < iVar8) goto switchD_0010cccc_caseD_4;
  iVar15 = iVar8 + 1;
  local_200[iVar8] = (ulong)puVar4;
LAB_0010ccf0:
  param_1 = pbVar6;
  if (param_2 <= pbVar6) {
    if (iVar15 != 0) {
      return local_200[iVar15 + -1];
    }
switchD_0010cccc_caseD_4:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  goto LAB_0010cca8;
}

