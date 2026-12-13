// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0011e3a8
// address: 0x11e3a8
// body: available
// range: 0x11e3a8-0x11e8ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011e3a8(undefined8 param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined8 *puVar4;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0011e1bc();
      return;
    case 1:
      FUN_0011e1d0();
      return;
    case 2:
      FUN_0011e1e4();
      return;
    case 3:
      FUN_0011e1f8();
      return;
    case 4:
      FUN_0011e20c(param_1,*(undefined4 *)param_4[1]);
      return;
    case 5:
      FUN_0011e240();
      return;
    case 6:
      FUN_0011e254();
      return;
    case 7:
      FUN_0011e268();
      return;
    case 8:
      FUN_0011e27c();
      return;
    case 9:
      FUN_0011e290();
      return;
    case 10:
      FUN_0011e2a4();
      return;
    case 0xb:
      FUN_0011e2b8();
      return;
    case 0xc:
      FUN_0011e2cc();
      return;
    case 0xd:
      FUN_0011e2e0();
      return;
    case 0xe:
      FUN_0011e2f4();
      return;
    case 0xf:
      FUN_0011e308();
      return;
    case 0x10:
      FUN_0011e31c();
      return;
    case 0x11:
      FUN_0011e330();
      return;
    case 0x12:
      FUN_0011e344();
      return;
    case 0x13:
      FUN_0011e358();
      return;
    case 0x14:
      FUN_0011e36c();
      return;
    case 0x15:
      FUN_0011e380();
      return;
    case 0x16:
      FUN_0011e394();
      return;
    case 0x17:
      FUN_00118ee0(param_1,*(undefined4 *)param_4[1]);
      return;
    default:
      return;
    }
  }
  if (param_2 == 0xc) {
    puVar4 = (undefined8 *)*param_4;
    if (((param_3 == 4) || (param_3 == 0x17)) && (*(int *)param_4[1] == 0)) {
      uVar1 = FUN_0011e9dc();
    }
    else {
      uVar1 = 0xffffffff;
    }
LAB_0011e4e4:
    *(undefined4 *)puVar4 = uVar1;
  }
  else {
    if (param_2 == 10) {
      puVar4 = (undefined8 *)param_4[1];
      pcVar3 = (code *)*puVar4;
      if (pcVar3 == FUN_0011e1bc) {
        if (puVar4[1] == 0) {
          *(undefined4 *)*param_4 = 0;
          return;
        }
        return;
      }
      if (pcVar3 == FUN_0011e1d0) {
        if (puVar4[1] != 0) {
          return;
        }
        uVar1 = 1;
      }
      else if (pcVar3 == FUN_0011e1e4) {
        if (puVar4[1] != 0) {
          return;
        }
        uVar1 = 2;
      }
      else if (pcVar3 == FUN_0011e1f8) {
        if (puVar4[1] != 0) {
          return;
        }
        uVar1 = 3;
      }
      else if (pcVar3 == FUN_0011e20c) {
        if (puVar4[1] != 0) {
          return;
        }
        uVar1 = 4;
      }
      else if (pcVar3 == FUN_0011e240) {
        if (puVar4[1] != 0) {
          return;
        }
        uVar1 = 5;
      }
      else if (pcVar3 == FUN_0011e254) {
        if (puVar4[1] != 0) {
          return;
        }
        uVar1 = 6;
      }
      else if (pcVar3 == FUN_0011e268) {
        if (puVar4[1] != 0) {
          return;
        }
        uVar1 = 7;
      }
      else if (pcVar3 == FUN_0011e27c) {
        if (puVar4[1] != 0) {
          return;
        }
        uVar1 = 8;
      }
      else if (pcVar3 == FUN_0011e290) {
        if (puVar4[1] != 0) {
          return;
        }
        uVar1 = 9;
      }
      else if (pcVar3 == FUN_0011e2a4) {
        if (puVar4[1] != 0) {
          return;
        }
        uVar1 = 10;
      }
      else if (pcVar3 == FUN_0011e2b8) {
        if (puVar4[1] != 0) {
          return;
        }
        uVar1 = 0xb;
      }
      else if (pcVar3 == FUN_0011e2cc) {
        if (puVar4[1] != 0) {
          return;
        }
        uVar1 = 0xc;
      }
      else if (pcVar3 == FUN_0011e2e0) {
        if (puVar4[1] != 0) {
          return;
        }
        uVar1 = 0xd;
      }
      else if (pcVar3 == FUN_0011e2f4) {
        if (puVar4[1] != 0) {
          return;
        }
        uVar1 = 0xe;
      }
      else if (pcVar3 == FUN_0011e308) {
        if (puVar4[1] != 0) {
          return;
        }
        uVar1 = 0xf;
      }
      else if (pcVar3 == FUN_0011e31c) {
        if (puVar4[1] != 0) {
          return;
        }
        uVar1 = 0x10;
      }
      else if (pcVar3 == FUN_0011e330) {
        if (puVar4[1] != 0) {
          return;
        }
        uVar1 = 0x11;
      }
      else if (pcVar3 == FUN_0011e344) {
        if (puVar4[1] != 0) {
          return;
        }
        uVar1 = 0x12;
      }
      else if (pcVar3 == FUN_0011e358) {
        if (puVar4[1] != 0) {
          return;
        }
        uVar1 = 0x13;
      }
      else if (pcVar3 == FUN_0011e36c) {
        if (puVar4[1] != 0) {
          return;
        }
        uVar1 = 0x14;
      }
      else if (pcVar3 == FUN_0011e380) {
        if (puVar4[1] != 0) {
          return;
        }
        uVar1 = 0x15;
      }
      else {
        if (pcVar3 != FUN_0011e394) {
          return;
        }
        if (puVar4[1] != 0) {
          return;
        }
        uVar1 = 0x16;
      }
      *(undefined4 *)*param_4 = uVar1;
      return;
    }
    if (param_2 != 1) {
      if (param_2 != 2) {
        return;
      }
      switch(param_3) {
      case 0:
        FUN_0011919c();
        return;
      case 1:
        FUN_0011922c();
        return;
      case 2:
        FUN_001192bc();
        return;
      case 3:
        FUN_0011932c(param_1,*(undefined4 *)*param_4);
        return;
      default:
        return;
      }
    }
    puVar4 = (undefined8 *)*param_4;
    switch(param_3) {
    case 0:
      FUN_00119174(&local_8);
      break;
    case 1:
      FUN_00119204(&local_8);
      break;
    case 2:
      FUN_00119294(&local_8);
      break;
    case 3:
      uVar1 = FUN_00119324();
      goto LAB_0011e4e4;
    default:
      goto switchD_0011e3d4_default;
    }
    uVar2 = *puVar4;
    *puVar4 = local_8;
    local_8 = uVar2;
    FUN_0010d074(&local_8);
  }
switchD_0011e3d4_default:
  return;
}

