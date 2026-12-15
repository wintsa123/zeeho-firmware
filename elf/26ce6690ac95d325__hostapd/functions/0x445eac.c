// 功能：功能未能确认；可见对 if_nametoindex、nla_put 的调用。
// rea decompile_all
// name: FUN_00445eac
// address: 0x445eac
// body: available
// range: 0x445eac-0x446453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00445eac(char *param_1,long param_2,int param_3,undefined1 *param_4,uint param_5,int param_6
                ,long param_7,ulong param_8,long param_9,ulong param_10)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  char *pcVar7;
  undefined8 uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  
  if (*(int *)(param_2 + 0x2e8) == 10) {
    return 0;
  }
  uVar1 = if_nametoindex(param_1);
  iVar2 = param_6;
  uVar10 = param_8;
  uVar11 = param_10;
  FUN_00427ff0(2,"%s: ifindex=%d (%s) alg=%d addr=%p key_idx=%d set_tx=%d seq_len=%lu key_len=%lu",
               "wpa_driver_nl80211_set_key",uVar1,param_1,param_3,param_4,param_5,param_6,param_8,
               param_10);
  if (param_3 == 5) {
    if (((uint)*(undefined8 *)(param_2 + 0x88) >> 3 & 1) != 0) {
      if (param_4 == (undefined1 *)0x0) {
        if (*(int *)(param_2 + 700) == 0) {
          return -1;
        }
        param_4 = (undefined1 *)(param_2 + 0x2b0);
      }
      FUN_00427ff0(2,"nl80211: Set PMK to the driver for %02x:%02x:%02x:%02x:%02x:%02x",*param_4,
                   param_4[1],param_4[2],param_4[3],param_4[4],param_4[5],iVar2,uVar10,uVar11);
      FUN_004280bc(2,"nl80211: PMK",param_9,param_10);
      lVar4 = FUN_00445e9c(param_2,0,0x7b);
      if (((lVar4 != 0) && (iVar2 = nla_put(lVar4,6,6,param_4), iVar2 == 0)) &&
         (iVar2 = nla_put(lVar4,0xfe,param_10 & 0xffffffff,param_9), iVar2 == 0)) {
        iVar2 = FUN_0044497c(param_2,lVar4,0,0xffffffffffffffff);
        if (iVar2 == 0) {
          return 0;
        }
        pcVar5 = strerror(-iVar2);
        pcVar7 = "nl80211: Set PMK failed: ret=%d (%s)";
        goto LAB_00446054;
      }
      goto LAB_00445fe0;
    }
switchD_004460a8_caseD_5:
    pcVar5 = "nl80211: Unexpected encryption algorithm %d";
    param_3 = 5;
LAB_00446370:
    FUN_00427ff0(5,pcVar5,param_3);
    goto LAB_00446378;
  }
  if (param_3 == 0) {
    lVar4 = FUN_004449c4(param_2,uVar1,0,0xc);
    if (lVar4 == 0) {
      return -0x69;
    }
    goto LAB_00446134;
  }
  switch(param_3) {
  case 1:
    uVar9 = 0xfac01;
    if (param_10 != 5) {
      uVar9 = 0xfac05;
    }
    goto LAB_004460d0;
  case 2:
    uVar9 = 0xac02;
    break;
  case 3:
    uVar9 = 0xac04;
    break;
  case 4:
    uVar9 = 0xac06;
    break;
  case 5:
    goto switchD_004460a8_caseD_5;
  case 6:
    uVar9 = 0xac08;
    break;
  case 7:
    uVar9 = 0x147201;
    goto LAB_004460d0;
  case 8:
    uVar9 = 0x4096ff;
    goto LAB_004460d0;
  case 9:
    uVar9 = 0xac09;
    break;
  case 10:
    uVar9 = 0xac0a;
    break;
  case 0xb:
    uVar9 = 0xac0b;
    break;
  case 0xc:
    uVar9 = 0xac0c;
    break;
  case 0xd:
    uVar9 = 0xac0d;
    break;
  default:
    pcVar5 = "nl80211: Unsupported encryption algorithm %d";
    goto LAB_00446370;
  }
  uVar9 = uVar9 | 0xf0000;
LAB_004460d0:
  lVar4 = FUN_004449c4(param_2,uVar1,0,0xb);
  if (lVar4 != 0) {
    iVar2 = nla_put(lVar4,7,param_10 & 0xffffffff,param_9);
    if ((iVar2 != 0) || (iVar2 = nla_put_u32(lVar4,9,uVar9), iVar2 != 0)) goto LAB_00445fe0;
    FUN_004280bc(2,"nl80211: KEY_DATA",param_9,param_10);
LAB_00446134:
    if (param_7 != 0 && param_8 != 0) {
      iVar2 = nla_put(lVar4,10,param_8 & 0xffffffff,param_7);
      if (iVar2 != 0) goto LAB_00445fe0;
      FUN_00428090(2,"nl80211: KEY_SEQ",param_7,param_8);
    }
    if (param_4 != (undefined1 *)0x0) {
      iVar2 = FUN_00440970(param_4);
      if (iVar2 == 0) {
        FUN_00427ff0(2,"   addr=%02x:%02x:%02x:%02x:%02x:%02x",*param_4,param_4[1],param_4[2],
                     param_4[3],param_4[4],param_4[5]);
        iVar2 = nla_put(lVar4,6,6,param_4);
        if (iVar2 != 0) goto LAB_00445fe0;
        if ((param_5 != 0 && param_3 != 1) && (param_6 == 0)) {
          FUN_00427ff0(2,"   RSN IBSS RX GTK");
          iVar2 = nla_put_u32(lVar4,0x37,0);
          if (iVar2 != 0) goto LAB_00445fe0;
        }
      }
      else {
        FUN_00427ff0(2,"   broadcast key");
        lVar6 = nla_nest_start(lVar4,0x6e);
        if ((lVar6 == 0) || (iVar2 = nla_put_flag(lVar4,2), iVar2 != 0)) goto LAB_00445fe0;
        nla_nest_end(lVar4,lVar6);
      }
    }
    iVar2 = nla_put_u8(lVar4,8,param_5 & 0xff);
    if (iVar2 != 0) goto LAB_00445fe0;
    iVar2 = FUN_0044497c(param_2,lVar4,0,-(ulong)(param_9 != 0));
    if ((iVar2 == -0x43 || iVar2 == -2) && (param_3 == 0)) {
      iVar2 = 0;
    }
    else if (iVar2 != 0) {
      pcVar5 = strerror(-iVar2);
      FUN_00427ff0(2,"nl80211: set_key failed; err=%d %s)",iVar2,pcVar5);
    }
    if (iVar2 != 0 || param_6 == 0) {
      return iVar2;
    }
    if (param_3 == 0) {
      return 0;
    }
    if (((*(int *)(param_2 + 0x2e8) == 3 || *(int *)(param_2 + 0x2e8) == 9) &&
        (param_4 != (undefined1 *)0x0)) && (iVar2 = FUN_00440970(param_4), iVar2 == 0)) {
      return 0;
    }
    lVar4 = FUN_004449c4(param_2,uVar1,0,10);
    if (lVar4 != 0) {
      iVar2 = nla_put_u8(lVar4,8,param_5 & 0xff);
      if (iVar2 == 0) {
        uVar3 = 0x28;
        if (2 < param_3 - 0xbU && param_3 != 4) {
          uVar3 = 0xb;
        }
        iVar2 = nla_put_flag(lVar4,uVar3);
        if (iVar2 == 0) {
          if (param_4 != (undefined1 *)0x0) {
            iVar2 = FUN_00440970(param_4);
            if (iVar2 == 0) {
              lVar6 = nla_nest_start(lVar4,0x6e);
              if (lVar6 == 0) goto LAB_00445fe0;
              uVar8 = 1;
            }
            else {
              lVar6 = nla_nest_start(lVar4,0x6e);
              if (lVar6 == 0) goto LAB_00445fe0;
              uVar8 = 2;
            }
            iVar2 = nla_put_flag(lVar4,uVar8);
            if (iVar2 != 0) goto LAB_00445fe0;
            nla_nest_end(lVar4,lVar6);
          }
          iVar2 = FUN_0044497c(param_2,lVar4,0,0);
          if (iVar2 == -2) {
            return 0;
          }
          if (iVar2 == 0) {
            return 0;
          }
          pcVar5 = strerror(-iVar2);
          pcVar7 = "nl80211: set_key default failed; err=%d %s)";
LAB_00446054:
          FUN_00427ff0(2,pcVar7,iVar2,pcVar5);
          return iVar2;
        }
      }
      goto LAB_00445fe0;
    }
  }
LAB_00446378:
  lVar4 = 0;
LAB_00445fe0:
  FUN_00443224(lVar4);
  nlmsg_free(lVar4);
  return -0x69;
}

