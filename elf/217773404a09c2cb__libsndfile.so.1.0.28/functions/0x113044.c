// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_00113044
// address: 0x113044
// body: available
// range: 0x113044-0x1135e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00113044(long param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int *piVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  char *pcVar9;
  long lVar10;
  int local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  *(undefined8 *)(param_1 + 0x3030) = 0x800;
  if ((*(int *)(param_1 + 0x121c) == 0x10) ||
     ((*(int *)(param_1 + 0x121c) == 0x30 && (0 < *(long *)(param_1 + 0x3018))))) {
    if (*(long *)(param_1 + 0x3018) < 0x800) {
      return 0x65;
    }
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    FUN_0012c820(param_1,&DAT_0014311c,0,&local_1c);
    FUN_0012b2d0(param_1,"Signature   : \'%M\'\n",local_1c);
    if (local_1c == 0x66617020) {
      pcVar9 = "E444444";
    }
    else {
      if (local_1c != 0x20706166) {
        return 0x62;
      }
      pcVar9 = "e444444";
    }
    FUN_0012c820(param_1,pcVar9,&local_18,(long)&local_18 + 4,&local_10,(long)&local_10 + 4,&local_8
                 ,(long)&local_8 + 4);
    FUN_0012b2d0(param_1,"Version     : %d\n",local_18 & 0xffffffff);
    if ((int)local_18 != 0) {
      FUN_0012b2d0(param_1,"*** Bad version number. should be zero.\n");
      return 99;
    }
    FUN_0012b2d0(param_1,"Sample Rate : %d\n",local_10 & 0xffffffff);
    FUN_0012b2d0(param_1,"Channels    : %d\n",local_8 & 0xffffffff);
    FUN_0012b2d0(param_1,"Endianness  : %d => ",local_18._4_4_);
    if (local_18._4_4_ == 0) {
      FUN_0012b2d0(param_1,&DAT_0014439a,0);
      uVar3 = 0x20000000;
    }
    else {
      FUN_0012b2d0(param_1,"Little\n");
      uVar3 = 0x10000000;
    }
    *(undefined4 *)(param_1 + 0x2f8c) = uVar3;
    if (0x3ff < (int)local_8 - 1U) {
      return 0x66;
    }
    *(long *)(param_1 + 0x3038) = *(long *)(param_1 + 0x3018) - *(long *)(param_1 + 0x3030);
    FUN_0012c820(param_1,&DAT_001427ff);
    *(undefined4 *)(param_1 + 0x2fc0) = (undefined4)local_10;
    *(int *)(param_1 + 0x2fc4) = (int)local_8;
    *(undefined4 *)(param_1 + 0x2fc8) = 0x50000;
    FUN_0012b2d0(param_1,"Format      : %d => ",local_10._4_4_);
    uVar8 = 0x20000000;
    if (local_18._4_4_ != 0) {
      uVar8 = 0x10000000;
    }
    *(uint *)(param_1 + 0x2fc8) = *(uint *)(param_1 + 0x2fc8) | uVar8;
    if (local_10._4_4_ == 1) {
      FUN_0012b2d0(param_1,"24 bit linear PCM\n");
      *(undefined4 *)(param_1 + 0x304c) = 3;
      *(undefined4 *)(param_1 + 0x3048) = 0;
      *(uint *)(param_1 + 0x2fc8) = *(uint *)(param_1 + 0x2fc8) | 3;
      lVar10 = (long)(*(int *)(param_1 + 0x2fc4) << 5);
      lVar6 = 0;
      if (lVar10 != 0) {
        lVar6 = (*(long *)(param_1 + 0x3038) * 10) / lVar10;
      }
LAB_001132ec:
      *(long *)(param_1 + 0x2fb8) = lVar6;
      FUN_0012b2d0(param_1,"Source      : %d => ",local_8._4_4_);
      switch(local_8._4_4_) {
      case 1:
        pcVar9 = "Analog Recording\n";
        break;
      case 2:
        pcVar9 = "Digital Transfer\n";
        break;
      case 3:
        pcVar9 = "Multi-track Mixdown\n";
        break;
      default:
        pcVar9 = "Unknown\n";
        break;
      case 5:
        pcVar9 = "Audio Resulting From DSP Processing\n";
      }
      FUN_0012b2d0(param_1,pcVar9);
      goto LAB_0011339c;
    }
    if (local_10._4_4_ == 2) {
      FUN_0012b2d0(param_1,"8 bit linear PCM\n");
      *(undefined4 *)(param_1 + 0x304c) = 1;
      *(uint *)(param_1 + 0x2fc8) = *(uint *)(param_1 + 0x2fc8) | 1;
      iVar2 = *(int *)(param_1 + 0x2fc4);
LAB_001132dc:
      *(int *)(param_1 + 0x3048) = iVar2;
      lVar6 = 0;
      if ((long)iVar2 != 0) {
        lVar6 = *(long *)(param_1 + 0x3038) / (long)iVar2;
      }
      goto LAB_001132ec;
    }
    if (local_10._4_4_ == 0) {
      FUN_0012b2d0(param_1,"16 bit linear PCM\n");
      *(undefined4 *)(param_1 + 0x304c) = 2;
      *(uint *)(param_1 + 0x2fc8) = *(uint *)(param_1 + 0x2fc8) | 2;
      iVar2 = *(int *)(param_1 + 0x2fc4) << 1;
      goto LAB_001132dc;
    }
    FUN_0012b2d0(param_1,"Unknown\n");
LAB_00113384:
    uVar4 = 100;
  }
  else {
LAB_0011339c:
    uVar8 = *(uint *)(param_1 + 0x2fc8);
    if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) == 0x20) {
      if ((uVar8 & 0xfff0000) != 0x50000) {
        return 1;
      }
      uVar3 = 0x20000000;
      if ((uVar8 & 0x10000000) != 0) {
        uVar3 = 0x10000000;
      }
      *(undefined4 *)(param_1 + 0x2f8c) = uVar3;
      uVar4 = FUN_001128cc(param_1,0);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      *(code **)(param_1 + 0x3110) = FUN_001128cc;
    }
    uVar8 = uVar8 & 0xffff;
    if (uVar8 != 2) {
      if (uVar8 == 3) {
        iVar2 = *(int *)(param_1 + 0x2fc4);
        *(undefined4 *)(param_1 + 0x3060) = 0;
        piVar5 = calloc(1,(long)(iVar2 * 0x48 + 0x38));
        *(int **)(param_1 + 0x3080) = piVar5;
        if (piVar5 == (int *)0x0) {
          return 0x11;
        }
        piVar5[1] = iVar2;
        piVar5[2] = iVar2 << 5;
        *(int **)(piVar5 + 10) = piVar5 + 0xe;
        *(int **)(piVar5 + 0xc) = piVar5 + 0xe + iVar2 * 10;
        if ((*(uint *)(param_1 + 0x121c) & 0xffffffdf) == 0x10) {
          FUN_00112a18(param_1,piVar5);
          *(undefined1 **)(param_1 + 0x30c8) = &LAB_00112f7c;
          *(undefined1 **)(param_1 + 0x30d0) = &LAB_00112f48;
          *(undefined1 **)(param_1 + 0x30d8) = &LAB_00112e5c;
          *(undefined1 **)(param_1 + 0x30e0) = &LAB_00112d6c;
        }
        if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) == 0x20) {
          *(undefined1 **)(param_1 + 0x30e8) = &LAB_00112610;
          *(code **)(param_1 + 0x30f0) = FUN_00112580;
          *(undefined1 **)(param_1 + 0x30f8) = &LAB_001127d4;
          *(undefined1 **)(param_1 + 0x3100) = &LAB_001126d4;
        }
        *(code **)(param_1 + 0x3108) = FUN_00112b40;
        *(undefined **)(param_1 + 0x3130) = &DAT_00112488;
        lVar6 = FUN_0012e770(param_1);
        *(long *)(param_1 + 0x3018) = lVar6;
        uVar7 = lVar6 - *(long *)(param_1 + 0x3030);
        *(ulong *)(param_1 + 0x3038) = uVar7;
        if ((uVar7 & 0x1f) == 0) {
          iVar2 = 0;
          if ((long)piVar5[2] != 0) {
            iVar2 = (int)((long)uVar7 / (long)piVar5[2]);
          }
        }
        else {
          if (*(int *)(param_1 + 0x121c) == 0x10) {
            FUN_0012b2d0(param_1,"*** Warning : file seems to be truncated.\n");
          }
          iVar2 = 0;
          if ((long)piVar5[2] != 0) {
            iVar2 = (int)(*(long *)(param_1 + 0x3038) / (long)piVar5[2]);
          }
          iVar2 = iVar2 + 1;
        }
        *piVar5 = iVar2;
        iVar1 = *(int *)(param_1 + 0x121c);
        piVar5[3] = 0;
        iVar2 = *piVar5;
        if (iVar1 != 0x30) {
          iVar2 = 0;
        }
        piVar5[4] = iVar2;
        lVar6 = (long)(*piVar5 * 10);
        *(long *)(param_1 + 0x2fb8) = lVar6;
        *(long *)(piVar5 + 8) = lVar6;
        return 0;
      }
      if (uVar8 != 1) goto LAB_00113384;
    }
    *(uint *)(param_1 + 0x304c) = uVar8;
    uVar4 = FUN_00133680(param_1);
  }
  return uVar4;
}

