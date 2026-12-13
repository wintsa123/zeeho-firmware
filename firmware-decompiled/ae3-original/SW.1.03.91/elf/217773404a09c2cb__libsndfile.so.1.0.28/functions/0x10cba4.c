// 功能：功能未能确认；根据 (undefined4)local_10 分派处理分支。
// rea decompile_all
// name: FUN_0010cba4
// address: 0x10cba4
// body: available
// range: 0x10cba4-0x10d173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0010cba4(long param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  char *pcVar7;
  long lVar8;
  int local_1c;
  undefined8 local_18;
  undefined8 local_10;
  int local_8 [2];
  
  if ((*(int *)(param_1 + 0x121c) != 0x10) &&
     ((*(int *)(param_1 + 0x121c) != 0x30 || (*(long *)(param_1 + 0x3018) < 1)))) goto LAB_0010d048;
  local_18 = 0;
  local_10 = 0;
  local_8[0] = 0;
  FUN_0012c820(param_1,&DAT_0014311c,0,&local_1c);
  FUN_0012b2d0(param_1,"%M\n",local_1c);
  if (local_1c == 0x646e732e) {
    pcVar7 = "E44444";
    *(undefined4 *)(param_1 + 0x2f8c) = 0x20000000;
  }
  else {
    if (local_1c != 0x2e736e64) {
      return 0x5d;
    }
    pcVar7 = "e44444";
    *(undefined4 *)(param_1 + 0x2f8c) = 0x10000000;
  }
  FUN_0012c820(param_1,pcVar7,&local_18,(long)&local_18 + 4,&local_10,(long)&local_10 + 4,local_8);
  FUN_0012b2d0(param_1,"  Data Offset : %d\n",local_18 & 0xffffffff);
  if (*(long *)(param_1 + 0x3020) < 1) {
    if (local_18._4_4_ == -1) goto LAB_0010cd0c;
    lVar8 = *(long *)(param_1 + 0x3018);
    lVar4 = (long)(local_18._4_4_ + (int)local_18);
    if (lVar4 == lVar8) goto LAB_0010cd0c;
    if (lVar4 < lVar8) goto LAB_0010cce4;
    iVar3 = (int)lVar8 - (int)local_18;
    FUN_0012b2d0(param_1,"  Data Size   : %d (should be %d)\n",local_18._4_4_,iVar3);
    local_18 = CONCAT44(iVar3,(int)local_18);
  }
  else {
    if (local_18._4_4_ == -1) {
      FUN_0012b2d0(param_1,"  Data Size   : -1\n");
      return 0x5e;
    }
    lVar4 = (long)(local_18._4_4_ + (int)local_18);
LAB_0010cce4:
    *(long *)(param_1 + 0x3018) = lVar4;
LAB_0010cd0c:
    FUN_0012b2d0(param_1,"  Data Size   : %d\n");
  }
  *(long *)(param_1 + 0x3030) = (long)(int)local_18;
  *(long *)(param_1 + 0x3038) = *(long *)(param_1 + 0x3018) - (long)(int)local_18;
  lVar4 = FUN_0012ea78(param_1);
  lVar8 = *(long *)(param_1 + 0x3030);
  if (lVar4 < lVar8) {
    lVar4 = FUN_0012ea78(param_1);
    FUN_0012c820(param_1,&DAT_00142dbd,lVar8 - lVar4);
  }
  *(undefined4 *)(param_1 + 0x2fc0) = local_10._4_4_;
  *(int *)(param_1 + 0x2fc4) = local_8[0];
  if (*(int *)(param_1 + 0x2f8c) == 0x20000000) {
    uVar2 = 0x30000;
LAB_0010cd84:
    *(undefined4 *)(param_1 + 0x2fc8) = uVar2;
  }
  else if (*(int *)(param_1 + 0x2f8c) == 0x10000000) {
    uVar2 = 0x10030000;
    goto LAB_0010cd84;
  }
  FUN_0012b2d0(param_1,"  Encoding    : %d => ",local_10 & 0xffffffff);
  uVar6 = *(uint *)(param_1 + 0x2fc8) & 0x30000000;
  *(uint *)(param_1 + 0x2fc8) = uVar6;
  switch((undefined4)local_10) {
  case 1:
    pcVar7 = "8-bit ISDN u-law\n";
    *(uint *)(param_1 + 0x2fc8) = uVar6 | 0x30010;
    *(undefined4 *)(param_1 + 0x304c) = 1;
    break;
  case 2:
    pcVar7 = "8-bit linear PCM\n";
    *(uint *)(param_1 + 0x2fc8) = uVar6 | 0x30001;
    *(undefined4 *)(param_1 + 0x304c) = 1;
    break;
  case 3:
    pcVar7 = "16-bit linear PCM\n";
    *(uint *)(param_1 + 0x2fc8) = uVar6 | 0x30002;
    *(undefined4 *)(param_1 + 0x304c) = 2;
    break;
  case 4:
    pcVar7 = "24-bit linear PCM\n";
    *(uint *)(param_1 + 0x2fc8) = uVar6 | 0x30003;
    *(undefined4 *)(param_1 + 0x304c) = 3;
    break;
  case 5:
    pcVar7 = "32-bit linear PCM\n";
    *(uint *)(param_1 + 0x2fc8) = uVar6 | 0x30004;
    *(undefined4 *)(param_1 + 0x304c) = 4;
    break;
  case 6:
    pcVar7 = "32-bit float\n";
    *(uint *)(param_1 + 0x2fc8) = uVar6 | 0x30006;
    *(undefined4 *)(param_1 + 0x304c) = 4;
    break;
  case 7:
    pcVar7 = "64-bit double precision float\n";
    *(uint *)(param_1 + 0x2fc8) = uVar6 | 0x30007;
    *(undefined4 *)(param_1 + 0x304c) = 8;
    break;
  default:
    pcVar7 = "Unknown!!\n";
    break;
  case 0x13:
    pcVar7 = "Weird NeXT encoding format (unsupported)\n";
    break;
  case 0x17:
    *(undefined4 *)(param_1 + 0x304c) = 0;
    pcVar7 = "G721 32kbs ADPCM\n";
    *(uint *)(param_1 + 0x2fc8) = uVar6 | 0x30030;
    break;
  case 0x18:
    pcVar7 = "G722 64 kbs ADPCM (unsupported)\n";
    break;
  case 0x19:
    *(undefined4 *)(param_1 + 0x304c) = 0;
    pcVar7 = "G723 24kbs ADPCM\n";
    *(uint *)(param_1 + 0x2fc8) = uVar6 | 0x30031;
    break;
  case 0x1a:
    *(undefined4 *)(param_1 + 0x304c) = 0;
    pcVar7 = "G723 40kbs ADPCM\n";
    *(uint *)(param_1 + 0x2fc8) = uVar6 | 0x30032;
    break;
  case 0x1b:
    pcVar7 = "8-bit ISDN A-law\n";
    *(uint *)(param_1 + 0x2fc8) = uVar6 | 0x30011;
    *(undefined4 *)(param_1 + 0x304c) = 1;
  }
  FUN_0012b2d0(param_1,pcVar7);
  FUN_0012b2d0(param_1,"  Sample Rate : %d\n",local_10._4_4_);
  if (local_8[0] < 1) {
    FUN_0012b2d0(param_1,"  Channels    : %d  **** should be >= 1\n");
    return 0x21;
  }
  if (0x400 < local_8[0]) {
    FUN_0012b2d0(param_1,"  Channels    : %d  **** should be <= %d\n",local_8[0],0x400);
    return 0x22;
  }
  FUN_0012b2d0(param_1,"  Channels    : %d\n");
  iVar3 = *(int *)(param_1 + 0x2fc4) * *(int *)(param_1 + 0x304c);
  *(int *)(param_1 + 0x3048) = iVar3;
  if ((*(long *)(param_1 + 0x2fb8) == 0) && (iVar3 != 0)) {
    lVar4 = 0;
    if ((long)iVar3 != 0) {
      lVar4 = (*(long *)(param_1 + 0x3018) - *(long *)(param_1 + 0x3030)) / (long)iVar3;
    }
    *(long *)(param_1 + 0x2fb8) = lVar4;
  }
LAB_0010d048:
  uVar6 = *(uint *)(param_1 + 0x2fc8);
  if ((uVar6 & 0xfff0000) == 0x30000) {
    uVar1 = uVar6 & 0xffff;
    if ((*(uint *)(param_1 + 0x121c) & 0xffffffef) == 0x20) {
      uVar6 = uVar6 & 0x30000000;
      if (uVar6 == 0x30000000) {
        *(undefined4 *)(param_1 + 0x2f8c) = 0x10000000;
      }
      else {
        if (uVar6 != 0x10000000) {
          uVar6 = 0x20000000;
        }
        *(uint *)(param_1 + 0x2f8c) = uVar6;
      }
      iVar3 = FUN_0010c9c8(param_1,0);
      if (iVar3 != 0) {
        return (ulong)*(uint *)(param_1 + 0x2f88);
      }
      *(code **)(param_1 + 0x3110) = FUN_0010c9c8;
    }
    *(undefined1 **)(param_1 + 0x3130) = &LAB_0010cb70;
    *(int *)(param_1 + 0x3048) = *(int *)(param_1 + 0x304c) * *(int *)(param_1 + 0x2fc4);
    if (uVar1 == 7) {
      uVar5 = FUN_00137064(param_1);
    }
    else {
      if (uVar1 < 8) {
        if (uVar1 != 0) {
          if (uVar1 < 5) {
            uVar5 = FUN_00133680(param_1);
            return uVar5;
          }
          if (uVar1 == 6) {
            uVar5 = FUN_00135804(param_1);
            return uVar5;
          }
        }
      }
      else if (uVar1 == 0x11) {
        FUN_00134cbc(param_1);
      }
      else if (uVar1 < 0x12) {
        if (uVar1 == 0x10) {
          FUN_001343b4(param_1);
        }
      }
      else if (uVar1 - 0x30 < 3) {
        uVar5 = FUN_0010f9dc(param_1);
        *(undefined4 *)(param_1 + 0x2fd0) = 0;
        return uVar5;
      }
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}

