// 功能：功能未能确认；检查条件 param_3 < 3。
// rea decompile_all
// name: FUN_0043b02c
// address: 0x43b02c
// body: available
// range: 0x43b02c-0x43b86b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43b6bc to 0x46c5d8 FUN_0046c5d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043b02c(long param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  undefined8 uVar2;
  ulong uVar3;
  char *pcVar4;
  byte bVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  int iVar11;
  code *UNRECOVERED_JUMPTABLE_00;
  ulong uVar12;
  
  if (*(int *)(param_1 + 4) == 0) {
    (**(code **)(param_1 + 0x98))(param_1,"ES-IS");
  }
  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
  if (param_3 < 3) {
    pcVar4 = "no header at all!";
    if (*(int *)(param_1 + 0x18) != 0) {
      pcVar4 = "bad pkt!";
    }
    goto LAB_0043b09c;
  }
  if ((*(ulong *)(param_1 + 0x80) < 9) || ((byte *)(*(ulong *)(param_1 + 0x80) - 9) < param_2))
  goto LAB_0043b0c4;
  bVar5 = *param_2;
  if (bVar5 != 0x82) {
    pcVar4 = " nlpid 0x%02x packet not supported";
LAB_0043b100:
                    /* WARNING: Could not recover jumptable at 0x0043b118. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar4,bVar5);
    return;
  }
  bVar5 = param_2[2];
  if (bVar5 != 1) {
    pcVar4 = " version %d packet not supported";
    goto LAB_0043b100;
  }
  bVar5 = param_2[1];
  uVar8 = (uint)bVar5;
  if (param_3 < bVar5) {
                    /* WARNING: Could not recover jumptable at 0x0043b170. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_1," length indicator(%u) > PDU size (%u)!",uVar8,param_3);
    return;
  }
  uVar10 = (uint)bVar5;
  if (bVar5 < 0xb) {
    (*UNRECOVERED_JUMPTABLE_00)(param_1," length indicator %u < min PDU size:",uVar8);
    for (; param_2 < *(byte **)(param_1 + 0x80); param_2 = param_2 + 1) {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_0047776f,*param_2);
    }
    return;
  }
  bVar5 = param_2[4] & 0x1f;
  if (*(int *)(param_1 + 0x28) < 1) {
    pcVar4 = ", ";
    if (*(int *)(param_1 + 4) != 0) {
      pcVar4 = "";
    }
    uVar2 = FUN_0046c6ac(&DAT_00488ab8,"unknown type (%u)",bVar5);
                    /* WARNING: Could not recover jumptable at 0x0043b254. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_1,"%s%s, length %u",pcVar4,uVar2,param_3);
    return;
  }
  pcVar4 = ", ";
  if (*(int *)(param_1 + 4) != 0) {
    pcVar4 = "";
  }
  uVar2 = FUN_0046c6ac(&DAT_00488ab8,"unknown type: %u",bVar5);
  (*UNRECOVERED_JUMPTABLE_00)(param_1,"%slength %u\n\t%s (%u)",pcVar4,param_3,uVar2,bVar5);
  pcVar4 = "unsupported";
  if (param_2[2] == 1) {
    pcVar4 = "";
  }
  (**(code **)(param_1 + 0x98))(param_1,", v: %u%s",param_2[2],pcVar4);
  (**(code **)(param_1 + 0x98))(param_1,", checksum: 0x%04x",CONCAT11(param_2[7],param_2[8]));
  FUN_004035a4(param_1,param_2,CONCAT11(param_2[7],param_2[8]),7,uVar10);
  (**(code **)(param_1 + 0x98))
            (param_1,", holding time: %us, length indicator: %u",CONCAT11(param_2[5],param_2[6]),
             uVar10);
  if (1 < *(int *)(param_1 + 0x28)) {
    FUN_0046c5d8(param_1,param_2,&LAB_00489964_3,9);
  }
  pbVar6 = param_2 + 9;
  if (bVar5 == 4) {
    uVar3 = *(ulong *)(param_1 + 0x80);
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    if ((uVar3 != 0) && (pbVar6 <= (byte *)(uVar3 - 1))) {
      bVar5 = param_2[9];
      uVar9 = (ulong)bVar5;
      param_2 = param_2 + 10;
      if ((uVar9 <= uVar3) && (param_2 <= (byte *)(uVar3 - uVar9))) {
        if (uVar10 - 10 < (uint)bVar5) {
          pcVar4 = ", bad ish/li";
          goto LAB_0043b09c;
        }
        uVar2 = FUN_0041057c(param_1,param_2,uVar9);
        param_2 = param_2 + uVar9;
        (*UNRECOVERED_JUMPTABLE_00)(param_1,"\n\t  NET (length: %u): %s",(uint)bVar5,uVar2);
        uVar8 = (uVar10 - 10) - (uint)bVar5;
        goto LAB_0043b564;
      }
    }
  }
  else if (bVar5 == 6) {
    uVar3 = *(ulong *)(param_1 + 0x80);
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    if ((uVar3 != 0) && (pbVar6 <= (byte *)(uVar3 - 1))) {
      bVar5 = param_2[9];
      uVar9 = (ulong)bVar5;
      param_2 = param_2 + 10;
      if ((uVar9 <= uVar3) && (param_2 <= (byte *)(uVar3 - uVar9))) {
        if (uVar8 - 10 < (uint)bVar5) {
          pcVar4 = ", bad redirect/li";
          goto LAB_0043b09c;
        }
        iVar11 = (uVar8 - 10) - (uint)bVar5;
        uVar2 = FUN_0041057c(param_1,param_2);
        (*UNRECOVERED_JUMPTABLE_00)(param_1,"\n\t  %s",uVar2);
        uVar3 = *(ulong *)(param_1 + 0x80);
        if (uVar3 != 0) {
          UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
          if (param_2 + uVar9 <= (byte *)(uVar3 - 1)) {
            if (iVar11 != 0) {
              bVar5 = param_2[uVar9];
              uVar12 = (ulong)bVar5;
              pbVar6 = param_2 + uVar9 + 1;
              uVar8 = iVar11 - 1;
              if ((uVar3 < uVar12) || ((byte *)(uVar3 - uVar12) < pbVar6)) goto LAB_0043b0c4;
              if (bVar5 <= uVar8) {
                uVar10 = (uint)bVar5;
                uVar8 = uVar8 - uVar10;
                if ((byte *)(uVar3 - 1) < pbVar6 + uVar12) goto LAB_0043b0c4;
                if (uVar8 != 0) {
                  bVar5 = pbVar6[uVar12];
                  uVar9 = (ulong)bVar5;
                  pbVar7 = pbVar6 + uVar12 + 1;
                  if ((uVar3 < uVar9) || ((byte *)(uVar3 - uVar9) < pbVar7)) goto LAB_0043b0c4;
                  if (bVar5 <= uVar8) {
                    param_2 = pbVar7 + uVar9;
                    uVar8 = uVar8 - bVar5;
                    if (uVar10 == 6) {
                      uVar2 = FUN_004101c0(param_1);
                    }
                    else {
                      uVar2 = FUN_00410378(param_1,pbVar6,4,uVar10);
                    }
                    (*UNRECOVERED_JUMPTABLE_00)(param_1,"\n\t  SNPA (length: %u): %s",uVar10,uVar2);
                    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
                    if (bVar5 != 0) {
                      uVar2 = FUN_0041057c(param_1,pbVar7,bVar5);
                      (*UNRECOVERED_JUMPTABLE_00)(param_1,"\n\t  NET (length: %u) %s",bVar5,uVar2);
                    }
                    goto LAB_0043b564;
                  }
                }
              }
            }
            pcVar4 = ", bad redirect/li";
            goto LAB_0043b09c;
          }
        }
      }
    }
  }
  else {
    if (bVar5 != 2) {
      if (1 < *(int *)(param_1 + 0x28)) {
        return;
      }
      if (pbVar6 < *(byte **)(param_1 + 0x80)) {
        FUN_0046c5d8(param_1,pbVar6,&DAT_00479423,(int)*(byte **)(param_1 + 0x80) - (int)pbVar6);
        return;
      }
      return;
    }
    if ((*(long *)(param_1 + 0x80) != 0) && (pbVar6 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) {
      uVar10 = (uint)param_2[9];
      param_2 = param_2 + 10;
      uVar8 = uVar8 - 10;
      (**(code **)(param_1 + 0x98))(param_1,"\n\t  Number of Source Addresses: %u",uVar10);
      for (; UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98), uVar10 != 0; uVar10 = uVar10 - 1
          ) {
        uVar3 = *(ulong *)(param_1 + 0x80);
        if ((uVar3 == 0) || ((byte *)(uVar3 - 1) < param_2)) goto LAB_0043b0c4;
        if (uVar8 == 0) {
LAB_0043b3d0:
          pcVar4 = ", bad esh/li";
          goto LAB_0043b09c;
        }
        pbVar6 = param_2 + 1;
        bVar5 = *param_2;
        uVar9 = (ulong)bVar5;
        if ((uVar3 < uVar9) || ((byte *)(uVar3 - uVar9) < pbVar6)) goto LAB_0043b0c4;
        if (uVar8 - 1 < (uint)bVar5) goto LAB_0043b3d0;
        uVar2 = FUN_0041057c(param_1,pbVar6,uVar9);
        param_2 = pbVar6 + uVar9;
        (*UNRECOVERED_JUMPTABLE_00)(param_1,"\n\t  NET (length: %u): %s",(uint)bVar5,uVar2);
        uVar8 = (uVar8 - 1) - (uint)bVar5;
      }
LAB_0043b564:
      while (UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98), uVar8 != 0) {
        if (uVar8 < 2) {
          pcVar4 = ", bad opts/li";
          goto LAB_0043b09c;
        }
        if ((*(ulong *)(param_1 + 0x80) < 2) || ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < param_2)
           ) break;
        bVar1 = param_2[1];
        uVar3 = (ulong)bVar1;
        pbVar6 = param_2 + 2;
        bVar5 = *param_2;
        if (uVar8 - 2 < (uint)bVar1) {
          pcVar4 = ", opt (%d) too long";
          goto LAB_0043b100;
        }
        uVar2 = FUN_0046c6ac(&DAT_00488af8,"Unknown",bVar5);
        uVar10 = (uint)bVar1;
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_1,"\n\t  %s Option #%u, length %u, value: ",uVar2,bVar5,uVar3);
        uVar8 = (uVar8 - 2) - uVar10;
        if (bVar5 == 0x81) {
          pbVar7 = pbVar6;
          while (iVar11 = (int)uVar3, iVar11 != 0) {
            UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
            if ((*(long *)(param_1 + 0x80) == 0) ||
               ((byte *)(*(long *)(param_1 + 0x80) + -1) < pbVar7)) goto LAB_0043b0c4;
            uVar2 = FUN_0046c6ac(&DAT_00472628,"unknown",*pbVar7);
            (*UNRECOVERED_JUMPTABLE_00)(param_1,"%s (0x%02x)",uVar2,*pbVar7);
            if (iVar11 != 1) {
              (**(code **)(param_1 + 0x98))(param_1,", ");
            }
            pbVar7 = pbVar7 + 1;
            uVar3 = (ulong)(iVar11 - 1);
          }
        }
        else if (bVar5 == 0xc6) {
          if (uVar10 == 2) {
            if ((*(ulong *)(param_1 + 0x80) < 2) ||
               ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < pbVar6)) break;
            (**(code **)(param_1 + 0x98))(param_1,&DAT_004a9250,CONCAT11(param_2[2],param_2[3]));
          }
          else {
            (**(code **)(param_1 + 0x98))(param_1,"(bad length)");
          }
        }
        else {
          FUN_0046c5d8(param_1,pbVar6,&DAT_00479423,uVar10);
        }
        if (1 < *(int *)(param_1 + 0x28)) {
          FUN_0046c5d8(param_1,pbVar6,&DAT_00479423,uVar3);
        }
        param_2 = pbVar6 + uVar3;
      }
    }
  }
LAB_0043b0c4:
  pcVar4 = "[|esis]";
  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
LAB_0043b09c:
                    /* WARNING: Could not recover jumptable at 0x0043b0b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar4);
  return;
}

