// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0041d50c
// address: 0x41d50c
// body: available
// range: 0x41d50c-0x41dde7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041d50c(long *param_1)

{
  uint uVar1;
  byte bVar2;
  size_t sVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  char *pcVar8;
  long *plVar9;
  size_t local_8;
  
  if (param_1 == (long *)0x0) {
    return 0;
  }
  if ((*(byte *)(param_1 + 0x58) >> 1 & 1) == 0) {
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 2;
    while ((*(byte *)(param_1 + 0x58) >> 2 & 1) == 0) {
      plVar9 = (long *)*param_1;
      *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfe;
      *(undefined4 *)(*plVar9 + 0xcc) = 0;
      if (*(int *)((long)param_1 + 0x24) != 0) {
switchD_0041d7a0_caseD_2:
        FUN_0041d3ec(param_1);
        goto switchD_0041d7a0_default;
      }
      if (*(int *)((long)param_1 + 0x34) != 0) {
        pcVar8 = "WPA_PTK: sm->Disconnect";
        uVar7 = 0;
LAB_0041d614:
        FUN_0041b8d8(plVar9,param_1 + 2,uVar7,pcVar8);
LAB_0041d618:
        FUN_0041b3f0(param_1);
        goto switchD_0041d7a0_default;
      }
      if ((int)param_1[5] != 0) goto switchD_0041d7a0_caseD_1;
      if (*(int *)((long)param_1 + 0x2c) != 0) {
        *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
        FUN_00427ff0(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state AUTHENTICATION",
                     (char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
                     *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13),
                     *(undefined1 *)((long)param_1 + 0x14),*(undefined1 *)((long)param_1 + 0x15));
        *(undefined4 *)((long)param_1 + 0x1c) = 3;
        memset(param_1 + 0x23,0,0x110);
        *(undefined4 *)(param_1 + 0x45) = 0;
        FUN_0041a7e0(*param_1,param_1 + 2,3,1);
        FUN_0041a7e0(*param_1,param_1 + 2,0,1);
        *(undefined4 *)((long)param_1 + 0x2c) = 0;
        goto switchD_0041d7a0_default;
      }
      if ((int)param_1[6] != 0) {
switchD_0041d7a0_caseD_3:
        FUN_0041b0c0(param_1);
        goto switchD_0041d7a0_default;
      }
      if ((int)param_1[0x54] != 0) {
        iVar4 = FUN_0045c8ac((long)param_1 + 0x5c,0x20);
        if (iVar4 == 0) {
          FUN_00428090(2,"WPA: Assign new ANonce",(long)param_1 + 0x5c,0x20);
          *(undefined4 *)((long)param_1 + 0x3c) = 0;
          goto LAB_0041d778;
        }
        FUN_00427ff0(5,"WPA: Failed to get random data for ANonce");
        *(undefined4 *)((long)param_1 + 0x34) = 1;
switchD_0041d7a0_caseD_1:
        FUN_0041b064(param_1);
        goto switchD_0041d7a0_default;
      }
      switch(*(undefined4 *)((long)param_1 + 0x1c)) {
      case 1:
        goto switchD_0041d7a0_caseD_1;
      case 2:
        goto switchD_0041d7a0_caseD_2;
      case 3:
        goto switchD_0041d7a0_caseD_3;
      case 4:
        if ((*(uint *)(param_1 + 0x5d) & 0x13fc0a1) == 0) {
LAB_0041d7e0:
          uVar1 = *(uint *)(param_1 + 0x5d);
          if (((uVar1 & 0xd42) == 0) && (uVar1 != 0x400000)) {
            if (uVar1 == 0x800000) goto LAB_0041d7d4;
          }
          else {
            *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
            FUN_00427ff0(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state INITPSK",
                         (char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
                         *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13)
                         ,*(undefined1 *)((long)param_1 + 0x14),
                         *(undefined1 *)((long)param_1 + 0x15));
            *(undefined4 *)((long)param_1 + 0x1c) = 6;
            plVar9 = (long *)FUN_0041a7f8(*param_1,param_1 + 2,(long)param_1 + 0x16,0,&local_8);
            sVar3 = local_8;
            if (plVar9 != (long *)0x0) {
              memcpy((void *)((long)param_1 + 0xc4),plVar9,local_8);
              *(int *)((long)param_1 + 0x104) = (int)sVar3;
              lVar6 = plVar9[1];
              param_1[0x60] = *plVar9;
              param_1[0x61] = lVar6;
              lVar6 = plVar9[3];
              param_1[0x62] = plVar9[2];
              param_1[99] = lVar6;
              param_1[0x68] = 0x20;
            }
            *(undefined4 *)((long)param_1 + 0x2cc) = 0;
          }
        }
        else {
          if ((*(code **)(plVar9[0x2a] + 0x28) == (code *)0x0) ||
             (iVar4 = (**(code **)(plVar9[0x2a] + 0x28))(plVar9[0x2b],param_1 + 2,4), iVar4 < 1))
          goto LAB_0041d7e0;
LAB_0041d7d4:
          FUN_0041b208(param_1);
        }
        break;
      case 5:
        if ((*(code **)(plVar9[0x2a] + 0x28) == (code *)0x0) ||
           (iVar4 = (**(code **)(plVar9[0x2a] + 0x28))(plVar9[0x2b],param_1 + 2,5), iVar4 < 1)) {
          pcVar8 = "INITPMK - keyAvailable = false";
          uVar7 = 1;
          *(int *)(plVar9 + 7) = (int)plVar9[7] + 1;
          plVar9 = (long *)*param_1;
          goto LAB_0041d614;
        }
        goto LAB_0041d778;
      case 6:
        lVar6 = FUN_0041a7f8(plVar9,param_1 + 2,(long)param_1 + 0x16,0,0);
        if (lVar6 == 0) {
          FUN_0041b8d8(*param_1,param_1 + 2,1,"no PSK configured for the STA");
          *(int *)(plVar9 + 7) = (int)plVar9[7] + 1;
          goto LAB_0041d618;
        }
LAB_0041d778:
        FUN_0041cd60(param_1);
        break;
      case 7:
        if ((((int)param_1[9] == 0) || ((int)param_1[10] != 0)) ||
           (*(int *)((long)param_1 + 0x4c) == 0)) {
          if (*(uint *)((long)plVar9 + 100) < *(uint *)((long)param_1 + 0x3c)) {
            pcVar8 = "PTKSTART: Retry limit %u reached";
            *(int *)(plVar9 + 7) = (int)plVar9[7] + 1;
LAB_0041d978:
            FUN_0041ba4c(plVar9,param_1 + 2,0,pcVar8);
            goto LAB_0041d618;
          }
LAB_0041d9f0:
          if (*(int *)((long)param_1 + 0x44) != 0) goto LAB_0041d778;
        }
        else {
LAB_0041d948:
          FUN_0041bb34(param_1);
        }
        break;
      case 8:
        if (*(int *)((long)param_1 + 0x54) == 0) {
          if ((((int)param_1[9] == 0) || ((int)param_1[10] != 0)) ||
             (*(int *)((long)param_1 + 0x4c) == 0)) goto LAB_0041d9f0;
          goto LAB_0041d948;
        }
        *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
        FUN_00427ff0(2,
                     "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state PTKCALCNEGOTIATING2"
                     ,(char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
                     *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13),
                     *(undefined1 *)((long)param_1 + 0x14),*(undefined1 *)((long)param_1 + 0x15));
        *(undefined4 *)((long)param_1 + 0x3c) = 0;
        *(undefined4 *)((long)param_1 + 0x1c) = 9;
        break;
      case 9:
switchD_0041d7a0_caseD_9:
        FUN_0041cf24(param_1);
        break;
      case 10:
        if ((*(byte *)(param_1 + 0x58) >> 6 & 1) != 0) goto LAB_0041d948;
        if (((((int)param_1[9] == 0) || ((int)param_1[10] != 0)) ||
            (*(int *)((long)param_1 + 0x4c) == 0)) || (*(int *)((long)param_1 + 0x54) == 0)) {
          if ((*(uint *)((long)plVar9 + 100) < *(uint *)((long)param_1 + 0x3c)) ||
             (((int)plVar9[0xd] != 0 && (1 < *(uint *)((long)param_1 + 0x3c))))) {
            pcVar8 = "PTKINITNEGOTIATING: Retry limit %u reached";
            *(int *)(plVar9 + 7) = (int)plVar9[7] + 1;
            goto LAB_0041d978;
          }
          if (*(int *)((long)param_1 + 0x44) != 0) goto switchD_0041d7a0_caseD_9;
        }
        else {
          plVar9 = param_1 + 2;
          *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
          FUN_00427ff0(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state PTKINITDONE",
                       (char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
                       *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13),
                       *(undefined1 *)((long)param_1 + 0x14),*(undefined1 *)((long)param_1 + 0x15));
          *(undefined4 *)(param_1 + 9) = 0;
          *(undefined4 *)((long)param_1 + 0x1c) = 0xb;
          if ((int)param_1[0x47] != 0) {
            uVar5 = FUN_0042d550(*(undefined4 *)((long)param_1 + 0x2e4));
            iVar4 = FUN_0042cd58(*(undefined4 *)((long)param_1 + 0x2e4));
            iVar4 = FUN_0041a814(*param_1,0,uVar5,plVar9,0,param_1 + 0x2f,(long)iVar4);
            if (iVar4 != 0) {
              FUN_0041ae7c(*param_1,plVar9,2);
              break;
            }
            *(undefined4 *)((long)param_1 + 0x22c) = 1;
            if (*(int *)(*param_1 + 0x5c) != 0) {
              FUN_00426024(FUN_0041ded4,*param_1,param_1);
              FUN_00425ee4(*(undefined4 *)(*param_1 + 0x5c),0,FUN_0041ded4,*param_1,param_1);
            }
            uVar1 = *(uint *)(param_1 + 0x5d);
            if ((((uVar1 & 0xd42) != 0) || (uVar1 == 0x800000)) || (uVar1 == 0x400000)) {
              FUN_0041a7e0(*param_1,plVar9,2,1);
            }
          }
          FUN_0041a7e0(*param_1,plVar9,1);
          FUN_0041a7e0(*param_1,plVar9,5,0);
          FUN_0041a7e0(*param_1,plVar9,6,1);
          if ((int)param_1[0x5c] == 1) {
            *(undefined4 *)((long)param_1 + 0x29c) = 1;
          }
          else {
            *(undefined4 *)((long)param_1 + 0x2a4) = 1;
          }
          pcVar8 = "RSN";
          if ((int)param_1[0x5c] == 1) {
            pcVar8 = "WPA";
          }
          FUN_0041ba4c(*param_1,plVar9,1,"pairwise key handshake completed (%s)",pcVar8);
          FUN_0043ec8c(*param_1,plVar9);
        }
      }
switchD_0041d7a0_default:
      if ((*(byte *)(param_1 + 0x58) >> 2 & 1) != 0) break;
      if ((*(int *)((long)param_1 + 0x24) == 0) && ((int)param_1[0x55] == 0)) {
        switch((int)param_1[4]) {
        case 0:
          if ((int)param_1[0xb] == 0) {
            if ((int)param_1[0x5c] == 1) {
              iVar4 = *(int *)((long)param_1 + 0x29c);
LAB_0041dc48:
              if (iVar4 != 0) goto LAB_0041dc4c;
            }
          }
          else {
LAB_0041dc4c:
            FUN_0041cb28(param_1);
          }
          break;
        case 1:
          if (((((int)param_1[9] == 0) || ((int)param_1[10] != 0)) ||
              (*(int *)((long)param_1 + 0x4c) != 0)) || (*(int *)((long)param_1 + 0x54) == 0)) {
            if ((*(uint *)(param_1 + 8) <= *(uint *)(*param_1 + 0x60)) &&
               ((*(int *)(*param_1 + 0x68) == 0 || (*(uint *)(param_1 + 8) < 2)))) {
              iVar4 = *(int *)((long)param_1 + 0x44);
              goto LAB_0041dc48;
            }
            *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
            FUN_00427ff0(2,
                         "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK_GROUP entering state KEYERROR",
                         (char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
                         *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13)
                         ,*(undefined1 *)((long)param_1 + 0x14),
                         *(undefined1 *)((long)param_1 + 0x15));
            *(undefined4 *)(param_1 + 4) = 3;
            if ((int)param_1[0xb] != 0) {
              *(int *)(param_1[1] + 0x10) = *(int *)(param_1[1] + 0x10) + -1;
            }
            pcVar8 = "RSN";
            if ((int)param_1[0x5c] == 1) {
              pcVar8 = "WPA";
            }
            uVar5 = *(undefined4 *)(*param_1 + 0x60);
            *(undefined4 *)((long)param_1 + 0x34) = 1;
            *(undefined4 *)(param_1 + 0xb) = 0;
            FUN_0041ba4c(*param_1,param_1 + 2,1,"group key handshake failed (%s) after %u tries",
                         pcVar8,uVar5);
          }
          else {
            *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
            FUN_00427ff0(2,
                         "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK_GROUP entering state REKEYESTABLISHED"
                         ,(char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
                         *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13)
                         ,*(undefined1 *)((long)param_1 + 0x14),
                         *(undefined1 *)((long)param_1 + 0x15));
            *(undefined4 *)(param_1 + 9) = 0;
            *(undefined4 *)(param_1 + 4) = 2;
            if ((int)param_1[0xb] != 0) {
              *(int *)(param_1[1] + 0x10) = *(int *)(param_1[1] + 0x10) + -1;
            }
            *(undefined4 *)(param_1 + 8) = 0;
            pcVar8 = "RSN";
            if ((int)param_1[0x5c] == 1) {
              pcVar8 = "WPA";
            }
            *(undefined4 *)(param_1 + 0xb) = 0;
            FUN_0041ba4c(*param_1,param_1 + 2,1,"group key handshake completed (%s)",pcVar8);
            *(undefined4 *)((long)param_1 + 0x2a4) = 1;
          }
          break;
        case 2:
        case 3:
          FUN_0041aff8(param_1);
        }
      }
      else {
        FUN_0041aff8(param_1);
        *(undefined4 *)(param_1 + 0x55) = 0;
      }
      if (((*(byte *)(param_1 + 0x58) >> 2 & 1) != 0) ||
         ((FUN_0041b6ec(*param_1,param_1[1]), (*(byte *)(param_1 + 0x58) & 1) == 0 &&
          (*(int *)(*(long *)*param_1 + 0xcc) == 0)))) break;
    }
    bVar2 = *(byte *)(param_1 + 0x58);
    *(byte *)(param_1 + 0x58) = bVar2 & 0xfd;
    if ((bVar2 >> 2 & 1) != 0) {
      FUN_00427ff0(2,
                   "WPA: Completing pending STA state machine deinit for %02x:%02x:%02x:%02x:%02x:%02x"
                   ,(char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
                   *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13),
                   *(undefined1 *)((long)param_1 + 0x14),*(undefined1 *)((long)param_1 + 0x15));
      FUN_0041af90(param_1);
      return 1;
    }
  }
  else {
    FUN_00427ff0(5,"WPA: wpa_sm_step() called recursively");
  }
  return 0;
}

