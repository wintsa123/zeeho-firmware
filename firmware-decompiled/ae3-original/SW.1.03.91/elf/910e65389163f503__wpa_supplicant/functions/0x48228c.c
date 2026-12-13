// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0048228c
// address: 0x48228c
// body: available
// range: 0x48228c-0x482b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0048228c(long *param_1)

{
  undefined *puVar1;
  uint uVar2;
  byte bVar3;
  size_t sVar4;
  int iVar5;
  undefined4 uVar6;
  void *__src;
  long lVar7;
  undefined8 uVar8;
  char *pcVar9;
  code *pcVar10;
  long *plVar11;
  size_t local_8;
  
  if (param_1 == (long *)0x0) {
    return 0;
  }
  if ((*(byte *)(param_1 + 0x58) >> 1 & 1) == 0) {
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 2;
    while ((*(byte *)(param_1 + 0x58) >> 2 & 1) == 0) {
      plVar11 = (long *)*param_1;
      *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfe;
      *(undefined4 *)(*plVar11 + 0xcc) = 0;
      if (*(int *)((long)param_1 + 0x24) != 0) {
switchD_00482520_caseD_2:
        FUN_0048216c(param_1);
        goto switchD_00482520_default;
      }
      if (*(int *)((long)param_1 + 0x34) != 0) {
        pcVar9 = "WPA_PTK: sm->Disconnect";
        uVar8 = 0;
LAB_00482394:
        FUN_00480880(plVar11,param_1 + 2,uVar8,pcVar9);
LAB_00482398:
        FUN_0048019c(param_1);
        goto switchD_00482520_default;
      }
      if ((int)param_1[5] != 0) goto switchD_00482520_caseD_1;
      if (*(int *)((long)param_1 + 0x2c) != 0) {
        *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
        FUN_004161dc(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state AUTHENTICATION",
                     (char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
                     *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13),
                     *(undefined1 *)((long)param_1 + 0x14),*(undefined1 *)((long)param_1 + 0x15));
        *(undefined4 *)((long)param_1 + 0x1c) = 3;
        memset(param_1 + 0x23,0,0x110);
        *(undefined4 *)(param_1 + 0x45) = 0;
        FUN_0047fa98(*param_1,param_1 + 2,3,1);
        FUN_0047fa98(*param_1,param_1 + 2,0,1);
        *(undefined4 *)((long)param_1 + 0x2c) = 0;
        goto switchD_00482520_default;
      }
      if ((int)param_1[6] != 0) {
switchD_00482520_caseD_3:
        FUN_004803fc(param_1);
        goto switchD_00482520_default;
      }
      if ((int)param_1[0x54] != 0) {
        iVar5 = FUN_00488158((long)param_1 + 0x5c,0x20);
        if (iVar5 == 0) {
          FUN_004162a8(2,"WPA: Assign new ANonce",(long)param_1 + 0x5c,0x20);
          *(undefined4 *)((long)param_1 + 0x3c) = 0;
          goto LAB_004824f8;
        }
        FUN_004161dc(5,"WPA: Failed to get random data for ANonce");
        *(undefined4 *)((long)param_1 + 0x34) = 1;
switchD_00482520_caseD_1:
        FUN_0047ffb4(param_1);
        goto switchD_00482520_default;
      }
      switch(*(undefined4 *)((long)param_1 + 0x1c)) {
      case 1:
        goto switchD_00482520_caseD_1;
      case 2:
        goto switchD_00482520_caseD_2;
      case 3:
        goto switchD_00482520_caseD_3;
      case 4:
        if ((*(uint *)(param_1 + 0x5d) & 0x13fc0a1) == 0) {
LAB_00482560:
          uVar2 = *(uint *)(param_1 + 0x5d);
          if (((uVar2 & 0xd42) == 0) && (uVar2 != 0x400000)) {
            if (uVar2 == 0x800000) goto LAB_00482554;
          }
          else {
            *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
            FUN_004161dc(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state INITPSK",
                         (char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
                         *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13)
                         ,*(undefined1 *)((long)param_1 + 0x14),
                         *(undefined1 *)((long)param_1 + 0x15));
            *(undefined4 *)((long)param_1 + 0x1c) = 6;
            __src = (void *)FUN_0047fab0(*param_1,param_1 + 2,(long)param_1 + 0x16,0,&local_8);
            sVar4 = local_8;
            if (__src != (void *)0x0) {
              memcpy((void *)((long)param_1 + 0xc4),__src,local_8);
              *(int *)((long)param_1 + 0x104) = (int)sVar4;
            }
            *(undefined4 *)((long)param_1 + 0x2cc) = 0;
          }
        }
        else {
          if ((*(code **)(plVar11[0x14] + 0x28) == (code *)0x0) ||
             (iVar5 = (**(code **)(plVar11[0x14] + 0x28))(plVar11[0x15],param_1 + 2,4), iVar5 < 1))
          goto LAB_00482560;
LAB_00482554:
          FUN_00480010(param_1);
        }
        break;
      case 5:
        if ((*(code **)(plVar11[0x14] + 0x28) == (code *)0x0) ||
           (iVar5 = (**(code **)(plVar11[0x14] + 0x28))(plVar11[0x15],param_1 + 2,5), iVar5 < 1)) {
          pcVar9 = "INITPMK - keyAvailable = false";
          uVar8 = 1;
          *(int *)(plVar11 + 7) = (int)plVar11[7] + 1;
          plVar11 = (long *)*param_1;
          goto LAB_00482394;
        }
        goto LAB_004824f8;
      case 6:
        lVar7 = FUN_0047fab0(plVar11,param_1 + 2,(long)param_1 + 0x16,0,0);
        if (lVar7 == 0) {
          FUN_00480880(*param_1,param_1 + 2,1,"no PSK configured for the STA");
          *(int *)(plVar11 + 7) = (int)plVar11[7] + 1;
          goto LAB_00482398;
        }
LAB_004824f8:
        FUN_00481bd4(param_1);
        break;
      case 7:
        if ((((int)param_1[9] == 0) || ((int)param_1[10] != 0)) ||
           (*(int *)((long)param_1 + 0x4c) == 0)) {
          if (*(uint *)(plVar11 + 0xc) < *(uint *)((long)param_1 + 0x3c)) {
            pcVar9 = "PTKSTART: Retry limit %u reached";
            *(int *)(plVar11 + 7) = (int)plVar11[7] + 1;
LAB_004826d8:
            FUN_004809f4(plVar11,param_1 + 2,0,pcVar9);
            goto LAB_00482398;
          }
LAB_00482750:
          if (*(int *)((long)param_1 + 0x44) != 0) goto LAB_004824f8;
        }
        else {
LAB_004826a8:
          FUN_00480adc(param_1);
        }
        break;
      case 8:
        if (*(int *)((long)param_1 + 0x54) == 0) {
          if ((((int)param_1[9] == 0) || ((int)param_1[10] != 0)) ||
             (*(int *)((long)param_1 + 0x4c) == 0)) goto LAB_00482750;
          goto LAB_004826a8;
        }
        *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
        FUN_004161dc(2,
                     "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state PTKCALCNEGOTIATING2"
                     ,(char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
                     *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13),
                     *(undefined1 *)((long)param_1 + 0x14),*(undefined1 *)((long)param_1 + 0x15));
        *(undefined4 *)((long)param_1 + 0x3c) = 0;
        *(undefined4 *)((long)param_1 + 0x1c) = 9;
        break;
      case 9:
switchD_00482520_caseD_9:
        FUN_00481d98(param_1);
        break;
      case 10:
        if ((*(byte *)(param_1 + 0x58) >> 6 & 1) != 0) goto LAB_004826a8;
        if (((((int)param_1[9] == 0) || ((int)param_1[10] != 0)) ||
            (*(int *)((long)param_1 + 0x4c) == 0)) || (*(int *)((long)param_1 + 0x54) == 0)) {
          if ((*(uint *)(plVar11 + 0xc) < *(uint *)((long)param_1 + 0x3c)) ||
             ((*(int *)((long)plVar11 + 100) != 0 && (1 < *(uint *)((long)param_1 + 0x3c))))) {
            pcVar9 = "PTKINITNEGOTIATING: Retry limit %u reached";
            *(int *)(plVar11 + 7) = (int)plVar11[7] + 1;
            goto LAB_004826d8;
          }
          if (*(int *)((long)param_1 + 0x44) != 0) goto switchD_00482520_caseD_9;
        }
        else {
          plVar11 = param_1 + 2;
          *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
          FUN_004161dc(2,"WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK entering state PTKINITDONE",
                       (char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
                       *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13),
                       *(undefined1 *)((long)param_1 + 0x14),*(undefined1 *)((long)param_1 + 0x15));
          *(undefined4 *)(param_1 + 9) = 0;
          *(undefined4 *)((long)param_1 + 0x1c) = 0xb;
          if ((int)param_1[0x47] != 0) {
            uVar6 = FUN_004268a4(*(undefined4 *)((long)param_1 + 0x2e4));
            iVar5 = FUN_004260ec(*(undefined4 *)((long)param_1 + 0x2e4));
            pcVar10 = *(code **)(*(long *)(*param_1 + 0xa0) + 0x40);
            if ((pcVar10 == (code *)0x0) ||
               (iVar5 = (*pcVar10)(*(undefined8 *)(*param_1 + 0xa8),0,uVar6,plVar11,0,param_1 + 0x2f
                                   ,(long)iVar5), iVar5 != 0)) {
              FUN_0047fd58(*param_1,plVar11,2);
              break;
            }
            *(undefined4 *)((long)param_1 + 0x22c) = 1;
            if (*(int *)(*param_1 + 0x58) != 0) {
              FUN_0041bce8(FUN_00482c38,*param_1,param_1);
              FUN_0041bba8(*(undefined4 *)(*param_1 + 0x58),0,FUN_00482c38,*param_1,param_1);
            }
            uVar2 = *(uint *)(param_1 + 0x5d);
            if ((((uVar2 & 0xd42) != 0) || (uVar2 == 0x800000)) || (uVar2 == 0x400000)) {
              FUN_0047fa98(*param_1,plVar11,2,1);
            }
          }
          FUN_0047fa98(*param_1,plVar11,1);
          FUN_0047fa98(*param_1,plVar11,5,0);
          FUN_0047fa98(*param_1,plVar11,6,1);
          if ((int)param_1[0x5c] == 1) {
            *(undefined4 *)((long)param_1 + 0x29c) = 1;
          }
          else {
            *(undefined4 *)((long)param_1 + 0x2a4) = 1;
          }
          puVar1 = &DAT_004fb5b8;
          if ((int)param_1[0x5c] == 1) {
            puVar1 = &DAT_004f4bd4;
          }
          FUN_004809f4(*param_1,plVar11,1,"pairwise key handshake completed (%s)",puVar1);
        }
      }
switchD_00482520_default:
      if ((*(byte *)(param_1 + 0x58) >> 2 & 1) != 0) break;
      if ((*(int *)((long)param_1 + 0x24) == 0) && ((int)param_1[0x55] == 0)) {
        switch((int)param_1[4]) {
        case 0:
          if ((int)param_1[0xb] == 0) {
            if ((int)param_1[0x5c] == 1) {
              iVar5 = *(int *)((long)param_1 + 0x29c);
LAB_004829ac:
              if (iVar5 != 0) goto LAB_004829b0;
            }
          }
          else {
LAB_004829b0:
            FUN_004819b8(param_1);
          }
          break;
        case 1:
          if (((((int)param_1[9] == 0) || ((int)param_1[10] != 0)) ||
              (*(int *)((long)param_1 + 0x4c) != 0)) || (*(int *)((long)param_1 + 0x54) == 0)) {
            if ((*(uint *)(param_1 + 8) <= *(uint *)(*param_1 + 0x5c)) &&
               ((*(int *)(*param_1 + 100) == 0 || (*(uint *)(param_1 + 8) < 2)))) {
              iVar5 = *(int *)((long)param_1 + 0x44);
              goto LAB_004829ac;
            }
            *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
            FUN_004161dc(2,
                         "WPA: %02x:%02x:%02x:%02x:%02x:%02x WPA_PTK_GROUP entering state KEYERROR",
                         (char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
                         *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13)
                         ,*(undefined1 *)((long)param_1 + 0x14),
                         *(undefined1 *)((long)param_1 + 0x15));
            *(undefined4 *)(param_1 + 4) = 3;
            if ((int)param_1[0xb] != 0) {
              *(int *)(param_1[1] + 0x10) = *(int *)(param_1[1] + 0x10) + -1;
            }
            puVar1 = &DAT_004fb5b8;
            if ((int)param_1[0x5c] == 1) {
              puVar1 = &DAT_004f4bd4;
            }
            uVar6 = *(undefined4 *)(*param_1 + 0x5c);
            *(undefined4 *)((long)param_1 + 0x34) = 1;
            *(undefined4 *)(param_1 + 0xb) = 0;
            FUN_004809f4(*param_1,param_1 + 2,1,"group key handshake failed (%s) after %u tries",
                         puVar1,uVar6);
          }
          else {
            *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
            FUN_004161dc(2,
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
            puVar1 = &DAT_004fb5b8;
            if ((int)param_1[0x5c] == 1) {
              puVar1 = &DAT_004f4bd4;
            }
            *(undefined4 *)(param_1 + 0xb) = 0;
            FUN_004809f4(*param_1,param_1 + 2,1,"group key handshake completed (%s)",puVar1);
            *(undefined4 *)((long)param_1 + 0x2a4) = 1;
          }
          break;
        case 2:
        case 3:
          FUN_0047ff48(param_1);
        }
      }
      else {
        FUN_0047ff48(param_1);
        *(undefined4 *)(param_1 + 0x55) = 0;
      }
      if (((*(byte *)(param_1 + 0x58) >> 2 & 1) != 0) ||
         ((FUN_00480694(*param_1,param_1[1]), (*(byte *)(param_1 + 0x58) & 1) == 0 &&
          (*(int *)(*(long *)*param_1 + 0xcc) == 0)))) break;
    }
    bVar3 = *(byte *)(param_1 + 0x58);
    *(byte *)(param_1 + 0x58) = bVar3 & 0xfd;
    if ((bVar3 >> 2 & 1) != 0) {
      FUN_004161dc(2,
                   "WPA: Completing pending STA state machine deinit for %02x:%02x:%02x:%02x:%02x:%02x"
                   ,(char)param_1[2],*(undefined1 *)((long)param_1 + 0x11),
                   *(undefined1 *)((long)param_1 + 0x12),*(undefined1 *)((long)param_1 + 0x13),
                   *(undefined1 *)((long)param_1 + 0x14),*(undefined1 *)((long)param_1 + 0x15));
      FUN_0047fe6c(param_1);
      return 1;
    }
  }
  else {
    FUN_004161dc(5,"WPA: wpa_sm_step() called recursively");
  }
  return 0;
}

