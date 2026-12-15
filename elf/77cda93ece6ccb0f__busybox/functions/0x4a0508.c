// 功能：功能未能确认；根据 uVar12 分派处理分支。
// rea decompile_all
// name: FUN_004a0508
// address: 0x4a0508
// body: available
// range: 0x4a0508-0x4a0577 inclusive
// range: 0x4a05c0-0x4a05db inclusive
// range: 0x4a0cc0-0x4a0cc7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4a0564 to 0x419e68 FUN_00419e68 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004a0508(byte *param_1,byte *param_2,long param_3,ulong param_4)

{
  byte bVar1;
  ulong uVar2;
  undefined8 uVar3;
  byte *pbVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  byte *pbVar8;
  undefined8 *puVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  uint *puStack_208;
  ulong local_200 [64];
  
  local_200[0] = param_4;
  if (param_2 <= param_1) {
    return param_4;
  }
  iVar5 = 1;
code_r0x004a0550:
  bVar1 = *param_1;
  pbVar4 = param_1 + 1;
  uVar12 = (uint)bVar1;
  if (0xee < uVar12 - 3) goto code_r0x004a0564;
  uVar13 = (uint)bVar1;
  iVar10 = iVar5;
  switch(uVar12) {
  case 3:
  case 0xe:
  case 0xf:
    puVar7 = *(uint **)(param_1 + 1);
    pbVar4 = param_1 + 9;
    break;
  default:
    goto code_r0x004a0564;
  case 6:
  case 0x19:
  case 0x1f:
  case 0x20:
  case 0x23:
  case 0x94:
    if (iVar5 == 0) goto code_r0x004a0564;
    iVar10 = iVar5 + -1;
    puVar6 = (uint *)local_200[iVar10];
    if (bVar1 == 0x1f) {
      puVar7 = (uint *)-(long)puVar6;
    }
    else if (uVar13 < 0x20) {
      if (bVar1 == 6) {
        puVar7 = *(uint **)puVar6;
      }
      else {
        if (bVar1 != 0x19) goto code_r0x004a0564;
        puVar7 = (uint *)-(long)puVar6;
        if (-1 < (long)puVar6) {
          puVar7 = puVar6;
        }
      }
    }
    else if (bVar1 == 0x23) {
      uVar16 = 0;
      uVar14 = 0;
      pbVar8 = pbVar4;
      do {
        pbVar4 = pbVar8 + 1;
        bVar1 = *pbVar8;
        uVar11 = uVar14 & 0x3f;
        uVar14 = (ulong)((int)uVar14 + 7);
        uVar16 = uVar16 | ((ulong)bVar1 & 0x7f) << uVar11;
        pbVar8 = pbVar4;
      } while ((char)bVar1 < '\0');
      puVar7 = (uint *)((long)puVar6 + uVar16);
    }
    else if (bVar1 == 0x94) {
      pbVar4 = param_1 + 2;
      switch(param_1[1]) {
      case 1:
        puVar7 = (uint *)(ulong)(byte)*puVar6;
        break;
      case 2:
        puVar7 = (uint *)(ulong)(ushort)*puVar6;
        break;
      default:
        goto code_r0x004a0564;
      case 4:
        puVar7 = (uint *)(ulong)*puVar6;
        break;
      case 8:
        puVar7 = *(uint **)puVar6;
      }
    }
    else {
      if (bVar1 != 0x20) goto code_r0x004a0564;
      puVar7 = (uint *)~(ulong)puVar6;
    }
    break;
  case 8:
    puVar7 = (uint *)(ulong)param_1[1];
    pbVar4 = param_1 + 2;
    break;
  case 9:
    puVar7 = (uint *)(long)(char)param_1[1];
    pbVar4 = param_1 + 2;
    break;
  case 10:
    puVar7 = (uint *)(ulong)*(ushort *)(param_1 + 1);
    pbVar4 = param_1 + 3;
    break;
  case 0xb:
    puVar7 = (uint *)(long)*(short *)(param_1 + 1);
    pbVar4 = param_1 + 3;
    break;
  case 0xc:
    puVar7 = (uint *)(ulong)*(uint *)(param_1 + 1);
    pbVar4 = param_1 + 5;
    break;
  case 0xd:
    puVar7 = (uint *)(long)*(int *)(param_1 + 1);
    pbVar4 = param_1 + 5;
    break;
  case 0x10:
    puVar7 = (uint *)0x0;
    uVar14 = 0;
    pbVar8 = pbVar4;
    do {
      pbVar4 = pbVar8 + 1;
      bVar1 = *pbVar8;
      uVar16 = uVar14 & 0x3f;
      uVar14 = (ulong)((int)uVar14 + 7);
      puVar7 = (uint *)((ulong)puVar7 | ((ulong)bVar1 & 0x7f) << uVar16);
      pbVar8 = pbVar4;
    } while ((char)bVar1 < '\0');
    break;
  case 0x11:
    puVar7 = (uint *)0x0;
    uVar14 = 0;
    pbVar8 = pbVar4;
    do {
      pbVar4 = pbVar8 + 1;
      bVar1 = *pbVar8;
      uVar16 = uVar14 & 0x3f;
      uVar12 = (int)uVar14 + 7;
      uVar14 = (ulong)uVar12;
      puVar7 = (uint *)((ulong)puVar7 | ((ulong)bVar1 & 0x7f) << uVar16);
      pbVar8 = pbVar4;
    } while ((char)bVar1 < '\0');
    if ((uVar12 < 0x40) && ((bVar1 >> 6 & 1) != 0)) {
      puVar7 = (uint *)((ulong)puVar7 | -1L << (uVar14 & 0x3f));
    }
    break;
  case 0x12:
    if (iVar5 != 0) {
      iVar5 = iVar5 + -1;
      goto code_r0x004a09f4;
    }
    goto code_r0x004a0564;
  case 0x13:
    if (iVar5 != 0) {
      iVar5 = iVar5 + -1;
      goto code_r0x004a05a0;
    }
    goto code_r0x004a0564;
  case 0x14:
    if (iVar5 < 2) goto code_r0x004a0564;
    iVar5 = iVar5 + -2;
code_r0x004a09f4:
    puVar7 = (uint *)local_200[iVar5];
    break;
  case 0x15:
    pbVar4 = param_1 + 2;
    if ((long)(iVar5 + -1) <= (long)(ulong)param_1[1]) goto code_r0x004a0564;
    puVar7 = (uint *)local_200[(long)(iVar5 + -1) - (ulong)param_1[1]];
    break;
  case 0x16:
    if (1 < iVar5) {
      uVar14 = local_200[iVar5 + -1];
      local_200[iVar5 + -1] = local_200[iVar5 + -2];
      local_200[iVar5 + -2] = uVar14;
      goto code_r0x004a05a0;
    }
    goto code_r0x004a0564;
  case 0x17:
    if (2 < iVar5) {
      uVar16 = local_200[iVar5 + -3];
      uVar14 = local_200[iVar5 + -1];
      local_200[iVar5 + -1] = local_200[iVar5 + -2];
      local_200[iVar5 + -2] = uVar16;
      local_200[iVar5 + -3] = uVar14;
      goto code_r0x004a05a0;
    }
    goto code_r0x004a0564;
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
    if (iVar5 < 2) goto code_r0x004a0564;
    iVar10 = iVar5 + -2;
    uVar16 = local_200[iVar10];
    uVar14 = local_200[iVar5 + -1];
    switch(uVar13) {
    case 0x1a:
      puVar7 = (uint *)(uVar16 & uVar14);
      break;
    case 0x1b:
      puVar7 = (uint *)0x0;
      if (uVar14 != 0) {
        puVar7 = (uint *)((long)uVar16 / (long)uVar14);
      }
      break;
    case 0x1c:
      puVar7 = (uint *)(uVar16 - uVar14);
      break;
    case 0x1d:
      uVar11 = 0;
      if (uVar14 != 0) {
        uVar11 = uVar16 / uVar14;
      }
      puVar7 = (uint *)(uVar16 - uVar11 * uVar14);
      break;
    case 0x1e:
      puVar7 = (uint *)(uVar16 * uVar14);
      break;
    default:
      goto code_r0x004a0564;
    case 0x21:
      puVar7 = (uint *)(uVar16 | uVar14);
      break;
    case 0x22:
      puVar7 = (uint *)(uVar16 + uVar14);
      break;
    case 0x24:
      puVar7 = (uint *)(uVar16 << (uVar14 & 0x3f));
      break;
    case 0x25:
      puVar7 = (uint *)(uVar16 >> (uVar14 & 0x3f));
      break;
    case 0x26:
      puVar7 = (uint *)((long)uVar16 >> (uVar14 & 0x3f));
      break;
    case 0x27:
      puVar7 = (uint *)(uVar16 ^ uVar14);
      break;
    case 0x29:
      puVar7 = (uint *)(ulong)(uVar16 == uVar14);
      break;
    case 0x2a:
      puVar7 = (uint *)(ulong)((long)uVar14 <= (long)uVar16);
      break;
    case 0x2b:
      puVar7 = (uint *)(ulong)((long)uVar14 < (long)uVar16);
      break;
    case 0x2c:
      puVar7 = (uint *)(ulong)((long)uVar16 <= (long)uVar14);
      break;
    case 0x2d:
      puVar7 = (uint *)(ulong)((long)uVar16 < (long)uVar14);
      break;
    case 0x2e:
      puVar7 = (uint *)(ulong)(uVar16 != uVar14);
    }
    break;
  case 0x28:
    if (iVar5 != 0) {
      iVar5 = iVar5 + -1;
      pbVar4 = param_1 + 3;
      if (local_200[iVar5] == 0) goto code_r0x004a0600;
      pbVar4 = pbVar4 + *(short *)(param_1 + 1);
      goto code_r0x004a05a0;
    }
    goto code_r0x004a0564;
  case 0x2f:
    pbVar4 = param_1 + (long)*(short *)(param_1 + 1) + 3;
    goto code_r0x004a05a0;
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
    puVar7 = (uint *)(ulong)(uVar13 - 0x30);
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
    iVar5 = uVar13 - 0x50;
    if (0x61 < iVar5) goto code_r0x004a0564;
    puVar7 = *(uint **)(param_3 + (long)iVar5 * 8);
    if (((*(ulong *)(param_3 + 0x340) >> 0x3e & 1) == 0) ||
       (*(char *)(param_3 + iVar5 + 0x358) == '\0')) {
      if ((&DAT_00529070)[iVar5] != '\b') goto code_r0x004a0564;
code_r0x004a06bc:
      puVar7 = *(uint **)puVar7;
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
    uVar14 = 0;
    uVar16 = 0;
    pbVar8 = pbVar4;
    do {
      pbVar4 = pbVar8 + 1;
      bVar1 = *pbVar8;
      uVar11 = uVar16 & 0x3f;
      uVar13 = (int)uVar16 + 7;
      uVar16 = (ulong)uVar13;
      uVar14 = uVar14 | ((ulong)bVar1 & 0x7f) << uVar11;
      pbVar8 = pbVar4;
    } while ((char)bVar1 < '\0');
    if ((uVar13 < 0x40) && ((bVar1 >> 6 & 1) != 0)) {
      uVar14 = uVar14 | -1L << (uVar16 & 0x3f);
    }
    iVar5 = uVar12 - 0x70;
    if (0x61 < iVar5) goto code_r0x004a0564;
    puVar9 = *(undefined8 **)(param_3 + (long)iVar5 * 8);
    if (((*(ulong *)(param_3 + 0x340) >> 0x3e & 1) != 0) &&
       (*(char *)(param_3 + iVar5 + 0x358) != '\0')) goto code_r0x004a0674;
    if ((&DAT_00529070)[iVar5] != '\b') goto code_r0x004a0564;
code_r0x004a0670:
    puVar9 = (undefined8 *)*puVar9;
    goto code_r0x004a0674;
  case 0x90:
    uVar16 = 0;
    uVar14 = 0;
    pbVar8 = pbVar4;
    do {
      pbVar4 = pbVar8 + 1;
      bVar1 = *pbVar8;
      uVar11 = uVar14 & 0x3f;
      uVar14 = (ulong)((int)uVar14 + 7);
      uVar16 = uVar16 | ((ulong)bVar1 & 0x7f) << uVar11;
      pbVar8 = pbVar4;
    } while ((char)bVar1 < '\0');
    if (0x61 < (int)uVar16) goto code_r0x004a0564;
    lVar15 = (long)(int)uVar16;
    puVar7 = *(uint **)(param_3 + lVar15 * 8);
    if ((*(ulong *)(param_3 + 0x340) >> 0x3e & 1) == 0) {
      if ((&DAT_00529070)[lVar15] != '\b') goto code_r0x004a0564;
      puVar7 = *(uint **)puVar7;
    }
    else if (*(char *)(param_3 + lVar15 + 0x358) == '\0') {
      if ((&DAT_00529070)[lVar15] != '\b') {
                    /* WARNING: Subroutine does not return */
        FUN_00419e68();
      }
      goto code_r0x004a06bc;
    }
    break;
  case 0x92:
    uVar16 = 0;
    uVar14 = 0;
    do {
      pbVar8 = pbVar4 + 1;
      bVar1 = *pbVar4;
      uVar11 = uVar14 & 0x3f;
      uVar14 = (ulong)((int)uVar14 + 7);
      uVar16 = uVar16 | ((ulong)bVar1 & 0x7f) << uVar11;
      pbVar4 = pbVar8;
    } while ((char)bVar1 < '\0');
    uVar14 = 0;
    uVar11 = 0;
    do {
      pbVar4 = pbVar8 + 1;
      bVar1 = *pbVar8;
      uVar2 = uVar11 & 0x3f;
      uVar12 = (int)uVar11 + 7;
      uVar11 = (ulong)uVar12;
      uVar14 = uVar14 | ((ulong)bVar1 & 0x7f) << uVar2;
      pbVar8 = pbVar4;
    } while ((char)bVar1 < '\0');
    if ((uVar12 < 0x40) && ((bVar1 >> 6 & 1) != 0)) {
      uVar14 = uVar14 | -1L << (uVar11 & 0x3f);
    }
    if (0x61 < (int)uVar16) goto code_r0x004a0564;
    lVar15 = (long)(int)uVar16;
    puVar9 = *(undefined8 **)(param_3 + lVar15 * 8);
    if ((*(ulong *)(param_3 + 0x340) >> 0x3e & 1) == 0) {
      if ((&DAT_00529070)[lVar15] != '\b') goto code_r0x004a0564;
      puVar9 = (undefined8 *)*puVar9;
    }
    else if (*(char *)(param_3 + lVar15 + 0x358) == '\0') {
      if ((&DAT_00529070)[lVar15] != '\b') {
                    /* WARNING: Subroutine does not return */
        FUN_00419e68();
      }
      goto code_r0x004a0670;
    }
code_r0x004a0674:
    puVar7 = (uint *)(uVar14 + (long)puVar9);
    break;
  case 0x96:
code_r0x004a0600:
    goto code_r0x004a05a0;
  case 0xf1:
    bVar1 = param_1[1];
    uVar3 = FUN_0049f640(bVar1,param_3);
    pbVar4 = (byte *)FUN_0049f510(bVar1,uVar3,param_1 + 2,&puStack_208);
    puVar7 = puStack_208;
  }
  if (0x3f < iVar10) goto code_r0x004a0564;
  iVar5 = iVar10 + 1;
  local_200[iVar10] = (ulong)puVar7;
code_r0x004a05a0:
  param_1 = pbVar4;
  if (param_2 <= pbVar4) {
    if (iVar5 != 0) {
      return local_200[iVar5 + -1];
    }
code_r0x004a0564:
                    /* WARNING: Subroutine does not return */
    FUN_00419e68();
  }
  goto code_r0x004a0550;
}

