// 功能：功能未能确认；根据 uVar2 分派处理分支。
// rea decompile_all
// name: FUN_004881f8
// address: 0x4881f8
// body: available
// range: 0x4881f8-0x4883cb inclusive
// range: 0x4883d0-0x488403 inclusive
// range: 0x488408-0x4884ab inclusive
// range: 0x4884b0-0x48859b inclusive
// range: 0x4885a0-0x4885bb inclusive
// range: 0x4885c0-0x48872b inclusive
// range: 0x488730-0x488853 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004881f8(long param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  uint *puVar4;
  long lVar5;
  uint *puVar6;
  bool bVar7;
  ulong uVar8;
  code *pcVar9;
  uint *puVar10;
  uint *extraout_x9;
  uint *extraout_x9_00;
  uint *extraout_x9_01;
  long extraout_x10;
  ulong *extraout_x11;
  ulong *extraout_x11_00;
  ulong *extraout_x11_01;
  long lVar11;
  uint *local_8;
  
  local_8 = (uint *)(param_1 + 4);
  param_3[4] = 0x20;
  *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) & 7;
  param_3[0xc] = -1;
  *(byte *)((long)param_3 + 0xd) = *(byte *)((long)param_3 + 0xd) & 0xf6 | 4;
  uVar2 = *(uint *)(param_1 + 4);
  if (uVar2 - 0x30 < 10) {
    uVar2 = FUN_00488178(&local_8);
    if ((uVar2 == 0) || (*local_8 != 0x24)) {
      uVar2 = *(uint *)(extraout_x10 + 4);
      local_8 = extraout_x9;
    }
    else {
      if (uVar2 != 0xffffffff) {
        uVar8 = *extraout_x11;
        param_3[0xc] = uVar2 - 1;
        if (uVar8 < uVar2) {
          uVar8 = (ulong)uVar2;
        }
        *extraout_x11 = uVar8;
      }
      uVar2 = local_8[1];
      local_8 = local_8 + 1;
    }
  }
  bVar7 = false;
  puVar4 = local_8;
  do {
    switch(uVar2) {
    case 0x20:
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 0x10;
      break;
    default:
      puVar10 = puVar4;
      if (!bVar7) {
        puVar10 = local_8;
      }
      local_8 = puVar10;
      goto LAB_00488290;
    case 0x23:
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 8;
      break;
    case 0x27:
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 0x80;
      break;
    case 0x2b:
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 0x40;
      break;
    case 0x2d:
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 0x20;
      break;
    case 0x30:
      param_3[4] = 0x30;
      break;
    case 0x49:
      *(byte *)((long)param_3 + 0xd) = *(byte *)((long)param_3 + 0xd) | 8;
    }
    puVar4 = puVar4 + 1;
    uVar2 = *puVar4;
    bVar7 = true;
  } while (uVar2 != 0);
  local_8 = puVar4;
LAB_00488290:
  if ((*(byte *)(param_3 + 3) >> 5 & 1) != 0) {
    param_3[4] = 0x20;
  }
  param_3[1] = 0;
  param_3[0xb] = -1;
  if (*puVar4 == 0x2a) {
    puVar10 = puVar4 + 1;
    if (puVar4[1] - 0x30 < 10) {
      local_8 = puVar10;
      uVar2 = FUN_00488178(&local_8);
      if ((uVar2 == 0) || (*local_8 != 0x24)) {
        iVar1 = param_3[0xb];
      }
      else {
        if (uVar2 == 0xffffffff) {
          iVar1 = param_3[0xb];
        }
        else {
          uVar8 = *extraout_x11_00;
          iVar1 = uVar2 - 1;
          param_3[0xb] = iVar1;
          if (uVar8 < uVar2) {
            uVar8 = (ulong)uVar2;
          }
          *extraout_x11_00 = uVar8;
        }
        local_8 = local_8 + 1;
      }
      puVar10 = extraout_x9_00;
      if (-1 < iVar1) {
        puVar10 = local_8;
        goto LAB_004882c8;
      }
    }
    param_3[0xb] = param_2;
    lVar11 = 1;
    *param_3 = -1;
    param_2 = param_2 + 1;
    param_3[10] = -1;
    uVar2 = *puVar10;
    local_8 = puVar10;
  }
  else {
    puVar10 = puVar4;
    if ((*puVar4 - 0x30 < 10) && (iVar1 = FUN_00488178(&local_8), puVar10 = local_8, iVar1 != -1)) {
      param_3[1] = iVar1;
    }
LAB_004882c8:
    lVar11 = 0;
    *param_3 = -1;
    param_3[10] = -1;
    uVar2 = *puVar10;
  }
  if (uVar2 == 0x2e) {
    local_8 = puVar10 + 1;
    if (puVar10[1] == 0x2a) {
      local_8 = puVar10 + 2;
      if (puVar10[2] - 0x30 < 10) {
        uVar2 = FUN_00488178(&local_8);
        if ((uVar2 == 0) || (*local_8 != 0x24)) {
          iVar1 = param_3[10];
          puVar10 = local_8;
        }
        else {
          if (uVar2 == 0xffffffff) {
            iVar1 = param_3[10];
          }
          else {
            uVar8 = *extraout_x11_01;
            iVar1 = uVar2 - 1;
            param_3[10] = iVar1;
            if (uVar8 < uVar2) {
              uVar8 = (ulong)uVar2;
            }
            *extraout_x11_01 = uVar8;
          }
          puVar10 = local_8 + 1;
        }
        local_8 = extraout_x9_01;
        if (-1 < iVar1) {
          local_8 = puVar10;
          goto LAB_004882e0;
        }
      }
      puVar10 = local_8;
      param_3[10] = param_2;
      lVar11 = lVar11 + 1;
      param_2 = param_2 + 1;
      local_8 = puVar10;
    }
    else if (puVar10[1] - 0x30 < 10) {
      iVar1 = FUN_00488178(&local_8);
      if (iVar1 != -1) {
        *param_3 = iVar1;
      }
      puVar10 = local_8;
    }
    else {
      *param_3 = 0;
      puVar10 = local_8;
    }
  }
LAB_004882e0:
  *(undefined2 *)((long)param_3 + 0xe) = 0;
  *(byte *)((long)param_3 + 0xd) = *(byte *)((long)param_3 + 0xd) & 0xfd;
  *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) & 0xf8;
  uVar2 = *puVar10;
  if ((DAT_00529c60 == 0) || (*(long *)(DAT_00529c60 + (ulong)uVar2 * 8) == 0)) {
LAB_0048832c:
    puVar4 = puVar10 + 1;
    puVar6 = puVar4;
    switch(uVar2) {
    case 0x4c:
    case 0x71:
switchD_004884dc_caseD_4c:
      puVar4 = puVar6 + 1;
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 1;
      uVar2 = *puVar6;
      break;
    case 0x5a:
    case 0x6a:
    case 0x74:
    case 0x7a:
      puVar4 = puVar10 + 2;
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 4;
      uVar2 = puVar10[1];
      break;
    case 0x68:
      if (puVar10[1] == 0x68) {
        puVar4 = puVar10 + 3;
        *(byte *)((long)param_3 + 0xd) = *(byte *)((long)param_3 + 0xd) | 2;
        uVar2 = puVar10[2];
      }
      else {
        puVar4 = puVar10 + 2;
        *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 2;
        uVar2 = puVar10[1];
      }
      break;
    case 0x6c:
      puVar4 = puVar10 + 2;
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 4;
      uVar2 = puVar10[1];
      puVar6 = puVar4;
      if (uVar2 == 0x6c) goto switchD_004884dc_caseD_4c;
    }
  }
  else {
    iVar1 = FUN_004293b8(&local_8,param_3);
    if (iVar1 != 0) {
      uVar2 = *local_8;
      puVar10 = local_8;
      goto LAB_0048832c;
    }
    puVar4 = local_8 + 1;
    uVar2 = *local_8;
  }
  param_3[2] = uVar2;
  lVar5 = DAT_00529c58;
  param_3[0x10] = -1;
  local_8 = puVar4;
  if ((lVar5 != 0 && uVar2 < 0x100) &&
     (pcVar9 = *(code **)(DAT_00529f38 + (ulong)uVar2 * 8), pcVar9 != (code *)0x0)) {
    iVar1 = (*pcVar9)(param_3,1,param_3 + 0xd,param_3 + 0x10);
    lVar5 = (long)iVar1;
    *(long *)(param_3 + 0xe) = lVar5;
    if (iVar1 < 0) {
      uVar2 = param_3[2];
      goto LAB_00488464;
    }
    uVar2 = param_3[2];
    if ((param_3[0xc] != -1) || (lVar5 == 0)) goto joined_r0x0048847c;
    goto LAB_004886c4;
  }
LAB_00488464:
  param_3[0xe] = 1;
  param_3[0xf] = 0;
  switch(uVar2) {
  case 0x41:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x61:
  case 0x65:
  case 0x66:
  case 0x67:
    if ((*(byte *)(param_3 + 3) & 1) == 0) {
      param_3[0xd] = 7;
    }
    else {
      param_3[0xd] = 0x107;
    }
    goto LAB_004886ec;
  default:
    param_3[0xe] = 0;
    param_3[0xf] = 0;
    goto joined_r0x0048847c;
  case 0x43:
    param_3[0xd] = 2;
    break;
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
        if ((*(byte *)((long)param_3 + 0xd) >> 1 & 1) == 0) {
          param_3[0xd] = 0;
        }
        else {
          param_3[0xd] = 1;
        }
      }
      else {
        param_3[0xd] = 0x400;
      }
    }
    else {
      param_3[0xd] = 0x200;
    }
LAB_004886ec:
    if (param_3[0xc] == -1) goto LAB_004886c0;
    goto joined_r0x0048847c;
  case 99:
    param_3[0xd] = 1;
    break;
  case 0x6e:
    param_3[0xd] = 0x800;
    break;
  case 0x70:
    param_3[0xd] = 5;
    break;
  case 0x73:
    param_3[0xd] = 3;
  }
  if (param_3[0xc] == -1) {
LAB_004886c0:
    lVar5 = 1;
LAB_004886c4:
    lVar11 = lVar11 + lVar5;
    param_3[0xc] = param_2;
joined_r0x0048847c:
    if (uVar2 == 0) {
      *(uint **)(param_3 + 6) = local_8 + -1;
      *(uint **)(param_3 + 8) = local_8 + -1;
      return lVar11;
    }
  }
  *(uint **)(param_3 + 6) = local_8;
  uVar3 = FUN_0048bb18(local_8,0x25);
  *(undefined8 *)(param_3 + 8) = uVar3;
  return lVar11;
}

