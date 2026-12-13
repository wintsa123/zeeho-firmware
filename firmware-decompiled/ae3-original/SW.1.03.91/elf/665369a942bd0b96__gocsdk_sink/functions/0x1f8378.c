// 功能：功能未能确认；根据 iVar5 分派处理分支。
// rea decompile_all
// name: FUN_001f8378
// address: 0x1f8378
// body: available
// range: 0x1f8378-0x1f8a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001f8378(undefined8 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  
  if (param_4 - 1U < 2) {
    *(int *)((long)param_1 + 0x54) = param_4;
    if ((void *)*param_1 != (void *)0x0) {
      free((void *)*param_1);
      *param_1 = 0;
    }
    if ((void *)param_1[1] != (void *)0x0) {
      free((void *)param_1[1]);
      param_1[1] = 0;
    }
    if ((void *)param_1[2] != (void *)0x0) {
      free((void *)param_1[2]);
      param_1[2] = 0;
    }
    if ((void *)param_1[3] != (void *)0x0) {
      free((void *)param_1[3]);
      param_1[3] = 0;
    }
    if ((void *)param_1[4] != (void *)0x0) {
      free((void *)param_1[4]);
      param_1[4] = 0;
    }
    pvVar7 = (void *)param_1[0xb];
    if (pvVar7 != (void *)0x0) {
      if (pvVar7 != (void *)0x0) {
        FUN_001f82e8(pvVar7);
        operator_delete(pvVar7);
      }
      param_1[0xb] = 0;
    }
    pvVar7 = (void *)param_1[0xc];
    if (pvVar7 != (void *)0x0) {
      if (pvVar7 != (void *)0x0) {
        FUN_001f82e8(pvVar7);
        operator_delete(pvVar7);
      }
      param_1[0xc] = 0;
    }
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    iVar1 = 0;
    if (param_3 != 0) {
      iVar1 = param_2 / param_3;
    }
    iVar1 = param_2 - iVar1 * param_3;
    iVar6 = param_3;
    while (iVar5 = iVar1, iVar5 != 0) {
      iVar1 = 0;
      if (iVar5 != 0) {
        iVar1 = iVar6 / iVar5;
      }
      iVar1 = iVar6 - iVar1 * iVar5;
      iVar6 = iVar5;
    }
    *(int *)(param_1 + 9) = param_2 / 1000;
    *(int *)((long)param_1 + 0x4c) = param_3 / 1000;
    iVar1 = 0;
    if (iVar6 != 0) {
      iVar1 = param_2 / iVar6;
    }
    iVar5 = 0;
    if (iVar6 != 0) {
      iVar5 = param_3 / iVar6;
    }
    if (*(int *)((long)param_1 + 0x54) == 2) {
      pvVar7 = operator_new(0x68);
      FUN_001f8a60(pvVar7,iVar1,iVar5,1);
      param_1[0xb] = pvVar7;
      pvVar7 = operator_new(0x68);
      FUN_001f8a60(pvVar7,iVar1,iVar5,1);
      param_1[0xc] = pvVar7;
    }
    if (iVar1 == iVar5) {
      *(undefined4 *)(param_1 + 10) = 0;
    }
    else if (iVar1 == 1) {
      switch(iVar5) {
      case 2:
        *(undefined4 *)(param_1 + 10) = 1;
        break;
      case 3:
        *(undefined4 *)(param_1 + 10) = 2;
        break;
      case 4:
        *(undefined4 *)(param_1 + 10) = 3;
        break;
      default:
        return 0xffffffff;
      case 6:
        *(undefined4 *)(param_1 + 10) = 4;
        break;
      case 0xc:
        *(undefined4 *)(param_1 + 10) = 5;
      }
    }
    else if (iVar5 == 1) {
      switch(iVar1) {
      case 2:
        *(undefined4 *)(param_1 + 10) = 0xc;
        break;
      case 3:
        *(undefined4 *)(param_1 + 10) = 0xd;
        break;
      case 4:
        *(undefined4 *)(param_1 + 10) = 0xe;
        break;
      default:
        return 0xffffffff;
      case 6:
        *(undefined4 *)(param_1 + 10) = 0xf;
        break;
      case 0xc:
        *(undefined4 *)(param_1 + 10) = 0x10;
      }
    }
    else if (iVar1 != 2 || iVar5 != 3) {
      bVar2 = iVar5 != 0xb;
      if (iVar1 != 2 || bVar2) {
        if (bVar2 || iVar1 != 4) {
          if (bVar2 || iVar1 != 8) {
            if (iVar1 != 3 || iVar5 != 2) {
              bVar2 = iVar1 != 0xb;
              if (iVar5 != 2 || bVar2) {
                if (bVar2 || iVar5 != 4) {
                  if (bVar2 || iVar5 != 0x10) {
                    if (bVar2 || iVar5 != 0x20) {
                      if (bVar2 || iVar5 != 8) {
                        return 0xffffffff;
                      }
                      *(undefined4 *)(param_1 + 10) = 0x14;
                    }
                    else {
                      *(undefined4 *)(param_1 + 10) = 0xb;
                    }
                  }
                  else {
                    *(undefined4 *)(param_1 + 10) = 10;
                  }
                }
                else {
                  *(undefined4 *)(param_1 + 10) = 0x13;
                }
              }
              else {
                *(undefined4 *)(param_1 + 10) = 0x12;
              }
            }
            else {
              *(undefined4 *)(param_1 + 10) = 0x11;
            }
          }
          else {
            *(undefined4 *)(param_1 + 10) = 9;
          }
        }
        else {
          *(undefined4 *)(param_1 + 10) = 8;
        }
      }
      else {
        *(undefined4 *)(param_1 + 10) = 7;
      }
    }
    else {
      *(undefined4 *)(param_1 + 10) = 6;
    }
    switch(*(undefined4 *)(param_1 + 10)) {
    case 1:
      puVar3 = malloc(0x20);
      *param_1 = puVar3;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      uVar4 = 0;
      break;
    case 2:
      pvVar7 = malloc(0x60);
      *param_1 = pvVar7;
      FUN_001fb7fc();
      uVar4 = 0;
      break;
    case 3:
      puVar3 = malloc(0x20);
      *param_1 = puVar3;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3 = malloc(0x20);
      param_1[1] = puVar3;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      uVar4 = 0;
      break;
    case 4:
      puVar3 = malloc(0x20);
      *param_1 = puVar3;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      pvVar7 = malloc(0x60);
      param_1[1] = pvVar7;
      FUN_001fb7fc();
      uVar4 = 0;
      break;
    case 5:
      puVar3 = malloc(0x20);
      *param_1 = puVar3;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3 = malloc(0x20);
      param_1[1] = puVar3;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      pvVar7 = malloc(0x60);
      param_1[2] = pvVar7;
      FUN_001fb7fc();
      uVar4 = 0;
      break;
    case 6:
      pvVar7 = malloc(0x60);
      *param_1 = pvVar7;
      FUN_001fb7fc();
      puVar3 = malloc(0x20);
      param_1[1] = puVar3;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      uVar4 = 0;
      break;
    case 7:
      puVar3 = malloc(0x20);
      *param_1 = puVar3;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      pvVar7 = malloc(0x60);
      param_1[1] = pvVar7;
      FUN_001fb4b4();
      uVar4 = 0;
      break;
    case 8:
      pvVar7 = malloc(0x60);
      *param_1 = pvVar7;
      FUN_001fb4b4();
      uVar4 = 0;
      break;
    case 9:
      pvVar7 = malloc(0x40);
      *param_1 = pvVar7;
      FUN_001fb34c();
      uVar4 = 0;
      break;
    case 10:
      puVar3 = malloc(0x20);
      *param_1 = puVar3;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      pvVar7 = malloc(0x60);
      param_1[1] = pvVar7;
      FUN_001fb224();
      uVar4 = 0;
      break;
    case 0xb:
      puVar3 = malloc(0x20);
      *param_1 = puVar3;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      pvVar7 = malloc(0x60);
      param_1[1] = pvVar7;
      FUN_001fb224();
      puVar3 = malloc(0x20);
      param_1[2] = puVar3;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      uVar4 = 0;
      break;
    case 0xc:
      puVar3 = malloc(0x20);
      *param_1 = puVar3;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      uVar4 = 0;
      break;
    case 0xd:
      pvVar7 = malloc(0x80);
      *param_1 = pvVar7;
      FUN_001fb754();
      uVar4 = 0;
      break;
    case 0xe:
      puVar3 = malloc(0x20);
      *param_1 = puVar3;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3 = malloc(0x20);
      param_1[1] = puVar3;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      uVar4 = 0;
      break;
    case 0xf:
      pvVar7 = malloc(0x80);
      *param_1 = pvVar7;
      FUN_001fb754();
      puVar3 = malloc(0x20);
      param_1[1] = puVar3;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      uVar4 = 0;
      break;
    case 0x10:
      pvVar7 = malloc(0x80);
      *param_1 = pvVar7;
      FUN_001fb754();
      puVar3 = malloc(0x20);
      param_1[1] = puVar3;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3 = malloc(0x20);
      param_1[2] = puVar3;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      uVar4 = 0;
      break;
    case 0x11:
      puVar3 = malloc(0x20);
      *param_1 = puVar3;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      pvVar7 = malloc(0x80);
      param_1[1] = pvVar7;
      FUN_001fb754();
      uVar4 = 0;
      break;
    case 0x12:
      pvVar7 = malloc(0x80);
      *param_1 = pvVar7;
      FUN_001fb47c();
      puVar3 = malloc(0x20);
      param_1[1] = puVar3;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      uVar4 = 0;
      break;
    case 0x13:
      pvVar7 = malloc(0x80);
      *param_1 = pvVar7;
      FUN_001fb47c();
      uVar4 = 0;
      break;
    case 0x14:
      pvVar7 = malloc(0x60);
      *param_1 = pvVar7;
      FUN_001fb224();
      uVar4 = 0;
      break;
    default:
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

