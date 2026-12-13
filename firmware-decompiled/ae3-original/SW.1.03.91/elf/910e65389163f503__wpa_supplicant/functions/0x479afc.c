// 功能：功能未能确认；根据 param_4 分派处理分支。
// rea decompile_all
// name: FUN_00479afc
// address: 0x479afc
// body: available
// range: 0x479afc-0x479f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x479bac to 0x4161dc FUN_004161dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x479ca4 to 0x46dcd8 FUN_0046dcd8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x479ce0 to 0x4770a8 FUN_004770a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x479d24 to 0x4161dc FUN_004161dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x479dc0 to 0x466be8 FUN_00466be8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x479e68 to 0x466c44 FUN_00466c44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x479f2c to 0x471634 FUN_00471634 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00479afc(undefined8 param_1,long param_2,ulong param_3,uint param_4,uint param_5)

{
  short sVar1;
  long lVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  
  param_4 = param_4 & 0xffff;
  switch(param_4) {
  case 1:
    FUN_004161dc(2,"mgmt::assoc_resp cb");
    uVar3 = 0;
    goto LAB_00479cc0;
  case 2:
  case 4:
  case 6:
  case 7:
  case 8:
  case 9:
    pcVar4 = "unknown mgmt cb frame subtype %d";
    uVar3 = 3;
    param_5 = param_4;
    goto LAB_00479d24;
  case 3:
    FUN_004161dc(2,"mgmt::reassoc_resp cb");
    uVar3 = 1;
LAB_00479cc0:
    FUN_004770a8(param_1,param_2,param_3,uVar3,param_5);
    return;
  case 5:
    pcVar4 = "mgmt::proberesp cb ok=%d";
    uVar3 = 0;
    goto LAB_00479d24;
  case 10:
    FUN_004161dc(2,"mgmt::disassoc cb");
    if ((*(byte *)(param_2 + 4) & 1) == 0) {
      lVar2 = FUN_00465d5c(param_1,param_2 + 4);
      if (lVar2 != 0) {
        if (param_5 == 0) {
          pcVar4 = "STA %02x:%02x:%02x:%02x:%02x:%02x did not acknowledge disassoc";
        }
        else {
          pcVar4 = "STA %02x:%02x:%02x:%02x:%02x:%02x acknowledged disassoc";
        }
        FUN_004161dc(2,pcVar4,*(undefined1 *)(lVar2 + 0x10),*(undefined1 *)(lVar2 + 0x11),
                     *(undefined1 *)(lVar2 + 0x12),*(undefined1 *)(lVar2 + 0x13),
                     *(undefined1 *)(lVar2 + 0x14),*(undefined1 *)(lVar2 + 0x15));
        FUN_00466c44(param_1,lVar2);
        return;
      }
      pcVar4 = "handle_disassoc_cb: STA %02x:%02x:%02x:%02x:%02x:%02x not found";
      uVar10 = *(undefined1 *)(param_2 + 9);
      uVar9 = *(undefined1 *)(param_2 + 8);
      uVar8 = *(undefined1 *)(param_2 + 7);
      uVar7 = *(undefined1 *)(param_2 + 6);
      uVar6 = *(undefined1 *)(param_2 + 5);
      uVar5 = *(undefined1 *)(param_2 + 4);
LAB_00479b94:
      FUN_004161dc(2,pcVar4,uVar5,uVar6,uVar7,uVar8,uVar9,uVar10);
      return;
    }
    break;
  case 0xb:
    FUN_004161dc(2,"mgmt::auth cb");
    lVar2 = FUN_00465d5c(param_1,param_2 + 4);
    if (lVar2 == 0) {
      uVar10 = *(undefined1 *)(param_2 + 9);
      pcVar4 = "handle_auth_cb: STA %02x:%02x:%02x:%02x:%02x:%02x not found";
      uVar9 = *(undefined1 *)(param_2 + 8);
      uVar8 = *(undefined1 *)(param_2 + 7);
      uVar7 = *(undefined1 *)(param_2 + 6);
      uVar6 = *(undefined1 *)(param_2 + 5);
      uVar5 = *(undefined1 *)(param_2 + 4);
      goto LAB_00479b94;
    }
    sVar1 = *(short *)(param_2 + 0x1c);
    if (param_5 == 0) {
      FUN_00416d54(param_1,param_2 + 4,1,3,"did not acknowledge authentication response");
LAB_00479bd4:
      if (sVar1 == 0) {
        return;
      }
    }
    else {
      if (param_3 < 0x1e) {
        FUN_004161dc(3,"handle_auth_cb - too short payload (len=%lu)",param_3);
        goto LAB_00479bd4;
      }
      if (sVar1 == 0) {
        if ((*(short *)(param_2 + 0x18) != 0 || *(short *)(param_2 + 0x1a) != 2) &&
           (*(short *)(param_2 + 0x18) != 1 || *(short *)(param_2 + 0x1a) != 4)) {
          return;
        }
        FUN_00416d54(param_1,lVar2 + 0x10,1,2,"authenticated");
        *(uint *)(lVar2 + 0x34) = *(uint *)(lVar2 + 0x34) | 1;
        if ((*(byte *)(lVar2 + 0x62) >> 6 & 1) == 0) {
          return;
        }
        FUN_0046dcd8(param_1,lVar2);
        return;
      }
    }
    if ((*(byte *)(lVar2 + 0x62) >> 6 & 1) != 0) {
      FUN_00476d90(param_1,lVar2 + 0x10);
      *(byte *)(lVar2 + 0x62) = *(byte *)(lVar2 + 0x62) & 0xbf;
    }
    break;
  case 0xc:
    FUN_004161dc(2,"mgmt::deauth cb");
    if ((*(byte *)(param_2 + 4) & 1) == 0) {
      lVar2 = FUN_00465d5c(param_1,param_2 + 4);
      if (lVar2 != 0) {
        if (param_5 == 0) {
          pcVar4 = "STA %02x:%02x:%02x:%02x:%02x:%02x did not acknowledge deauth";
        }
        else {
          pcVar4 = "STA %02x:%02x:%02x:%02x:%02x:%02x acknowledged deauth";
        }
        FUN_004161dc(2,pcVar4,*(undefined1 *)(lVar2 + 0x10),*(undefined1 *)(lVar2 + 0x11),
                     *(undefined1 *)(lVar2 + 0x12),*(undefined1 *)(lVar2 + 0x13),
                     *(undefined1 *)(lVar2 + 0x14),*(undefined1 *)(lVar2 + 0x15));
        FUN_00466be8(param_1,lVar2);
        return;
      }
      pcVar4 = "handle_deauth_cb: STA %02x:%02x:%02x:%02x:%02x:%02x not found";
      uVar10 = *(undefined1 *)(param_2 + 9);
      uVar9 = *(undefined1 *)(param_2 + 8);
      uVar8 = *(undefined1 *)(param_2 + 7);
      uVar7 = *(undefined1 *)(param_2 + 6);
      uVar6 = *(undefined1 *)(param_2 + 5);
      uVar5 = *(undefined1 *)(param_2 + 4);
      goto LAB_00479b94;
    }
    break;
  case 0xd:
    FUN_004161dc(2,"mgmt::action cb ok=%d",param_5);
    if ((*(byte *)(param_2 + 4) & 1) == 0) {
      lVar2 = FUN_00465d5c(param_1,param_2 + 4);
      if (lVar2 == 0) {
        pcVar4 = "handle_action_cb: STA %02x:%02x:%02x:%02x:%02x:%02x not found";
        uVar10 = *(undefined1 *)(param_2 + 9);
        uVar9 = *(undefined1 *)(param_2 + 8);
        uVar8 = *(undefined1 *)(param_2 + 7);
        uVar7 = *(undefined1 *)(param_2 + 6);
        uVar6 = *(undefined1 *)(param_2 + 5);
        uVar5 = *(undefined1 *)(param_2 + 4);
        goto LAB_00479b94;
      }
      if (((((0x21 < param_3) && (*(char *)(param_2 + 0x18) == '\x05')) &&
           (*(char *)(param_2 + 0x19) == '\0')) &&
          ((*(char *)(param_2 + 0x1d) == '&' && (2 < *(byte *)(param_2 + 0x1e))))) &&
         (*(char *)(param_2 + 0x21) == '\x05')) {
        FUN_00471634(param_1,param_2,param_3,param_5);
        return;
      }
    }
    break;
  default:
    pcVar4 = "unknown mgmt cb frame subtype %d";
    uVar3 = 3;
    param_5 = param_4;
LAB_00479d24:
    FUN_004161dc(uVar3,pcVar4,param_5);
    return;
  }
  return;
}

