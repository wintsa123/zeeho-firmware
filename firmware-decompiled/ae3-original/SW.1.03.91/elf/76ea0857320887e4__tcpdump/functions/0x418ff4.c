// 功能：功能未能确认；检查 bVar3 与掩码 0x10 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00418ff4
// address: 0x418ff4
// body: available
// range: 0x418ff4-0x4195ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4195c8 to 0x4295a8 FUN_004295a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00418ff4(long param_1,byte *param_2,uint param_3,int param_4,short param_5,byte param_6,
                 byte param_7)

{
  byte *pbVar1;
  undefined *puVar2;
  byte bVar3;
  int iVar4;
  undefined2 uVar5;
  byte bVar6;
  undefined8 uVar7;
  byte *pbVar8;
  char *pcVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  code *UNRECOVERED_JUMPTABLE_00;
  
  if (param_4 != 3) {
    if (param_4 == 0x58) {
      FUN_004295a8();
      return;
    }
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    if (param_4 != 2) {
      uVar7 = FUN_0046c6ac(&DAT_00476a98,0,param_4);
      pcVar9 = " at-%s %d";
LAB_004191c8:
                    /* WARNING: Could not recover jumptable at 0x004191e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar9,uVar7,param_3);
      return;
    }
    if ((1 < param_3) && (7 < param_3 - 2)) {
      pbVar11 = *(byte **)(param_1 + 0x80);
      pbVar10 = param_2 + 2;
      if (pbVar10 <= pbVar11) {
        bVar6 = *param_2 & 0xf0;
        if (bVar6 == 0x20) {
          pcVar9 = " nbp-lkup %d:";
        }
        else {
          if (bVar6 == 0x30) {
            (*UNRECOVERED_JUMPTABLE_00)(param_1," nbp-reply %d:",param_2[1]);
            uVar12 = *param_2 & 0xf;
            while( true ) {
              uVar12 = uVar12 - 1;
              if (uVar12 == 0xffffffff) {
                return;
              }
              if (pbVar10 == (byte *)0x0) break;
              if (pbVar11 < pbVar10 + 6) {
                (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,"[|atalk]");
                pbVar10 = (byte *)0x0;
              }
              else {
                pbVar8 = (byte *)FUN_00418ebc(param_1,pbVar10,pbVar11);
                if (pbVar10[4] != 1) {
                  (**(code **)(param_1 + 0x98))(param_1,"(%d)");
                }
                if (param_7 != pbVar10[3]) {
                  (**(code **)(param_1 + 0x98))(param_1," %d");
                }
                pbVar1 = pbVar10 + 2;
                if ((param_5 != CONCAT11(*pbVar10,pbVar10[1])) ||
                   (pbVar10 = pbVar8, param_6 != *pbVar1)) {
                  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
                  uVar7 = FUN_00418abc(param_1);
                  (*UNRECOVERED_JUMPTABLE_00)(param_1," [addr=%s]",uVar7);
                  pbVar10 = pbVar8;
                }
              }
            }
            return;
          }
          if (bVar6 != 0x10) {
                    /* WARNING: Could not recover jumptable at 0x00419324. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE_00)(param_1," nbp-0x%x  %d (%u)",*param_2,param_2[1]);
            return;
          }
          pcVar9 = " nbp-brRq %d:";
        }
        (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar9);
        if (param_2 + 8 <= pbVar11) {
          FUN_00418ebc(param_1,pbVar10,pbVar11);
          if ((*param_2 & 0xf) != 1) {
            (**(code **)(param_1 + 0x98))(param_1," [ntup=%d]");
          }
          if (param_2[6] != 0) {
            (**(code **)(param_1 + 0x98))(param_1," [enum=%d]");
          }
          if (((param_5 == CONCAT11(param_2[2],param_2[3])) && (param_6 == param_2[4])) &&
             (param_2[5] == param_7)) {
            return;
          }
          UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
          uVar7 = FUN_00418abc(param_1);
          param_3 = (uint)param_2[5];
          pcVar9 = " [addr=%s.%d]";
          goto LAB_004191c8;
        }
        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      }
                    /* WARNING: Could not recover jumptable at 0x004190b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(param_1,&DAT_00494094,"[|atalk]");
      return;
    }
    pcVar9 = " truncated-nbp %u";
    goto LAB_0041904c;
  }
  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
  if (*(byte **)(param_1 + 0x80) < param_2 + 8) {
                    /* WARNING: Could not recover jumptable at 0x00419364. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_1,&DAT_00494094,"[|atalk]");
    return;
  }
  if (param_3 < 8) {
                    /* WARNING: Could not recover jumptable at 0x00419390. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_1,&UNK_00476bd8);
    return;
  }
  iVar4 = param_3 - 8;
  bVar3 = *param_2;
  uVar5 = CONCAT11(param_2[2],param_2[3]);
  bVar6 = bVar3 & 0xc0;
  if (bVar6 == 0x80) {
    puVar2 = &DAT_004809a6;
    if ((bVar3 & 0x10) != 0) {
      puVar2 = &DAT_004a4d79;
    }
    (*UNRECOVERED_JUMPTABLE_00)(param_1," atp-resp%s%d:%d (%u)",puVar2,uVar5,param_2[1],iVar4);
    bVar6 = *param_2 & 0x28;
    if (bVar6 == 0x20) {
      pcVar9 = " [XO]";
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    }
    else if (bVar6 == 0x28) {
      pcVar9 = " [XO,STS]";
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    }
    else {
LAB_00419428:
      if (bVar6 != 8) goto LAB_00419454;
      pcVar9 = " [STS]";
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    }
LAB_0041944c:
    (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar9);
  }
  else if (bVar6 == 0xc0) {
    (*UNRECOVERED_JUMPTABLE_00)(param_1," atp-rel  %d",uVar5);
    FUN_00418d24(param_1,param_2[1]);
    if (iVar4 != 0) {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00476bf1,iVar4);
    }
    if ((*param_2 & 0x38) != 0) {
      uVar7 = 0x5b;
      if ((*param_2 >> 5 & 1) != 0) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_00476c47,0x5b);
        uVar7 = 0x2c;
      }
      if ((*param_2 >> 4 & 1) != 0) {
        (**(code **)(param_1 + 0x98))(param_1,"%cEOM",uVar7);
        uVar7 = 0x2c;
      }
      if ((*param_2 >> 3 & 1) != 0) {
        (**(code **)(param_1 + 0x98))(param_1,"%cSTS",uVar7);
      }
      pcVar9 = "]";
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      goto LAB_0041944c;
    }
  }
  else {
    if (bVar6 == 0x40) {
      puVar2 = &DAT_004a4d79;
      if ((bVar3 & 0x20) != 0) {
        puVar2 = &DAT_004809a6;
      }
      (*UNRECOVERED_JUMPTABLE_00)(param_1," atp-req%s %d",puVar2);
      FUN_00418d24(param_1,param_2[1]);
      if (iVar4 != 0) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_00476bf1,iVar4);
      }
      bVar6 = *param_2 & 0x18;
      if (bVar6 == 0x10) {
        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
        pcVar9 = " [EOM]";
      }
      else {
        if (bVar6 != 0x18) goto LAB_00419428;
        pcVar9 = " [EOM,STS]";
        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      }
      goto LAB_0041944c;
    }
    (*UNRECOVERED_JUMPTABLE_00)(param_1," atp-0x%x  %d (%u)",bVar3,uVar5,iVar4);
  }
LAB_00419454:
  uVar12 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
  if (uVar12 >> 0x10 == 0 && (uVar12 & 0xffff) == 0) {
    return;
  }
  pcVar9 = " 0x%x";
  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
LAB_0041904c:
                    /* WARNING: Could not recover jumptable at 0x00419064. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar9);
  return;
}

