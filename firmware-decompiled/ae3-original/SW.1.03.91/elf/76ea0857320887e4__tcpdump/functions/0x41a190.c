// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0041a190
// address: 0x41a190
// body: available
// range: 0x419ddc-0x41a3e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41a39c to 0x462d70 FUN_00462d70 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x41a3cc to 0x419c28 FUN_00419c28 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x41a3e4 to 0x440a64 FUN_00440a64 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041a190(long param_1,int param_2,undefined4 param_3,int param_4,byte *param_5,
                 undefined4 param_6,undefined4 param_7)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  short sVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  char *pcVar9;
  uint uVar10;
  code *UNRECOVERED_JUMPTABLE_00;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  uint uVar11;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(param_1 + 0x98))(param_1,"VPI:%u VCI:%u ",param_2,param_3);
  }
  if (param_2 != 0) {
switchD_0041a208_caseD_6:
    if (param_4 == 1) {
      FUN_00440a64(param_1,param_5,param_6,param_7);
      return;
    }
    FUN_00419c28();
    return;
  }
  switch(param_3) {
  case 1:
    pcVar9 = "meta: ";
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    break;
  case 2:
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    pcVar9 = "broadcast sig: ";
    break;
  case 3:
  case 4:
    if ((*(long *)(param_1 + 0x80) != 0) &&
       (param_5 + 5 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) {
      uVar4 = (*(uint *)(param_5 + 1) & 0xff00ff00) >> 8;
      uVar10 = uVar4 | (*(uint *)(param_5 + 1) & 0xff00ff) << 8;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      uVar11 = (uVar10 >> 0x10 | uVar10 << 0x10) >> 4 & 0xffff;
      bVar3 = param_5[5];
      uVar7 = FUN_0046c6ac(&DAT_00476d90,"OAM F5",uVar11);
      uVar6 = FUN_0046c6ac(&DAT_00476dc0,"Unknown",(uVar4 & 0xe0000) >> 0x11);
      (*UNRECOVERED_JUMPTABLE_00)
                (param_1,"%s, vpi %u, vci %u, payload [ %s ], clp %u, length %u",uVar7,
                 (uVar10 & 0xffff) >> 4 & 0xff,uVar11,uVar6,(uVar4 & 0x10000) >> 0x10,param_6,
                 unaff_x29,unaff_x30,unaff_x19,unaff_x20,unaff_x21,unaff_x22,unaff_x23,unaff_x24,
                 unaff_x25);
      if (*(int *)(param_1 + 0x28) == 0) {
        return;
      }
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      bVar2 = bVar3 >> 4;
      uVar7 = FUN_0046c6ac(&DAT_00476e40,"unknown",bVar2);
      (*UNRECOVERED_JUMPTABLE_00)(param_1,"\n\tcell-type %s (%u)",uVar7,bVar2);
      uVar10 = bVar3 & 0xf;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      if (*(long *)(&DAT_00476e90 + (long)(int)(uint)bVar2 * 8) == 0) {
        (*UNRECOVERED_JUMPTABLE_00)(param_1,", func-type unknown (%u)");
      }
      else {
        uVar7 = FUN_0046c6ac(*(long *)(&DAT_00476e90 + (long)(int)(uint)bVar2 * 8),"none",uVar10);
        (*UNRECOVERED_JUMPTABLE_00)(param_1,", func-type %s (%u)",uVar7,uVar10);
      }
      uVar10 = uVar10 | (uint)bVar2 << 4;
      pbVar1 = param_5 + 5;
      uVar8 = *(ulong *)(param_1 + 0x80);
      if (0xf < uVar10) {
        if (uVar10 < 0x12) {
          if ((uVar8 < 0x2d) || ((byte *)(uVar8 - 0x2d) < param_5 + 6)) goto LAB_0041a148;
          uVar8 = 0;
          (**(code **)(param_1 + 0x98))(param_1,"\n\tFailure-type 0x%02x",param_5[6]);
          (**(code **)(param_1 + 0x98))(param_1,"\n\tLocation-ID ");
          do {
            if ((uVar8 & 1) != 0) {
              (**(code **)(param_1 + 0x98))
                        (param_1,"%04x ",CONCAT11(pbVar1[uVar8 + 2],pbVar1[uVar8 + 3]));
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 != 0x10);
        }
        else if (uVar10 == 0x18) {
          if ((uVar8 < 0x2d) || ((byte *)(uVar8 - 0x2d) < param_5 + 6)) goto LAB_0041a148;
          UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
          uVar7 = FUN_0046c6ac(&DAT_00476f10,"Unknown",param_5[6] & 1);
          uVar10 = (*(uint *)(param_5 + 7) & 0xff00ff00) >> 8 |
                   (*(uint *)(param_5 + 7) & 0xff00ff) << 8;
          (*UNRECOVERED_JUMPTABLE_00)
                    (param_1,"\n\tLoopback-Indicator %s, Correlation-Tag 0x%08x",uVar7,
                     uVar10 >> 0x10 | uVar10 << 0x10);
          uVar8 = 0;
          (**(code **)(param_1 + 0x98))(param_1,"\n\tLocation-ID ");
          do {
            if ((uVar8 & 1) != 0) {
              (**(code **)(param_1 + 0x98))
                        (param_1,"%04x ",CONCAT11(pbVar1[uVar8 + 6],pbVar1[uVar8 + 7]));
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 != 0xc);
          uVar8 = 0;
          (**(code **)(param_1 + 0x98))(param_1,"\n\tSource-ID   ");
          do {
            if ((uVar8 & 1) != 0) {
              (**(code **)(param_1 + 0x98))
                        (param_1,"%04x ",CONCAT11(pbVar1[uVar8 + 0x12],pbVar1[uVar8 + 0x13]));
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 != 0xc);
        }
      }
      if ((1 < *(ulong *)(param_1 + 0x80)) &&
         (param_5 + 0x33 <= (byte *)(*(ulong *)(param_1 + 0x80) - 2))) {
        bVar3 = param_5[0x34];
        bVar2 = param_5[0x33];
        sVar5 = FUN_004115f0(0,pbVar1,0x30);
        pcVar9 = "in";
        if (sVar5 == 0) {
          pcVar9 = "";
        }
                    /* WARNING: Could not recover jumptable at 0x0041a098. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 0x98))
                  (param_1,"\n\tcksum 0x%03x (%scorrect)",CONCAT11(bVar2,bVar3) & 0x3ff,pcVar9);
        return;
      }
    }
LAB_0041a148:
                    /* WARNING: Could not recover jumptable at 0x0041a170. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x98))(param_1,&UNK_00477218);
    return;
  case 5:
    if ((*(long *)(param_1 + 0x80) == 0) || ((byte *)(*(long *)(param_1 + 0x80) + -1) < param_5)) {
LAB_0041a2d8:
                    /* WARNING: Could not recover jumptable at 0x0041a304. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00475c00,"[|atm]");
      return;
    }
    uVar10 = (uint)*param_5;
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    if (*param_5 == 9) {
      (*UNRECOVERED_JUMPTABLE_00)(param_1,"Q.2931");
      if ((*(long *)(param_1 + 0x80) == 0) ||
         ((byte *)(*(long *)(param_1 + 0x80) + -1) < param_5 + 5)) goto LAB_0041a2d8;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      uVar7 = FUN_0046c6ac(&DAT_00476f40,"msgtype#%d",param_5[5]);
      (*UNRECOVERED_JUMPTABLE_00)(param_1,":%s ",uVar7);
      pcVar9 = "CALL_REF:0x%06x";
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      uVar10 = (uint)param_5[3] << 8 | (uint)param_5[2] << 0x10 | (uint)param_5[4];
    }
    else {
      pcVar9 = "SSCOP, proto %d ";
    }
                    /* WARNING: Could not recover jumptable at 0x0041a2c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar9,uVar10);
    return;
  default:
    goto switchD_0041a208_caseD_6;
  case 0x10:
    (**(code **)(param_1 + 0x98))(param_1,"ilmi: ");
    FUN_00462d70(param_1,param_5,param_6);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0041a32c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar9);
  return;
}

