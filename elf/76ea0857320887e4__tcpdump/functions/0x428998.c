// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00428998
// address: 0x428998
// body: available
// range: 0x428998-0x428e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x428bcc to 0x46c9ec FUN_0046c9ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00428998(long param_1,undefined1 *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  char *pcVar6;
  undefined1 *puVar7;
  int iVar8;
  code *UNRECOVERED_JUMPTABLE_00;
  ulong uVar9;
  
  if ((*(ulong *)(param_1 + 0x80) < 4) || ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < param_2)
     ) goto LAB_00428de0;
  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
  if (*(int *)(param_1 + 0x28) < 1) {
    uVar4 = FUN_0046c6ac(&DAT_0047e480,"unknown",param_2[1]);
                    /* WARNING: Could not recover jumptable at 0x00428a3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)
              (param_1,"%s (%u) v%u, len %u",uVar4,param_2[1],*param_2,
               CONCAT11(param_2[2],param_2[3]));
    return;
  }
  uVar4 = FUN_0046c6ac(&DAT_0047e480,"unknown",param_2[1]);
  (*UNRECOVERED_JUMPTABLE_00)
            (param_1,"%s (%u) v%u, len %u",uVar4,param_2[1],*param_2,CONCAT11(param_2[2],param_2[3])
            );
  if (param_2[1] != '\0') {
    return;
  }
  uVar5 = *(ulong *)(param_1 + 0x80);
  if ((((uVar5 == 0) || ((undefined1 *)(uVar5 - 1) < param_2 + 4)) || (uVar5 < 2)) ||
     ((undefined1 *)(uVar5 - 2) < param_2 + 6)) goto LAB_00428de0;
  bVar1 = param_2[4];
  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
  uVar3 = (uint)CONCAT11(param_2[6],param_2[7]);
  uVar9 = (ulong)uVar3;
  uVar4 = FUN_0046c6ac(&DAT_0047e4e0,"unknown",bVar1);
  (*UNRECOVERED_JUMPTABLE_00)(param_1,", %s (%u), id %u, len %u",uVar4,bVar1,param_2[5],uVar9);
  uVar5 = *(ulong *)(param_1 + 0x80);
  if ((uVar5 < uVar9) || ((undefined1 *)(uVar5 - uVar9) < param_2 + 4)) goto LAB_00428de0;
  if (2 < bVar1) {
    return;
  }
  if ((uVar5 == 0) || ((undefined1 *)(uVar5 - 1) < param_2 + 8)) goto LAB_00428de0;
  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
  bVar1 = param_2[8];
  uVar4 = FUN_0046c6ac(&DAT_0047e530,"unknown",bVar1);
  (*UNRECOVERED_JUMPTABLE_00)(param_1,"\n\t\t Type %s (%u)",uVar4,bVar1);
  if (bVar1 == 0xd) {
LAB_00428cb4:
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    if ((*(long *)(param_1 + 0x80) == 0) ||
       ((undefined1 *)(*(long *)(param_1 + 0x80) + -1) < param_2 + 9)) goto LAB_00428de0;
    bVar2 = param_2[9];
    if (bVar1 == 0x15) {
      pcVar6 = " TTLSv%u";
LAB_00428ce8:
      (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar6,bVar2 & 7);
    }
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    uVar4 = FUN_0046c6e4(&DAT_0047e620,"none",param_2[9]);
    (*UNRECOVERED_JUMPTABLE_00)(param_1," flags [%s] 0x%02x,",uVar4,param_2[9]);
    if (-1 < (char)param_2[9]) {
      return;
    }
    if ((3 < *(ulong *)(param_1 + 0x80)) &&
       (param_2 + 10 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 4))) {
      uVar3 = (*(uint *)(param_2 + 10) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + 10) & 0xff00ff) << 8;
                    /* WARNING: Could not recover jumptable at 0x00428d78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x98))(param_1," len %u",uVar3 >> 0x10 | uVar3 << 0x10);
      return;
    }
  }
  else {
    if (bVar1 < 0xe) {
      if (bVar1 == 2) {
        if (uVar3 < 6) {
          return;
        }
        pcVar6 = ", Notification: ";
        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      }
      else {
        if (bVar1 == 3) {
          iVar8 = 5;
          puVar7 = param_2 + 9;
          while( true ) {
            if ((int)uVar3 <= iVar8) {
              return;
            }
            UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
            if ((*(long *)(param_1 + 0x80) == 0) ||
               ((undefined1 *)(*(long *)(param_1 + 0x80) + -1) < puVar7)) break;
            iVar8 = iVar8 + 1;
            uVar4 = FUN_0046c6ac(&DAT_0047e530,"unknown",*puVar7);
            (*UNRECOVERED_JUMPTABLE_00)(param_1," %s (%u),",uVar4,*puVar7);
            puVar7 = puVar7 + 1;
          }
          goto LAB_00428de0;
        }
        if (bVar1 != 1) {
          return;
        }
        if (uVar3 < 6) {
          return;
        }
        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
        pcVar6 = ", Identity: ";
      }
      (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar6);
      FUN_0046c9ec(param_1,param_2 + 9,uVar3 - 5);
      return;
    }
    if (bVar1 == 0x15) goto LAB_00428cb4;
    if (bVar1 < 0x16) {
      if (bVar1 != 0x12) {
        return;
      }
    }
    else if (bVar1 != 0x17) {
      if (bVar1 != 0x2b) {
        return;
      }
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      if ((*(long *)(param_1 + 0x80) == 0) ||
         ((undefined1 *)(*(long *)(param_1 + 0x80) + -1) < param_2 + 9)) goto LAB_00428de0;
      bVar2 = param_2[9];
      pcVar6 = " FASTv%u";
      goto LAB_00428ce8;
    }
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    if ((*(long *)(param_1 + 0x80) != 0) &&
       (param_2 + 9 <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
      uVar4 = FUN_0046c6ac(&DAT_0047e660,"unknown",param_2[9]);
                    /* WARNING: Could not recover jumptable at 0x00428ddc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(param_1," subtype [%s] 0x%02x,",uVar4,param_2[9]);
      return;
    }
  }
LAB_00428de0:
                    /* WARNING: Could not recover jumptable at 0x00428e08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,&UNK_0047e7a2);
  return;
}

