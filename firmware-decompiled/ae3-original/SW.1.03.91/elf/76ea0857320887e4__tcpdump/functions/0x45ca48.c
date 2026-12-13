// 功能：功能未能确认；根据 iVar5 分派处理分支。
// rea decompile_all
// name: FUN_0045ca48
// address: 0x45ca48
// body: available
// range: 0x45ca48-0x45cde3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_0045ca48(long param_1,byte *param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  code *pcVar8;
  int extraout_w14;
  int extraout_w14_00;
  int iVar9;
  byte *pbVar10;
  ulong uVar11;
  char *local_8;
  
  if (param_3 < 1) {
    return -1;
  }
  pbVar6 = *(byte **)(param_1 + 0x80);
  if (pbVar6 == (byte *)0x0) {
    return -1;
  }
  if (pbVar6 + -1 < param_2) {
    return -1;
  }
  bVar1 = *param_2;
  if (bVar1 != 0x2b) {
    if (bVar1 < 0x2c) {
      if (bVar1 == 0x24) {
        iVar5 = FUN_0045c918(param_1 + 0x80,param_2 + 1,param_3 + -1,&local_8);
        iVar9 = extraout_w14 - ((int)local_8 - (int)(param_2 + 1));
        if (iVar5 < 0) {
          switch(iVar5) {
          case -4:
switchD_0045ccb4_caseD_fffffffc:
            pcVar7 = " length negative and not -1";
            pcVar8 = *(code **)(param_1 + 0x98);
            break;
          case -3:
switchD_0045ccb4_caseD_fffffffd:
            pcVar7 = " length too large";
            pcVar8 = *(code **)(param_1 + 0x98);
            break;
          case -2:
LAB_0045cac8:
            return -1;
          case -1:
switchD_0045ccb4_caseD_ffffffff:
            pcVar7 = " null";
            pcVar8 = *(code **)(param_1 + 0x98);
            break;
          default:
switchD_0045ccb4_default:
            pcVar7 = " invalid";
            pcVar8 = *(code **)(param_1 + 0x98);
          }
LAB_0045ccc4:
          (*pcVar8)(param_1,pcVar7);
        }
        else {
          if (iVar5 == 0) {
            (**(code **)(param_1 + 0x98))(param_1," empty");
            pcVar7 = local_8;
          }
          else {
            if (iVar9 < iVar5) {
              return -1;
            }
            uVar11 = (ulong)iVar5;
            if (*(ulong *)(param_1 + 0x80) < uVar11) {
              return -1;
            }
            if ((char *)(*(ulong *)(param_1 + 0x80) - uVar11) < local_8) {
              return -1;
            }
            (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
            iVar3 = FUN_0046c14c(param_1,local_8,iVar5,*(undefined8 *)(param_1 + 0x80));
            if (iVar3 != 0) {
              return -1;
            }
            pcVar7 = local_8 + uVar11;
            FUN_0046bf3c(param_1,0x22);
            iVar9 = iVar9 - iVar5;
          }
          while( true ) {
            if (iVar9 < 2) {
              return -1;
            }
            if (*(ulong *)(param_1 + 0x80) < 2) {
              return -1;
            }
            if ((char *)(*(ulong *)(param_1 + 0x80) - 2) < pcVar7) {
              return -1;
            }
            if ((*pcVar7 == '\r') && (pcVar7[1] == '\n')) break;
            pcVar7 = pcVar7 + 1;
            iVar9 = iVar9 + -1;
          }
          iVar9 = iVar9 + -2;
        }
      }
      else {
        if (bVar1 != 0x2a) goto LAB_0045caac;
        iVar5 = FUN_0045c918(param_1 + 0x80,param_2 + 1,param_3 + -1,&local_8);
        iVar9 = extraout_w14_00 - ((int)local_8 - (int)(param_2 + 1));
        if (iVar5 < 1) {
          switch(iVar5) {
          case 0:
            pcVar8 = *(code **)(param_1 + 0x98);
            pcVar7 = " empty";
            break;
          case -4:
            goto switchD_0045ccb4_caseD_fffffffc;
          case -3:
            goto switchD_0045ccb4_caseD_fffffffd;
          case -2:
            goto LAB_0045cac8;
          case -1:
            goto switchD_0045ccb4_caseD_ffffffff;
          default:
            goto switchD_0045ccb4_default;
          }
          goto LAB_0045ccc4;
        }
        iVar3 = 0;
        pcVar7 = local_8;
        do {
          iVar4 = FUN_0045ca48(param_1,pcVar7,iVar9);
          if (iVar4 < 0) {
            return -1;
          }
          iVar3 = iVar3 + 1;
          pcVar7 = pcVar7 + iVar4;
          iVar9 = iVar9 - iVar4;
        } while (iVar5 != iVar3);
      }
      param_3 = param_3 - iVar9;
      goto LAB_0045cafc;
    }
    if ((bVar1 != 0x2d) && (bVar1 != 0x3a)) {
LAB_0045caac:
      bVar2 = false;
      iVar9 = param_3;
      while (pbVar10 = param_2, pbVar6 != param_2) {
        if (*param_2 != 0xd && *param_2 != 10) goto LAB_0045cd38;
        param_2 = param_2 + 1;
        bVar2 = true;
        iVar9 = iVar9 + -1;
        if (iVar9 == 0) {
          return -1;
        }
      }
      if (!bVar2) {
        return -1;
      }
LAB_0045cd38:
      while( true ) {
        if (pbVar6 + -1 < pbVar10) {
          return -1;
        }
        if (*pbVar10 == 0xd || *pbVar10 == 10) break;
        iVar9 = iVar9 + -1;
        pbVar10 = pbVar10 + 1;
        if (iVar9 == 0) {
          return -1;
        }
      }
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f2);
      iVar5 = FUN_0046c14c(param_1,param_2,(long)pbVar10 - (long)param_2 & 0xffffffff,
                           *(undefined8 *)(param_1 + 0x80));
      if (iVar5 != 0) {
        return -1;
      }
      FUN_0046bf3c(param_1,0x22);
      bVar2 = false;
      do {
        if ((*(long *)(param_1 + 0x80) == 0) || ((byte *)(*(long *)(param_1 + 0x80) + -1) < pbVar10)
           ) {
          if (!bVar2) {
            return -1;
          }
          break;
        }
        if (*pbVar10 != 0xd && *pbVar10 != 10) break;
        pbVar10 = pbVar10 + 1;
        bVar2 = true;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      param_3 = param_3 - iVar9;
      goto LAB_0045cafc;
    }
  }
  param_3 = FUN_0045c85c(param_1,param_2,param_3);
LAB_0045cafc:
  if (param_3 < 0) {
    param_3 = -1;
  }
  return param_3;
}

