// 功能：功能未能确认；可见对 nla_put、memcpy 的调用。
// rea decompile_all
// name: FUN_004b7c54
// address: 0x4b7c54
// body: available
// range: 0x4b7c54-0x4b820b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4b80ac to 0x4b0e24 FUN_004b0e24 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004b7c54(long *param_1,undefined8 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  long lVar7;
  undefined1 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  byte bVar14;
  
  lVar12 = *param_1;
  FUN_004aeb54();
  if (*(int *)(param_2 + 0xf) == 2) {
    if (*(int *)((long)param_2 + 0xec) == 0) {
      iVar4 = 3;
    }
    else {
      iVar4 = 9;
      FUN_004161dc(2,"nl80211: Setup AP operations for P2P group (GO)");
    }
    iVar2 = *(int *)(lVar12 + 0x2e8);
    iVar3 = FUN_004b5be0(*(undefined8 *)(lVar12 + 0x3d8),iVar4);
    if (iVar3 == 0) {
      if (*(int *)((long)param_2 + 0x24) == 0) {
        return 0;
      }
      iVar3 = FUN_004b0414(*(undefined8 *)(lVar12 + 0x3d8),param_2 + 4,0);
      if (iVar3 == 0) {
        return 0;
      }
      if (iVar2 != iVar4) {
        FUN_004b5be0(*(undefined8 *)(lVar12 + 0x3d8),iVar2);
      }
    }
    FUN_004bd8a4(lVar12);
  }
  else {
    if (*(int *)(param_2 + 0xf) == 1) {
      uVar13 = 0xffffffff;
      FUN_004161dc(2,"nl80211: Join IBSS (ifindex=%d)",*(undefined4 *)(lVar12 + 0x60));
      iVar4 = FUN_004b4e2c(*(undefined8 *)(lVar12 + 0x3d8),1,param_2 + 4);
      bVar14 = 0;
      if (iVar4 != 0) {
        FUN_004161dc(3,"nl80211: Failed to set interface into IBSS mode");
        return 0xffffffff;
      }
      while (((lVar7 = FUN_004afe54(lVar12,0,0x2b), lVar7 != 0 && (param_2[2] != 0)) &&
             ((ulong)param_2[3] < 0x21))) {
        FUN_00416304(2,"  * SSID");
        iVar4 = nla_put(lVar7,0x34,*(undefined4 *)(param_2 + 3),param_2[2]);
        if (iVar4 != 0) break;
        memcpy((void *)(lVar12 + 0x2c0),(void *)param_2[2],param_2[3]);
        *(undefined8 *)(lVar12 + 0x2e0) = param_2[3];
        iVar4 = FUN_004aae50(lVar7,param_2 + 4);
        if (iVar4 < 0) break;
        iVar4 = *(int *)((long)param_2 + 0x4c);
        if (0 < iVar4) {
          FUN_004161dc(2,"  * beacon_int=%d",iVar4);
          iVar4 = nla_put_u32(lVar7,0xc,iVar4);
          if (iVar4 != 0) break;
        }
        uVar5 = FUN_004ab86c(param_2,lVar7);
        uVar13 = (ulong)uVar5;
        if (uVar5 != 0) break;
        puVar8 = (undefined1 *)*param_2;
        if ((puVar8 != (undefined1 *)0x0) && (*(int *)((long)param_2 + 0xf4) != 0)) {
          FUN_004161dc(2,"  * BSSID=%02x:%02x:%02x:%02x:%02x:%02x",*puVar8,puVar8[1],puVar8[2],
                       puVar8[3],puVar8[4],puVar8[5]);
          iVar4 = nla_put(lVar7,6,6,*param_2);
          if (iVar4 != 0) break;
        }
        if (*(int *)(param_2 + 0x1f) != 0) {
          FUN_004161dc(2,"  * fixed_freq");
          iVar4 = nla_put_flag(lVar7,0x3c);
          if (iVar4 != 0) break;
        }
        iVar4 = *(int *)(param_2 + 0xe);
        if (((iVar4 == 0x80 || iVar4 == 1) || iVar4 == 2) || (iVar4 == 0x100)) {
          FUN_004161dc(2,"  * control port");
          iVar4 = nla_put_flag(lVar7,0x44);
          if (iVar4 != 0) break;
        }
        if (param_2[10] != 0) {
          FUN_004162a8(2,"  * Extra IEs for Beacon/Probe Response frames",param_2[10],param_2[0xb]);
          iVar4 = nla_put(lVar7,0x2a,*(undefined4 *)(param_2 + 0xb),param_2[10]);
          if (iVar4 != 0) break;
        }
        uVar5 = FUN_004ab6bc(lVar7,param_2);
        uVar13 = (ulong)uVar5;
        if ((int)uVar5 < 0) break;
        uVar5 = FUN_004ae950(lVar12,lVar7,0,0);
        uVar13 = (ulong)uVar5;
        if (uVar5 == 0) {
          pcVar9 = "nl80211: Join IBSS request sent successfully";
          goto LAB_004b7fe0;
        }
        pcVar9 = strerror(-uVar5);
        bVar1 = (bool)(bVar14 ^ 1);
        FUN_004161dc(2,"nl80211: Join IBSS failed: ret=%d (%s)",uVar13,pcVar9);
        if (uVar5 != 0xffffff8e) {
          bVar1 = false;
        }
        if (!bVar1) goto LAB_004b8204;
        FUN_004161dc(2,"nl80211: Retry IBSS join after forced leave");
        FUN_004b5be8(lVar12,0);
        uVar13 = 0xffffff8e;
        bVar14 = 1;
        nlmsg_free(0);
      }
      goto LAB_004b7dec;
    }
    if (((uint)*(undefined8 *)(lVar12 + 0x88) >> 5 & 1) == 0) {
      uVar6 = 2;
      if (*(int *)((long)param_2 + 0xec) != 0) {
        uVar6 = 8;
      }
      iVar4 = FUN_004b5be0(param_1,uVar6);
      if (-1 < iVar4) {
        if ((*(uint *)((long)param_2 + 0x74) >> 4 & 1) == 0) {
          lVar7 = 0;
          *(byte *)((long)param_1 + 0x42) = *(byte *)((long)param_1 + 0x42) & 0xfe;
        }
        else {
          lVar7 = param_1[0xe];
          *(byte *)((long)param_1 + 0x42) = *(byte *)((long)param_1 + 0x42) | 1;
        }
        puVar10 = (undefined4 *)*param_2;
        if (puVar10 == (undefined4 *)0x0) {
          *(undefined4 *)(lVar12 + 0x2aa) = 0;
          *(undefined2 *)(lVar12 + 0x2ae) = 0;
        }
        else {
          *(undefined4 *)(lVar12 + 0x2aa) = *puVar10;
          *(undefined4 *)(lVar12 + 0x2ac) = *(undefined4 *)((long)puVar10 + 2);
        }
        uVar5 = FUN_004b0e24(lVar12,param_2,lVar7);
        if (uVar5 != 0xffffff8e) {
          return (ulong)uVar5;
        }
        FUN_004161dc(2,"nl80211: Explicitly disconnecting before reassociation attempt");
        iVar4 = FUN_004b4760(lVar12,2,lVar7);
        if (iVar4 == 0) {
          uVar13 = FUN_004b0e24(lVar12,param_2,lVar7);
          return uVar13;
        }
      }
    }
    else {
      FUN_004ae920(lVar12);
      FUN_004161dc(2,"nl80211: Associate (ifindex=%d)",*(undefined4 *)(lVar12 + 0x60));
      lVar7 = FUN_004afe54(lVar12,0,0x26);
      if (lVar7 != 0) {
        uVar5 = FUN_004ad4ac(lVar12,param_2,lVar7);
        uVar13 = (ulong)uVar5;
        if ((uVar5 == 0) &&
           ((*(int *)((long)param_2 + 0xc4) != 2 || (iVar4 = nla_put_u32(lVar7,0x42,1), iVar4 == 0))
           )) {
          if (param_2[0x24] != 0) {
            FUN_004161dc(2,"  * FILS KEK (len=%u)",*(undefined4 *)(param_2 + 0x25));
            iVar4 = nla_put(lVar7,0xf2,*(undefined4 *)(param_2 + 0x25),param_2[0x24]);
            if (iVar4 != 0) goto LAB_004b7dec;
          }
          if (param_2[0x26] != 0) {
            FUN_004162a8(2,"  * FILS nonces (for AAD)",param_2[0x26],param_2[0x27]);
            iVar4 = nla_put(lVar7,0xf3,*(undefined4 *)(param_2 + 0x27),param_2[0x26]);
            if (iVar4 != 0) goto LAB_004b7dec;
          }
          uVar5 = FUN_004ae950(lVar12,lVar7,0,0);
          uVar13 = (ulong)uVar5;
          if (uVar5 == 0) {
            pcVar9 = "nl80211: Association request send successfully";
LAB_004b7fe0:
            FUN_004161dc(2,pcVar9);
          }
          else {
            uVar11 = *(undefined8 *)(lVar12 + 0x58);
            pcVar9 = strerror(-uVar5);
            FUN_0041654c(uVar11,2,"nl80211: MLME command failed (assoc): ret=%d (%s)",uVar13,pcVar9)
            ;
            FUN_004bf0b8(lVar12);
          }
LAB_004b8204:
          lVar7 = 0;
        }
LAB_004b7dec:
        nlmsg_free(lVar7);
        return uVar13;
      }
    }
  }
  return 0xffffffff;
}

