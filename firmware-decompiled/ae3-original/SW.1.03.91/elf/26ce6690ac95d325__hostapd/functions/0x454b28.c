// 功能：功能未能确认；可见对 nla_put_u32、nla_nest_start 的调用。
// rea decompile_all
// name: FUN_00454b28
// address: 0x454b28
// body: available
// range: 0x454b28-0x454f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00454b28(long *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  int *piVar10;
  undefined2 local_8;
  
  lVar7 = *param_1;
  FUN_00428244(*(undefined8 *)(lVar7 + 0x58),2,"nl80211: sched_scan request");
  if ((*(uint *)(param_2 + 0x150) == 0) || (*(uint *)(lVar7 + 0xa0) < *(uint *)(param_2 + 0x150))) {
    FUN_00427ff0(5,"nl80211: Invalid number of sched scan plans: %u");
    return -1;
  }
  lVar3 = FUN_00453e7c(param_1,0x4b,param_2);
  if (lVar3 != 0) {
    piVar10 = *(int **)(param_2 + 0x148);
    if (*(int *)(lVar7 + 0xa8) == 0) {
      iVar2 = nla_put_u32(lVar3,0x77,*piVar10 * 1000);
      if (iVar2 == 0) {
LAB_00454cdc:
        if (((*(long *)(lVar7 + 0x3d0) != 0) &&
            ((int)*(long *)(lVar7 + 0x3d0) <= *(int *)(lVar7 + 0xb0))) ||
           (*(int *)(param_2 + 0x130) != 0)) {
          lVar4 = nla_nest_start(lVar3,0x84);
          if (lVar4 == 0) goto LAB_00454c60;
          for (uVar9 = 0; uVar9 < *(ulong *)(lVar7 + 0x3d0); uVar9 = uVar9 + 1) {
            lVar5 = *(long *)(lVar7 + 0x3c8) + uVar9 * 0x28;
            FUN_004280ec(1,"nl80211: Sched scan filter SSID",lVar5,*(undefined8 *)(lVar5 + 0x20));
            lVar5 = nla_nest_start(lVar3,(int)uVar9 + 1);
            if (((lVar5 == 0) ||
                (iVar2 = nla_put(lVar3,1,*(undefined4 *)
                                          (*(long *)(lVar7 + 0x3c8) + uVar9 * 0x28 + 0x20)),
                iVar2 != 0)) ||
               ((*(int *)(param_2 + 0x130) != 0 && (iVar2 = nla_put_u32(lVar3,2), iVar2 != 0))))
            goto LAB_00454c60;
            nla_nest_end(lVar3,lVar5);
          }
          if (*(int *)(param_2 + 0x130) != 0) {
            lVar5 = nla_nest_start(lVar3,0);
            if ((lVar5 == 0) ||
               (iVar2 = nla_put_u32(lVar3,2,*(undefined4 *)(param_2 + 0x130)), iVar2 != 0))
            goto LAB_00454c60;
            FUN_00427ff0(1,"nl80211: Sched scan RSSI filter %d dBm",*(undefined4 *)(param_2 + 0x130)
                        );
            nla_nest_end(lVar3,lVar5);
          }
          nla_nest_end(lVar3,lVar4);
        }
        if ((*(byte *)(param_2 + 0x16a) >> 1 & 1) != 0) {
          local_8 = 0;
          FUN_00427ff0(2,"nl80211: Relative RSSI: %d",(long)*(char *)(param_2 + 0x16b));
          iVar2 = nla_put_u32(lVar3,0xf6,(long)*(char *)(param_2 + 0x16b));
          if (iVar2 != 0) goto LAB_00454c60;
          if (*(char *)(param_2 + 0x170) != '\0') {
            if (*(int *)(param_2 + 0x16c) == 1) {
              local_8._0_1_ = 1;
            }
            else {
              if (*(int *)(param_2 + 0x16c) != 2) goto LAB_00454dd4;
              local_8._0_1_ = 0;
            }
            local_8 = CONCAT11(*(char *)(param_2 + 0x170),(undefined1)local_8);
            iVar2 = nla_put(lVar3,0xf7,2,&local_8);
            if (iVar2 != 0) goto LAB_00454c60;
          }
        }
LAB_00454dd4:
        if ((*(int *)(param_2 + 0x154) == 0) || (iVar2 = nla_put_u32(lVar3,0xdc), iVar2 == 0)) {
          iVar2 = FUN_0044497c(lVar7,lVar3,0,0);
          if (iVar2 == 0) {
            FUN_00427ff0(2,"nl80211: Sched scan requested (ret=%d)",0);
          }
          else {
            pcVar6 = strerror(-iVar2);
            FUN_00427ff0(2,"nl80211: Sched scan start failed: ret=%d (%s)",iVar2,pcVar6);
          }
          lVar3 = 0;
          goto LAB_00454f0c;
        }
      }
    }
    else {
      lVar4 = nla_nest_start(lVar3,0xe1);
      if (lVar4 != 0) {
        uVar9 = 0;
        while (uVar8 = (uint)uVar9, uVar8 < *(uint *)(param_2 + 0x150)) {
          lVar5 = nla_nest_start(lVar3,uVar8 + 1);
          if (lVar5 == 0) goto LAB_00454c60;
          uVar1 = piVar10[uVar9 * 2];
          if ((uVar1 == 0) || (*(uint *)(lVar7 + 0xa4) < uVar1)) {
            pcVar6 = "nl80211: sched scan plan no. %u: Invalid interval: %u";
LAB_00454c58:
            FUN_00427ff0(2,pcVar6,uVar9,uVar1);
            goto LAB_00454c60;
          }
          iVar2 = nla_put_u32(lVar3,1);
          if (iVar2 != 0) goto LAB_00454c60;
          uVar1 = piVar10[uVar9 * 2 + 1];
          if (*(uint *)(lVar7 + 0xa8) < uVar1) {
            pcVar6 = "nl80211: sched scan plan no. %u: Invalid number of iterations: %u";
            goto LAB_00454c58;
          }
          if ((uVar1 != 0) && (iVar2 = nla_put_u32(lVar3,2), iVar2 != 0)) goto LAB_00454c60;
          nla_nest_end(lVar3,lVar5);
          if (piVar10[uVar9 * 2 + 1] == 0) break;
          uVar9 = (ulong)(uVar8 + 1);
        }
        if (uVar8 == *(int *)(param_2 + 0x150) - 1U) {
          nla_nest_end(lVar3,lVar4);
          goto LAB_00454cdc;
        }
        FUN_00427ff0(2,
                     "nl80211: All sched scan plans but the last must specify number of iterations")
        ;
      }
    }
  }
LAB_00454c60:
  iVar2 = -1;
LAB_00454f0c:
  nlmsg_free(lVar3);
  return iVar2;
}

