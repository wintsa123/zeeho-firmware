// 功能：功能未能确认；根据 uVar7 分派处理分支。
// rea decompile_all
// name: FUN_00417e74
// address: 0x417e74
// body: available
// range: 0x417e74-0x4186bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00417e74(long param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  long lVar2;
  char *pcVar3;
  undefined1 uVar4;
  short sVar5;
  short sVar6;
  undefined2 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  char *pcVar11;
  ulong uVar12;
  code *UNRECOVERED_JUMPTABLE_00;
  undefined8 uVar13;
  
  uVar12 = *(ulong *)(param_1 + 0x80);
  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
  if ((uVar12 < 8) || ((undefined1 *)(uVar12 - 8) < param_2)) {
LAB_00418668:
                    /* WARNING: Could not recover jumptable at 0x00418690. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_1,&DAT_00494094,"[|ARP]");
    return;
  }
  sVar5 = CONCAT11(*param_2,param_2[1]);
  sVar6 = CONCAT11(param_2[2],param_2[3]);
  uVar7 = CONCAT11(param_2[6],param_2[7]);
  if (sVar5 != 0xf) {
    if (sVar5 != 0x13) {
      uVar13 = 0;
      goto LAB_00417f0c;
    }
    if ((uVar12 < 0xc) || ((undefined1 *)(uVar12 - 0xc) < param_2)) goto LAB_00418668;
    if ((uVar12 < (byte)param_2[0xb]) ||
       ((undefined1 *)(uVar12 - (byte)param_2[0xb]) <
        param_2 + ((ulong)(byte)param_2[4] & 0x3f) + ((ulong)(byte)param_2[5] & 0x3f) +
                  (ulong)(byte)param_2[8] + 0xc +
                  ((ulong)(byte)param_2[9] & 0x3f) + ((ulong)(byte)param_2[10] & 0x3f)))
    goto LAB_00418060;
    if (*(int *)(param_1 + 4) == 0) {
      (*UNRECOVERED_JUMPTABLE_00)(param_1,"ARP, ");
    }
    if ((((sVar6 != 0x1000 && sVar6 != 0x800) || (param_2[8] != '\x04')) || (param_2[0xb] != '\x04')
        ) || (*(int *)(param_1 + 0x28) != 0)) {
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      uVar13 = FUN_0046c6ac(&DAT_004767a8,"Unknown Hardware (%u)",0x13);
      uVar8 = FUN_0046c6ac(&DAT_0047f1f8,"Unknown Protocol (0x%04x)",sVar6);
      (*UNRECOVERED_JUMPTABLE_00)(param_1,"%s, %s (len %u/%u)",uVar13,uVar8,param_2[8],param_2[0xb])
      ;
      if (*(int *)(param_1 + 0x28) == 0) goto LAB_004181b0;
    }
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    pcVar11 = ", ";
    if (*(int *)(param_1 + 0x28) == 0) {
      pcVar11 = "";
    }
    uVar13 = FUN_0046c6ac(&DAT_00476828,"Unknown (%u)",uVar7);
    (*UNRECOVERED_JUMPTABLE_00)(param_1,"%s%s ",pcVar11,uVar13);
    switch(uVar7) {
    case 1:
      (**(code **)(param_1 + 0x98))(param_1,"who-has ");
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      if (sVar6 != 0x1000 && sVar6 != 0x800) {
        pcVar11 = "<wrong proto type>";
LAB_00418204:
        (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar11);
      }
      else {
        if (param_2[0xb] != '\x04') {
          pcVar11 = "<wrong tplen>";
          goto LAB_00418204;
        }
        uVar13 = FUN_00410814(param_1,param_2 + ((ulong)(byte)param_2[4] & 0x3f) +
                                                ((ulong)(byte)param_2[5] & 0x3f) +
                                                (ulong)(byte)param_2[8] + 0xc +
                                                ((ulong)(byte)param_2[9] & 0x3f) +
                                                ((ulong)(byte)param_2[10] & 0x3f));
        (*UNRECOVERED_JUMPTABLE_00)(param_1,&DAT_00494094,uVar13);
      }
      if ((param_2[9] & 0x3f) != 0) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004a3e89);
        lVar2 = ((ulong)(byte)param_2[4] & 0x3f) + ((ulong)(byte)param_2[5] & 0x3f) +
                (ulong)(byte)param_2[8];
        FUN_00402d90(param_1,param_2 + lVar2 + 0xc,(ulong)((byte)param_2[9] & 0x3f),
                     param_2 + (ulong)((byte)param_2[9] & 0x3f) + 0xc + lVar2,param_2[10] & 0x3f);
        (**(code **)(param_1 + 0x98))(param_1,")");
      }
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      pcVar11 = " tell ";
      break;
    case 2:
      FUN_00402e40(param_1,param_2,sVar6);
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      pcVar11 = " is-at ";
      goto LAB_00418344;
    default:
      goto switchD_00417ff4_caseD_5;
    case 8:
      (**(code **)(param_1 + 0x98))(param_1,"who-is ");
      lVar2 = ((ulong)(byte)param_2[4] & 0x3f) + ((ulong)(byte)param_2[5] & 0x3f) +
              (ulong)(byte)param_2[8];
      FUN_00402d90(param_1,param_2 + lVar2 + 0xc,(ulong)((byte)param_2[9] & 0x3f),
                   param_2 + (ulong)((byte)param_2[9] & 0x3f) + 0xc + lVar2,param_2[10] & 0x3f);
      pcVar11 = " tell ";
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
LAB_00418344:
      (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar11);
      FUN_00402d90(param_1,param_2 + 0xc,(ulong)((byte)param_2[4] & 0x3f),
                   param_2 + (ulong)((byte)param_2[4] & 0x3f) + 0xc,param_2[5] & 0x3f);
      goto LAB_004181b0;
    case 9:
      FUN_00402d90(param_1,param_2 + 0xc,(ulong)((byte)param_2[4] & 0x3f),
                   param_2 + (ulong)((byte)param_2[4] & 0x3f) + 0xc,param_2[5] & 0x3f);
      pcVar11 = "at ";
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      break;
    case 10:
      pcVar11 = "for ";
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    }
    (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar11);
    FUN_00402e40(param_1,param_2,sVar6);
    goto LAB_004181b0;
  }
  uVar13 = 1;
LAB_00417f0c:
  uVar10 = (ulong)(byte)param_2[5];
  if ((uVar12 < uVar10) ||
     ((undefined1 *)(uVar12 - uVar10) < param_2 + uVar10 + 8 + (ulong)(byte)param_2[4] * 2)) {
LAB_00418060:
    (*UNRECOVERED_JUMPTABLE_00)(param_1,&DAT_00494094,"[|ARP]");
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x90);
LAB_00418438:
                    /* WARNING: Could not recover jumptable at 0x00418458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_1,param_2,param_3);
    return;
  }
  if (*(int *)(param_1 + 4) == 0) {
    (*UNRECOVERED_JUMPTABLE_00)(param_1,"ARP, ");
  }
  if (((sVar6 != 0x800 && sVar6 != 0x1000) || (param_2[5] != '\x04')) ||
     ((param_2[4] == '\0' || (*(int *)(param_1 + 0x28) != 0)))) {
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    uVar8 = FUN_0046c6ac(&DAT_004767a8,"Unknown Hardware (%u)",sVar5);
    uVar4 = param_2[4];
    uVar9 = FUN_0046c6ac(&DAT_0047f1f8,"Unknown Protocol (0x%04x)",sVar6);
    (*UNRECOVERED_JUMPTABLE_00)(param_1,"%s (len %u), %s (len %u)",uVar8,uVar4,uVar9,param_2[5]);
    if (*(int *)(param_1 + 0x28) == 0) goto LAB_004181b0;
  }
  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
  pcVar11 = ", ";
  if (*(int *)(param_1 + 0x28) == 0) {
    pcVar11 = "";
  }
  uVar8 = FUN_0046c6ac(&DAT_00476828,"Unknown (%u)",uVar7);
  (*UNRECOVERED_JUMPTABLE_00)(param_1,"%s%s ",pcVar11,uVar8);
  puVar1 = param_2 + 8;
  switch(uVar7) {
  case 1:
    (**(code **)(param_1 + 0x98))(param_1,"who-has ");
    FUN_00402ed8(param_1,param_2,sVar6);
    pcVar3 = param_2 + (ulong)(byte)param_2[5] + (ulong)(byte)param_2[4] + 8;
    for (pcVar11 = pcVar3; pcVar11 != pcVar3 + (byte)param_2[4]; pcVar11 = pcVar11 + 1) {
      if (*pcVar11 != '\0') {
        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
        uVar13 = FUN_00410378(param_1,pcVar3,uVar13);
        (*UNRECOVERED_JUMPTABLE_00)(param_1," (%s)",uVar13);
        break;
      }
    }
    (**(code **)(param_1 + 0x98))(param_1," tell ");
    goto LAB_00418530;
  case 2:
    FUN_00402f64(param_1,param_2,sVar6);
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    uVar13 = FUN_00410378(param_1,puVar1,uVar13,param_2[4]);
    (*UNRECOVERED_JUMPTABLE_00)(param_1," is-at %s",uVar13);
    break;
  case 3:
  case 8:
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    uVar8 = FUN_00410378(param_1,param_2 + (ulong)(byte)param_2[5] + (ulong)(byte)param_2[4] + 8,
                         uVar13);
    uVar13 = FUN_00410378(param_1,puVar1,uVar13,param_2[4]);
    (*UNRECOVERED_JUMPTABLE_00)(param_1,"who-is %s tell %s",uVar8,uVar13);
    break;
  case 4:
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    uVar13 = FUN_00410378(param_1,param_2 + (ulong)(byte)param_2[5] + (ulong)(byte)param_2[4] + 8,
                          uVar13);
    (*UNRECOVERED_JUMPTABLE_00)(param_1,"%s at ",uVar13);
    FUN_00402ed8(param_1,param_2,sVar6);
    break;
  default:
switchD_00417ff4_caseD_5:
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x90);
    param_3 = param_4;
    goto LAB_00418438;
  case 9:
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    uVar13 = FUN_00410378(param_1,puVar1,uVar13,param_2[4]);
    (*UNRECOVERED_JUMPTABLE_00)(param_1,"%s at ",uVar13);
LAB_00418530:
    FUN_00402f64(param_1,param_2,sVar6);
  }
LAB_004181b0:
                    /* WARNING: Could not recover jumptable at 0x004181dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,", length %u",param_3);
  return;
}

