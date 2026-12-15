// 功能：功能未能确认；可见对 SSL_get_options 的调用。
// rea decompile_all
// name: FUN_0014f004
// address: 0x14f004
// body: available
// range: 0x14f004-0x14f34f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014f004(long param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar2 = *(uint *)(param_1 + 0x5c);
  if ((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) == 0) {
    iVar1 = **(int **)(param_1 + 8);
    if ((iVar1 < 0x304) || (iVar1 == 0x10000)) {
      switch(uVar2) {
      case 0:
      case 0x15:
      case 0x1a:
        goto LAB_0014f120;
      case 1:
        goto switchD_0014f34c_caseD_1;
      default:
        goto switchD_0014f34c_caseD_2;
      case 0x13:
        goto switchD_0014f34c_caseD_13;
      case 0x14:
        goto switchD_0014f34c_caseD_14;
      case 0x16:
        goto switchD_0014f34c_caseD_16;
      case 0x17:
        goto switchD_0014f34c_caseD_17;
      case 0x18:
        goto switchD_0014f34c_caseD_18;
      case 0x19:
        goto switchD_0014f34c_caseD_19;
      case 0x20:
        goto switchD_0014f34c_caseD_20;
      case 0x21:
        goto switchD_0014f34c_caseD_21;
      case 0x22:
        goto switchD_0014f34c_caseD_22;
      case 0x23:
        goto switchD_0014f34c_caseD_23;
      case 0x24:
        goto switchD_0014f34c_caseD_24;
      }
    }
    if (uVar2 == 0x21) {
      if ((*(int *)(param_1 + 200) == 0) &&
         (*(ulong *)(param_1 + 0x1838) < *(ulong *)(param_1 + 0x1830))) {
        return 1;
      }
      goto switchD_0014f34c_caseD_13;
    }
    if (0x21 < uVar2) {
      if (uVar2 != 0x28) {
        if (uVar2 < 0x29) {
          if (uVar2 == 0x24) goto LAB_0014f0e0;
          if (uVar2 == 0x25) {
            if (*(int *)(param_1 + 200) == 0) {
              iVar1 = FUN_0014ef8c(param_1);
              if (iVar1 != 0) goto LAB_0014f138;
              goto LAB_0014f184;
            }
            goto switchD_0014f34c_caseD_23;
          }
          if (uVar2 == 0x23) {
            iVar1 = *(int *)(param_1 + 0x4e0);
            goto LAB_0014f0d8;
          }
        }
        else {
          if (uVar2 == 0x2c) {
            if (*(int *)(param_1 + 0x764) != -1) {
              uVar3 = 0x2a;
              goto LAB_0014f160;
            }
            goto switchD_0014f34c_caseD_13;
          }
          if (uVar2 == 0x2e) {
            return 2;
          }
          if (uVar2 == 0x2a) goto switchD_0014f34c_caseD_13;
        }
LAB_0014f068:
        uVar5 = 0x19c;
        uVar4 = 600;
        goto LAB_0014f07c;
      }
      goto switchD_0014f34c_caseD_23;
    }
    if (uVar2 == 0x16) {
      iVar1 = *(int *)(param_1 + 0x4e0);
      if ((*(uint *)(param_1 + 0x5d4) >> 0x14 & 1) == 0) {
LAB_0014f0d8:
        if (iVar1 == 1) {
LAB_0014f0e0:
          uVar3 = 0x2e;
          goto LAB_0014f160;
        }
      }
      else if (iVar1 != 2) goto switchD_0014f34c_caseD_21;
      uVar3 = 0x25;
      goto LAB_0014f160;
    }
    if (0x16 < uVar2) {
      if (uVar2 == 0x19) {
        if (*(int *)(param_1 + 0x768) == 3) {
          *(undefined4 *)(param_1 + 0x768) = 4;
          goto switchD_0014f34c_caseD_13;
        }
        goto LAB_0014f184;
      }
      if (uVar2 != 0x20) {
        if (uVar2 == 0x17) {
          uVar3 = 0x28;
          goto LAB_0014f160;
        }
        goto LAB_0014f068;
      }
      if (*(int *)(param_1 + 0x768) == 4) {
        *(undefined4 *)(param_1 + 0x768) = 2;
      }
      else if (*(int *)(param_1 + 0x680) == 0) goto switchD_0014f34c_caseD_13;
      if (*(ulong *)(param_1 + 0x1830) <= *(ulong *)(param_1 + 0x1838))
      goto switchD_0014f34c_caseD_13;
      goto LAB_0014f1c8;
    }
    if (uVar2 != 1) {
      if (uVar2 != 0x14) goto LAB_0014f068;
      goto LAB_0014f28c;
    }
    if (*(int *)(param_1 + 0x764) != -1) {
      *(undefined4 *)(param_1 + 0x5c) = 0x2a;
      return 1;
    }
    if (*(int *)(param_1 + 0x768) != 3) {
      return 2;
    }
    goto LAB_0014f138;
  }
  switch(uVar2) {
  case 0:
  case 0x15:
  case 0x1a:
    goto LAB_0014f120;
  case 1:
switchD_0014f34c_caseD_1:
    if (*(int *)(param_1 + 0x60) == 0x13) {
      *(undefined4 *)(param_1 + 0x5c) = 0x13;
      *(undefined4 *)(param_1 + 0x60) = 0;
      return 1;
    }
    iVar1 = FUN_0014c314(param_1);
    if (iVar1 == 0) {
      return 0;
    }
LAB_0014f120:
    return 2;
  default:
switchD_0014f34c_caseD_2:
    uVar5 = 0x225;
    uVar4 = 0x25c;
LAB_0014f07c:
    FUN_0014345c(param_1,0x50,uVar4,0x44,"ssl/statem/statem_srvr.c",uVar5);
    return 0;
  case 0x13:
    goto switchD_0014f34c_caseD_13;
  case 0x14:
    if ((*(int *)(*(long *)(param_1 + 0xb0) + 0x108) == 0) &&
       (uVar2 = SSL_get_options(param_1), (uVar2 >> 0xd & 1) != 0)) {
      uVar3 = 0x15;
      goto LAB_0014f160;
    }
switchD_0014f34c_caseD_14:
    if ((*(int *)(param_1 + 0x760) == 0) &&
       ((*(long *)(*(long *)(param_1 + 0xa8) + 0x198) != 0 &&
        (*(long *)(*(long *)(param_1 + 0xa8) + 0x220) != 0)))) {
switchD_0014f34c_caseD_13:
      *(undefined4 *)(param_1 + 0x5c) = 1;
      return 1;
    }
LAB_0014f28c:
    uVar3 = 0x16;
    goto LAB_0014f160;
  case 0x16:
switchD_0014f34c_caseD_16:
    if (*(int *)(param_1 + 200) != 0) goto LAB_0014f29c;
    if ((*(uint *)(*(long *)(*(long *)(param_1 + 0xa8) + 0x238) + 0x20) & 0x54) == 0) {
LAB_0014f184:
      uVar3 = 0x17;
      goto LAB_0014f160;
    }
    break;
  case 0x17:
switchD_0014f34c_caseD_17:
    if (*(int *)(param_1 + 0x65c) != 0) {
      uVar3 = 0x22;
      goto LAB_0014f160;
    }
    break;
  case 0x18:
    goto switchD_0014f34c_caseD_18;
  case 0x19:
    goto switchD_0014f34c_caseD_19;
  case 0x20:
switchD_0014f34c_caseD_20:
    if (*(int *)(param_1 + 200) != 0) goto switchD_0014f34c_caseD_13;
LAB_0014f29c:
    if (*(int *)(param_1 + 0x680) != 0) {
LAB_0014f1c8:
      uVar3 = 0x21;
      goto LAB_0014f160;
    }
  case 0x21:
switchD_0014f34c_caseD_21:
    uVar3 = 0x23;
    goto LAB_0014f160;
  case 0x22:
    break;
  case 0x23:
switchD_0014f34c_caseD_23:
    uVar3 = 0x24;
    goto LAB_0014f160;
  case 0x24:
switchD_0014f34c_caseD_24:
    if (*(int *)(param_1 + 200) != 0) {
      return 2;
    }
    goto switchD_0014f34c_caseD_13;
  }
switchD_0014f34c_caseD_22:
  iVar1 = FUN_0014d1d4(param_1);
  if (iVar1 == 0) {
switchD_0014f34c_caseD_18:
    iVar1 = FUN_0014ef8c(param_1);
    if (iVar1 == 0) {
switchD_0014f34c_caseD_19:
      uVar3 = 0x1a;
    }
    else {
LAB_0014f138:
      uVar3 = 0x19;
    }
  }
  else {
    uVar3 = 0x18;
  }
LAB_0014f160:
  *(undefined4 *)(param_1 + 0x5c) = uVar3;
  return 1;
}

