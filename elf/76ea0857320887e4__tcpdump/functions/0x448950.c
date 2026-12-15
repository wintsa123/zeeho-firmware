// 功能：功能未能确认；根据 sVar8 分派处理分支。
// rea decompile_all
// name: FUN_00448950
// address: 0x448950
// body: available
// range: 0x448950-0x448e1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x448dec to 0x46c5d8 FUN_0046c5d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00448950(long param_1,undefined1 *param_2,undefined4 param_3)

{
  uint *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  uint uVar7;
  short sVar8;
  undefined8 uVar9;
  uint *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte bVar13;
  uint uVar14;
  ulong uVar15;
  char cVar16;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((5 < *(ulong *)(param_1 + 0x80)) &&
     (param_2 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 6))) {
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
    sVar8 = CONCAT11(*param_2,param_2[1]);
    uVar9 = FUN_0046c6ac(&DAT_00494810,"Unknown (%u)",sVar8);
    (*UNRECOVERED_JUMPTABLE)(param_1,"MPCP, Opcode %s",uVar9);
    if (sVar8 != 1) {
      uVar7 = (*(uint *)(param_2 + 2) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 2) & 0xff00ff) << 8;
      (**(code **)(param_1 + 0x98))(param_1,", Timestamp %u ticks",uVar7 >> 0x10 | uVar7 << 0x10);
    }
    (**(code **)(param_1 + 0x98))(param_1,", length %u",param_3);
    if (*(int *)(param_1 + 0x28) == 0) {
      return;
    }
    puVar2 = param_2 + 6;
    switch(sVar8) {
    case 1:
      return;
    case 2:
      if ((*(long *)(param_1 + 0x80) != 0) &&
         (puVar2 <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        uVar7 = (byte)param_2[6] & 7;
        uVar9 = FUN_0046c6e4(&DAT_00494880,&DAT_0047d704,(byte)param_2[6] & 0xf8);
        puVar10 = (uint *)(param_2 + 7);
        (*UNRECOVERED_JUMPTABLE)(param_1,"\n\tGrant Numbers %u, Flags [ %s ]",uVar7,uVar9);
        uVar14 = 1;
        while( true ) {
          uVar15 = *(ulong *)(param_1 + 0x80);
          if (uVar7 < (uVar14 & 0xff)) break;
          if ((uVar15 < 6) || ((uint *)(uVar15 - 6) < puVar10)) goto LAB_00448df0;
          puVar2 = (undefined1 *)((long)puVar10 + 5);
          puVar1 = puVar10 + 1;
          uVar3 = *puVar10;
          puVar10 = (uint *)((long)puVar10 + 6);
          uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))
                    (param_1,"\n\tGrant #%u, Start-Time %u ticks, duration %u ticks",uVar14,
                     uVar3 >> 0x10 | uVar3 << 0x10,CONCAT11((char)*puVar1,*puVar2));
          uVar14 = uVar14 + 1;
        }
        if ((1 < uVar15) && (puVar10 <= (uint *)(uVar15 - 2))) {
                    /* WARNING: Could not recover jumptable at 0x00448af4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(param_1 + 0x98))
                    (param_1,"\n\tSync-Time %u ticks",
                     CONCAT11((char)*puVar10,*(undefined1 *)((long)puVar10 + 1)));
          return;
        }
      }
      break;
    case 3:
      if ((*(long *)(param_1 + 0x80) != 0) &&
         (puVar2 <= (undefined1 *)(*(long *)(param_1 + 0x80) + -1))) {
        bVar4 = param_2[6];
        pbVar11 = param_2 + 7;
        bVar13 = 1;
        (**(code **)(param_1 + 0x98))(param_1,"\n\tTotal Queue-Sets %u",bVar4);
        while( true ) {
          if (bVar4 <= bVar13) {
            return;
          }
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
          if ((*(long *)(param_1 + 0x80) == 0) ||
             ((byte *)(*(long *)(param_1 + 0x80) + -1) < pbVar11)) break;
          uVar15 = (ulong)*pbVar11;
          uVar9 = FUN_0046c6e4(&DAT_004948e0,"Unknown",uVar15);
          (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t  Queue-Set #%u, Report-Bitmap [ %s ]",bVar4,uVar9);
          cVar16 = '\x01';
          pbVar11 = pbVar11 + 1;
          for (; (int)uVar15 != 0; uVar15 = uVar15 >> 1) {
            pbVar12 = pbVar11;
            if ((uVar15 & 1) != 0) {
              if ((*(ulong *)(param_1 + 0x80) < 2) ||
                 ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < pbVar11)) goto LAB_00448df0;
              pbVar12 = pbVar11 + 2;
              (**(code **)(param_1 + 0x98))
                        (param_1,"\n\t    Q%u Report, Duration %u ticks",cVar16,
                         CONCAT11(*pbVar11,pbVar11[1]));
            }
            cVar16 = cVar16 + '\x01';
            pbVar11 = pbVar12;
          }
          bVar13 = bVar13 + 1;
        }
      }
      break;
    case 4:
      if ((1 < *(ulong *)(param_1 + 0x80)) &&
         (puVar2 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 2))) {
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        uVar9 = FUN_0046c6e4(&DAT_00494970,"Reserved",param_2[6]);
                    /* WARNING: Could not recover jumptable at 0x00448cb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(param_1,"\n\tFlags [ %s ], Pending-Grants %u",uVar9,param_2[7]);
        return;
      }
      break;
    case 5:
      if ((5 < *(ulong *)(param_1 + 0x80)) &&
         (puVar2 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 6))) {
        uVar5 = param_2[7];
        uVar6 = param_2[6];
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        uVar9 = FUN_0046c6e4(&DAT_004949a0,"Reserved",param_2[8]);
                    /* WARNING: Could not recover jumptable at 0x00448d3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)
                  (param_1,
                   "\n\tAssigned-Port %u, Flags [ %s ]\n\tSync-Time %u ticks, Echoed-Pending-Grants %u"
                   ,CONCAT11(uVar6,uVar5),uVar9,CONCAT11(param_2[9],param_2[10]),param_2[0xb]);
        return;
      }
      break;
    case 6:
      if ((4 < *(ulong *)(param_1 + 0x80)) &&
         (puVar2 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - 5))) {
        uVar5 = param_2[8];
        uVar6 = param_2[7];
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        uVar9 = FUN_0046c6e4(&DAT_004949f0,"Reserved",param_2[6]);
                    /* WARNING: Could not recover jumptable at 0x00448dbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)
                  (param_1,"\n\tEchoed-Assigned-Port %u, Flags [ %s ]\n\tEchoed-Sync-Time %u ticks",
                   CONCAT11(uVar6,uVar5),uVar9,CONCAT11(param_2[9],param_2[10]));
        return;
      }
      break;
    default:
      FUN_0046c5d8(param_1,param_2,&LAB_00489964_3,param_3);
      return;
    }
  }
LAB_00448df0:
                    /* WARNING: Could not recover jumptable at 0x00448e18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,&UNK_00494bc5);
  return;
}

