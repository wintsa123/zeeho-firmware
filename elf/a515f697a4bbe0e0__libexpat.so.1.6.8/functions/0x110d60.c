// 功能：功能未能确认；根据 *(undefined1 *)(param_1 + (ulong)*pbVar7 + 0x88) 分派处理分支。
// rea decompile_all
// name: FUN_00110d60
// address: 0x110d60
// body: available
// range: 0x110d60-0x11103f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00110d60(long param_1,byte *param_2,long param_3,long *param_4)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  byte *pbVar4;
  long lVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint local_4;
  
  lVar5 = param_3 - (long)param_2;
  if (lVar5 < 1) {
    return 0xffffffff;
  }
  bVar1 = *(byte *)(param_1 + (ulong)*param_2 + 0x88);
  if (bVar1 == 7) {
    if (lVar5 < 4) {
      return 0xfffffffe;
    }
    iVar2 = (**(code **)(param_1 + 0x1b0))();
    if (iVar2 != 0) {
      pbVar7 = param_2 + 4;
LAB_00110de8:
      lVar5 = param_3 - (long)pbVar7;
      if (lVar5 < 1) {
        return 0xffffffff;
      }
      pbVar6 = pbVar7;
      switch(*(undefined1 *)(param_1 + (ulong)*pbVar7 + 0x88)) {
      case 5:
        if (lVar5 == 1) {
          return 0xfffffffe;
        }
        uVar3 = (**(code **)(param_1 + 0x188))(param_1,pbVar7);
        if ((int)uVar3 != 0) {
          pbVar7 = pbVar7 + 2;
          goto LAB_00110de8;
        }
        break;
      case 6:
        if (lVar5 < 3) {
          return 0xfffffffe;
        }
        uVar3 = (**(code **)(param_1 + 400))(param_1,pbVar7);
        if ((int)uVar3 != 0) {
          pbVar7 = pbVar7 + 3;
          goto LAB_00110de8;
        }
        break;
      case 7:
        if (lVar5 < 4) {
          return 0xfffffffe;
        }
        uVar3 = (**(code **)(param_1 + 0x198))(param_1,pbVar7);
        if ((int)uVar3 != 0) {
          pbVar7 = pbVar7 + 4;
          goto LAB_00110de8;
        }
        break;
      default:
        goto switchD_00110e18_caseD_8;
      case 9:
      case 10:
      case 0x15:
        uVar3 = FUN_00110cdc(param_2,pbVar7,&local_4);
        if ((int)uVar3 != 0) {
          pbVar6 = pbVar7 + 1;
          goto LAB_00110f14;
        }
        break;
      case 0xf:
        uVar3 = FUN_00110cdc(param_2,pbVar7,&local_4);
        if ((int)uVar3 != 0) {
          pbVar6 = pbVar7 + 1;
          if (param_3 - (long)pbVar6 < 1) {
            return 0xffffffff;
          }
          if (pbVar7[1] != 0x3e) goto switchD_00110e18_caseD_8;
          goto LAB_00110ff0;
        }
        break;
      case 0x16:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
        goto switchD_00110e18_caseD_16;
      }
      *param_4 = (long)pbVar7;
      return uVar3;
    }
  }
  else if (bVar1 < 8) {
    if (bVar1 == 5) {
      if (lVar5 == 1) {
        return 0xfffffffe;
      }
      iVar2 = (**(code **)(param_1 + 0x1a0))();
      if (iVar2 != 0) {
        pbVar7 = param_2 + 2;
        goto LAB_00110de8;
      }
    }
    else if (bVar1 == 6) {
      if (lVar5 < 3) {
        return 0xfffffffe;
      }
      iVar2 = (**(code **)(param_1 + 0x1a8))();
      if (iVar2 != 0) {
        pbVar7 = param_2 + 3;
        goto LAB_00110de8;
      }
    }
  }
  else if ((bVar1 == 0x16) || (bVar1 == 0x18)) {
    pbVar7 = param_2 + 1;
    goto LAB_00110de8;
  }
  *param_4 = (long)param_2;
  return 0;
switchD_00110e18_caseD_16:
  pbVar7 = pbVar7 + 1;
  goto LAB_00110de8;
LAB_00110f14:
  lVar5 = param_3 - (long)pbVar6;
  if (lVar5 < 1) {
    return 0xffffffff;
  }
  switch(*(undefined1 *)(param_1 + (ulong)*pbVar6 + 0x88)) {
  case 0:
  case 1:
  case 8:
    goto switchD_00110e18_caseD_8;
  default:
    pbVar4 = pbVar6 + 1;
    break;
  case 5:
    if (lVar5 == 1) {
      return 0xfffffffe;
    }
    iVar2 = (**(code **)(param_1 + 0x1b8))(param_1,pbVar6);
    if (iVar2 != 0) {
switchD_00110e18_caseD_8:
      *param_4 = (long)pbVar6;
      return 0;
    }
    pbVar4 = pbVar6 + 2;
    break;
  case 6:
    if (lVar5 < 3) {
      return 0xfffffffe;
    }
    iVar2 = (**(code **)(param_1 + 0x1c0))(param_1,pbVar6);
    if (iVar2 != 0) goto switchD_00110e18_caseD_8;
    pbVar4 = pbVar6 + 3;
    break;
  case 7:
    if (lVar5 < 4) {
      return 0xfffffffe;
    }
    iVar2 = (**(code **)(param_1 + 0x1c8))(param_1,pbVar6);
    if (iVar2 != 0) goto switchD_00110e18_caseD_8;
    pbVar4 = pbVar6 + 4;
    break;
  case 0xf:
    pbVar4 = pbVar6 + 1;
    if (param_3 - (long)pbVar4 < 1) {
      return 0xffffffff;
    }
    pbVar7 = pbVar6;
    if (pbVar6[1] == 0x3e) {
LAB_00110ff0:
      *param_4 = (long)(pbVar7 + 2);
      return (ulong)local_4;
    }
  }
  pbVar6 = pbVar4;
  goto LAB_00110f14;
}

