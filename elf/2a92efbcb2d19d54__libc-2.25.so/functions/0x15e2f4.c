// 功能：功能未能确认；可见对 strchrnul 的调用。
// rea decompile_all
// name: FUN_0015e2f4
// address: 0x15e2f4
// body: available
// range: 0x15e2f4-0x15e2f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0015e2f4(long param_1,int param_2,int *param_3)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  byte *pbVar7;
  long lVar8;
  ulong uVar9;
  code *pcVar10;
  byte *pbVar11;
  byte *extraout_x9;
  long extraout_x10;
  byte *extraout_x10_00;
  byte *extraout_x10_01;
  ulong *extraout_x11;
  ulong *extraout_x11_00;
  ulong *extraout_x11_01;
  long lVar12;
  byte *pbStack_8;
  
  pbStack_8 = (byte *)(param_1 + 1);
  *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) & 7;
  param_3[0xc] = -1;
  *(byte *)((long)param_3 + 0xd) = *(byte *)((long)param_3 + 0xd) & 0xf2;
  param_3[4] = 0x20;
  bVar2 = *(byte *)(param_1 + 1);
  if (bVar2 - 0x30 < 10) {
    uVar6 = FUN_0015e270(&pbStack_8);
    if ((uVar6 == 0) || (*pbStack_8 != 0x24)) {
      bVar2 = *(byte *)(extraout_x10 + 1);
      pbStack_8 = extraout_x9;
    }
    else {
      if (uVar6 != 0xffffffff) {
        uVar9 = *extraout_x11;
        param_3[0xc] = uVar6 - 1;
        if (uVar9 < uVar6) {
          uVar9 = (ulong)uVar6;
        }
        *extraout_x11 = uVar9;
      }
      bVar2 = pbStack_8[1];
      pbStack_8 = pbStack_8 + 1;
    }
  }
  bVar1 = false;
  if (bVar2 == 0x2b) goto LAB_0015e4e0;
  do {
    if (bVar2 < 0x2b || bVar1) {
      if (bVar2 == 0x23) {
        *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 8;
      }
      else if (bVar2 == 0x27) {
        *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 0x80;
      }
      else {
        if (bVar2 != 0x20) break;
        *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 0x10;
      }
    }
    else if (bVar2 == 0x30) {
      param_3[4] = 0x30;
    }
    else if (bVar2 == 0x49) {
      *(byte *)((long)param_3 + 0xd) = *(byte *)((long)param_3 + 0xd) | 8;
    }
    else {
      if (bVar2 != 0x2d) break;
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 0x20;
    }
    while( true ) {
      pbStack_8 = pbStack_8 + 1;
      bVar2 = *pbStack_8;
      if (bVar2 == 0) goto LAB_0015e384;
      bVar1 = bVar2 == 0x2b;
      if (!bVar1) break;
LAB_0015e4e0:
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 0x40;
    }
  } while( true );
LAB_0015e384:
  if ((*(byte *)(param_3 + 3) >> 5 & 1) != 0) {
    param_3[4] = 0x20;
  }
  param_3[1] = 0;
  param_3[0xb] = -1;
  if (*pbStack_8 == 0x2a) {
    pbVar11 = pbStack_8 + 1;
    if (pbStack_8[1] - 0x30 < 10) {
      pbStack_8 = pbVar11;
      uVar6 = FUN_0015e270(&pbStack_8);
      if ((uVar6 == 0) || (*pbStack_8 != 0x24)) {
        iVar3 = param_3[0xb];
      }
      else {
        if (uVar6 == 0xffffffff) {
          iVar3 = param_3[0xb];
        }
        else {
          uVar9 = *extraout_x11_00;
          iVar3 = uVar6 - 1;
          param_3[0xb] = iVar3;
          if (uVar9 < uVar6) {
            uVar9 = (ulong)uVar6;
          }
          *extraout_x11_00 = uVar9;
        }
        pbStack_8 = pbStack_8 + 1;
      }
      pbVar11 = extraout_x10_00;
      if (-1 < iVar3) {
        lVar12 = 0;
        goto LAB_0015e3bc;
      }
    }
    param_3[0xb] = param_2;
    lVar12 = 1;
    param_2 = param_2 + 1;
    pbStack_8 = pbVar11;
LAB_0015e3bc:
    *param_3 = -1;
    param_3[10] = -1;
    bVar2 = *pbStack_8;
    pbVar11 = pbStack_8;
  }
  else {
    lVar12 = 0;
    if (9 < *pbStack_8 - 0x30) goto LAB_0015e3bc;
    iVar3 = FUN_0015e270(&pbStack_8);
    if (iVar3 == -1) goto LAB_0015e3bc;
    param_3[1] = iVar3;
    *param_3 = -1;
    param_3[10] = -1;
    bVar2 = *pbStack_8;
    pbVar11 = pbStack_8;
  }
  pbStack_8 = pbVar11;
  if (bVar2 == 0x2e) {
    pbStack_8 = pbVar11 + 1;
    if (pbVar11[1] == 0x2a) {
      pbStack_8 = pbVar11 + 2;
      if (pbVar11[2] - 0x30 < 10) {
        uVar6 = FUN_0015e270(&pbStack_8);
        if ((uVar6 == 0) || (*pbStack_8 != 0x24)) {
          iVar3 = param_3[10];
          pbVar11 = pbStack_8;
        }
        else {
          if (uVar6 == 0xffffffff) {
            iVar3 = param_3[10];
          }
          else {
            uVar9 = *extraout_x11_01;
            iVar3 = uVar6 - 1;
            param_3[10] = iVar3;
            if (uVar9 < uVar6) {
              uVar9 = (ulong)uVar6;
            }
            *extraout_x11_01 = uVar9;
          }
          pbVar11 = pbStack_8 + 1;
        }
        pbStack_8 = extraout_x10_01;
        if (-1 < iVar3) {
          pbStack_8 = pbVar11;
          goto LAB_0015e3d4;
        }
      }
      param_3[10] = param_2;
      lVar12 = lVar12 + 1;
      param_2 = param_2 + 1;
    }
    else if (pbVar11[1] - 0x30 < 10) {
      iVar3 = FUN_0015e270(&pbStack_8);
      if (iVar3 != -1) {
        *param_3 = iVar3;
      }
    }
    else {
      *param_3 = 0;
    }
  }
LAB_0015e3d4:
  *(byte *)((long)param_3 + 0xd) = *(byte *)((long)param_3 + 0xd) & 0xfd;
  *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) & 0xf8;
  lVar8 = DAT_0024bdd8;
  *(undefined2 *)((long)param_3 + 0xe) = 0;
  pbVar11 = pbStack_8;
  if ((lVar8 != 0) && (*(long *)(lVar8 + (ulong)*pbStack_8 * 8) != 0)) {
    iVar3 = FUN_0014b0c8(&pbStack_8,param_3);
    if (iVar3 != 0) {
      pbVar11 = pbStack_8;
      goto LAB_0015e3fc;
    }
    pbVar7 = pbStack_8 + 1;
LAB_0015e440:
    lVar8 = DAT_0024bdd0;
    uVar6 = (uint)*pbStack_8;
    param_3[2] = (uint)*pbStack_8;
    param_3[0x10] = -1;
    pbStack_8 = pbVar7;
    if (lVar8 == 0) goto LAB_0015e460;
LAB_0015e698:
    pcVar10 = *(code **)(DAT_00248598 + (ulong)uVar6 * 8);
    if (pcVar10 == (code *)0x0) goto LAB_0015e460;
    iVar3 = (*pcVar10)(param_3,1,param_3 + 0xd,param_3 + 0x10);
    lVar8 = (long)iVar3;
    *(long *)(param_3 + 0xe) = lVar8;
    if (iVar3 < 0) {
      uVar6 = param_3[2];
      goto LAB_0015e460;
    }
    uVar6 = param_3[2];
    if ((param_3[0xc] != -1) || (lVar8 == 0)) goto LAB_0015e47c;
    goto LAB_0015e74c;
  }
LAB_0015e3fc:
  lVar8 = DAT_0024bdd0;
  pbStack_8 = pbVar11 + 1;
  bVar2 = *pbVar11;
  if (bVar2 == 0x6a) {
LAB_0015e430:
    pbVar7 = pbVar11 + 2;
    *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 4;
    goto LAB_0015e440;
  }
  if (bVar2 < 0x6b) {
    if (bVar2 != 0x5a) {
      if (bVar2 == 0x68) {
        if (pbVar11[1] == 0x68) {
          pbStack_8 = pbVar11 + 2;
          pbVar7 = pbVar11 + 3;
          *(byte *)((long)param_3 + 0xd) = *(byte *)((long)param_3 + 0xd) | 2;
        }
        else {
          pbVar7 = pbVar11 + 2;
          *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 2;
        }
        goto LAB_0015e440;
      }
      if (bVar2 != 0x4c) goto LAB_0015e670;
      goto LAB_0015e7fc;
    }
    goto LAB_0015e430;
  }
  if (bVar2 == 0x71) {
LAB_0015e7fc:
    pbVar7 = pbStack_8 + 1;
    *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 1;
    goto LAB_0015e440;
  }
  if (bVar2 < 0x72) {
    if (bVar2 == 0x6c) {
      pbVar7 = pbVar11 + 2;
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 4;
      if (pbVar11[1] != 0x6c) goto LAB_0015e440;
      pbStack_8 = pbVar11 + 2;
      goto LAB_0015e7fc;
    }
  }
  else if ((bVar2 == 0x74) || (bVar2 == 0x7a)) goto LAB_0015e430;
LAB_0015e670:
  uVar6 = (uint)*pbVar11;
  param_3[2] = uVar6;
  param_3[0x10] = -1;
  if (lVar8 != 0) goto LAB_0015e698;
LAB_0015e460:
  param_3[0xe] = 1;
  param_3[0xf] = 0;
  iVar3 = param_3[0xc];
  switch(uVar6) {
  case 0x41:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x61:
  case 0x65:
  case 0x66:
  case 0x67:
    iVar4 = 0x107;
    if ((*(byte *)(param_3 + 3) & 1) == 0) {
      iVar4 = 7;
    }
    param_3[0xd] = iVar4;
    goto LAB_0015e780;
  default:
    param_3[0xe] = 0;
    param_3[0xf] = 0;
    goto LAB_0015e47c;
  case 0x43:
    param_3[0xd] = 2;
    if (iVar3 == -1) {
      lVar12 = lVar12 + 1;
      param_3[0xc] = param_2;
    }
    goto LAB_0015e714;
  case 0x53:
    param_3[0xd] = 4;
    break;
  case 0x58:
  case 100:
  case 0x69:
  case 0x6f:
  case 0x75:
  case 0x78:
    if ((*(byte *)(param_3 + 3) >> 2 & 1) == 0) {
      if ((*(byte *)(param_3 + 3) >> 1 & 1) == 0) {
        param_3[0xd] = *(byte *)((long)param_3 + 0xd) >> 1 & 1;
      }
      else {
        param_3[0xd] = 0x400;
      }
    }
    else {
      param_3[0xd] = 0x200;
    }
LAB_0015e780:
    if (iVar3 == -1) goto LAB_0015e748;
    goto LAB_0015e47c;
  case 99:
    param_3[0xd] = 1;
    break;
  case 0x6e:
    param_3[0xd] = 0x800;
    break;
  case 0x70:
    param_3[0xd] = 5;
    if (iVar3 != -1) goto LAB_0015e714;
    goto LAB_0015e748;
  case 0x73:
    param_3[0xd] = 3;
  }
  if (iVar3 == -1) {
LAB_0015e748:
    lVar8 = 1;
LAB_0015e74c:
    lVar12 = lVar12 + lVar8;
    param_3[0xc] = param_2;
LAB_0015e47c:
    if (uVar6 == 0) {
      *(byte **)(param_3 + 6) = pbStack_8 + -1;
      *(byte **)(param_3 + 8) = pbStack_8 + -1;
      return lVar12;
    }
  }
LAB_0015e714:
  *(byte **)(param_3 + 6) = pbStack_8;
  pcVar5 = strchrnul((char *)pbStack_8,0x25);
  *(char **)(param_3 + 8) = pcVar5;
  return lVar12;
}

