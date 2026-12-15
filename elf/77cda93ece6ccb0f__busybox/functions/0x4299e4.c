// 功能：功能未能确认；根据 bVar1 分派处理分支。
// rea decompile_all
// name: FUN_004299e4
// address: 0x4299e4
// body: available
// range: 0x4299e4-0x4299e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004299e4(long param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  undefined8 uVar5;
  byte *pbVar6;
  long lVar7;
  ulong uVar8;
  code *pcVar9;
  byte *extraout_x8;
  long extraout_x9;
  byte *extraout_x9_00;
  byte *extraout_x9_01;
  ulong *extraout_x10;
  ulong *extraout_x10_00;
  ulong *extraout_x10_01;
  long lVar10;
  byte *pbStack_8;
  
  pbStack_8 = (byte *)(param_1 + 1);
  param_3[4] = 0x20;
  *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) & 7;
  param_3[0xc] = -1;
  *(byte *)((long)param_3 + 0xd) = *(byte *)((long)param_3 + 0xd) & 0xf2;
  bVar1 = *(byte *)(param_1 + 1);
  if (bVar1 - 0x30 < 10) {
    uVar3 = FUN_00429960(&pbStack_8);
    if ((uVar3 == 0) || (*pbStack_8 != 0x24)) {
      bVar1 = *(byte *)(extraout_x9 + 1);
      pbStack_8 = extraout_x8;
    }
    else {
      if (uVar3 != 0xffffffff) {
        uVar8 = *extraout_x10;
        param_3[0xc] = uVar3 - 1;
        if (uVar8 < uVar3) {
          uVar8 = (ulong)uVar3;
        }
        *extraout_x10 = uVar8;
      }
      bVar1 = pbStack_8[1];
      pbStack_8 = pbStack_8 + 1;
    }
  }
  do {
    switch(bVar1) {
    case 0x20:
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 0x10;
      break;
    default:
      goto switchD_00429b94_caseD_21;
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
    pbStack_8 = pbStack_8 + 1;
    bVar1 = *pbStack_8;
  } while (bVar1 != 0);
switchD_00429b94_caseD_21:
  if ((*(byte *)(param_3 + 3) >> 5 & 1) != 0) {
    param_3[4] = 0x20;
  }
  param_3[1] = 0;
  param_3[0xb] = -1;
  if (*pbStack_8 == 0x2a) {
    pbVar4 = pbStack_8 + 1;
    if (pbStack_8[1] - 0x30 < 10) {
      pbStack_8 = pbVar4;
      uVar3 = FUN_00429960(&pbStack_8);
      if ((uVar3 == 0) || (*pbStack_8 != 0x24)) {
        iVar2 = param_3[0xb];
      }
      else {
        if (uVar3 == 0xffffffff) {
          iVar2 = param_3[0xb];
        }
        else {
          uVar8 = *extraout_x10_00;
          iVar2 = uVar3 - 1;
          param_3[0xb] = iVar2;
          if (uVar8 < uVar3) {
            uVar8 = (ulong)uVar3;
          }
          *extraout_x10_00 = uVar8;
        }
        pbStack_8 = pbStack_8 + 1;
      }
      pbVar4 = extraout_x9_00;
      if (-1 < iVar2) goto LAB_00429a9c;
    }
    param_3[0xb] = param_2;
    lVar10 = 1;
    param_2 = param_2 + 1;
    *param_3 = -1;
    param_3[10] = -1;
    bVar1 = *pbVar4;
  }
  else {
    if ((*pbStack_8 - 0x30 < 10) && (iVar2 = FUN_00429960(&pbStack_8), iVar2 != -1)) {
      param_3[1] = iVar2;
    }
LAB_00429a9c:
    lVar10 = 0;
    *param_3 = -1;
    param_3[10] = -1;
    bVar1 = *pbStack_8;
    pbVar4 = pbStack_8;
  }
  pbStack_8 = pbVar4;
  if (bVar1 == 0x2e) {
    pbStack_8 = pbVar4 + 1;
    if (pbVar4[1] == 0x2a) {
      pbStack_8 = pbVar4 + 2;
      if (pbVar4[2] - 0x30 < 10) {
        uVar3 = FUN_00429960(&pbStack_8);
        if ((uVar3 == 0) || (*pbStack_8 != 0x24)) {
          iVar2 = param_3[10];
          pbVar4 = pbStack_8;
        }
        else {
          if (uVar3 == 0xffffffff) {
            iVar2 = param_3[10];
          }
          else {
            uVar8 = *extraout_x10_01;
            iVar2 = uVar3 - 1;
            param_3[10] = iVar2;
            if (uVar8 < uVar3) {
              uVar8 = (ulong)uVar3;
            }
            *extraout_x10_01 = uVar8;
          }
          pbVar4 = pbStack_8 + 1;
        }
        pbStack_8 = extraout_x9_01;
        if (-1 < iVar2) {
          pbStack_8 = pbVar4;
          goto LAB_00429ab4;
        }
      }
      param_3[10] = param_2;
      lVar10 = lVar10 + 1;
      param_2 = param_2 + 1;
    }
    else if (pbVar4[1] - 0x30 < 10) {
      iVar2 = FUN_00429960(&pbStack_8);
      if (iVar2 != -1) {
        *param_3 = iVar2;
      }
    }
    else {
      *param_3 = 0;
    }
  }
LAB_00429ab4:
  *(undefined2 *)((long)param_3 + 0xe) = 0;
  *(byte *)((long)param_3 + 0xd) = *(byte *)((long)param_3 + 0xd) & 0xfd;
  *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) & 0xf8;
  if (((DAT_00529c60 != 0) && (*(long *)(DAT_00529c60 + (ulong)*pbStack_8 * 8) != 0)) &&
     (iVar2 = FUN_004292e8(&pbStack_8,param_3), iVar2 == 0)) {
    pbVar4 = pbStack_8;
    pbStack_8 = pbStack_8 + 1;
    goto LAB_00429b00;
  }
  pbVar6 = pbStack_8 + 1;
  pbVar4 = pbVar6;
  switch(*pbStack_8) {
  case 0x4c:
  case 0x71:
switchD_00429c4c_caseD_4c:
    pbStack_8 = pbVar6 + 1;
    *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 1;
    pbVar4 = pbVar6;
    break;
  default:
    pbVar4 = pbStack_8;
    pbStack_8 = pbVar6;
    break;
  case 0x5a:
  case 0x6a:
  case 0x74:
  case 0x7a:
    pbStack_8 = pbStack_8 + 2;
    *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 4;
    lVar7 = DAT_00529c58;
    bVar1 = *pbVar6;
    param_3[2] = (uint)bVar1;
    param_3[0x10] = -1;
    goto joined_r0x00429c7c;
  case 0x68:
    if (pbStack_8[1] == 0x68) {
      pbVar4 = pbStack_8 + 2;
      pbStack_8 = pbStack_8 + 3;
      *(byte *)((long)param_3 + 0xd) = *(byte *)((long)param_3 + 0xd) | 2;
    }
    else {
      pbStack_8 = pbStack_8 + 2;
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 2;
    }
    break;
  case 0x6c:
    *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) | 4;
    if (pbStack_8[1] == 0x6c) {
      pbVar6 = pbStack_8 + 2;
      goto switchD_00429c4c_caseD_4c;
    }
    pbStack_8 = pbStack_8 + 2;
  }
LAB_00429b00:
  lVar7 = DAT_00529c58;
  bVar1 = *pbVar4;
  param_3[2] = (uint)bVar1;
  param_3[0x10] = -1;
joined_r0x00429c7c:
  uVar3 = (uint)bVar1;
  if (lVar7 != 0) {
    uVar3 = (uint)bVar1;
    pcVar9 = *(code **)(DAT_00529f38 + (ulong)bVar1 * 8);
    if (pcVar9 == (code *)0x0) goto LAB_00429c80;
    iVar2 = (*pcVar9)(param_3,1,param_3 + 0xd,param_3 + 0x10);
    lVar7 = (long)iVar2;
    *(long *)(param_3 + 0xe) = lVar7;
    if (iVar2 < 0) {
      uVar3 = param_3[2];
      goto LAB_00429c80;
    }
    uVar3 = param_3[2];
    if ((param_3[0xc] != -1) || (lVar7 == 0)) goto joined_r0x00429c98;
    goto LAB_00429e98;
  }
LAB_00429c80:
  param_3[0xe] = 1;
  param_3[0xf] = 0;
  switch(uVar3) {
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
    goto LAB_00429ef4;
  default:
    param_3[0xe] = 0;
    param_3[0xf] = 0;
    goto joined_r0x00429c98;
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
LAB_00429ef4:
    if (param_3[0xc] == -1) goto LAB_00429e94;
    goto joined_r0x00429c98;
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
LAB_00429e94:
    lVar7 = 1;
LAB_00429e98:
    lVar10 = lVar10 + lVar7;
    param_3[0xc] = param_2;
joined_r0x00429c98:
    if (uVar3 == 0) {
      *(byte **)(param_3 + 6) = pbStack_8 + -1;
      *(byte **)(param_3 + 8) = pbStack_8 + -1;
      return lVar10;
    }
  }
  *(byte **)(param_3 + 6) = pbStack_8;
  uVar5 = FUN_00402160(pbStack_8,0x25);
  *(undefined8 *)(param_3 + 8) = uVar5;
  return lVar10;
}

