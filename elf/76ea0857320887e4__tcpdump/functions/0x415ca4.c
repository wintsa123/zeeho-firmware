// 功能：功能未能确认；检查条件 param_3 < 2。
// rea decompile_all
// name: FUN_00415ca4
// address: 0x415ca4
// body: available
// range: 0x415ca4-0x4161a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00415ca4(long param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  byte *pbVar7;
  ulong uVar8;
  undefined8 uVar9;
  code *UNRECOVERED_JUMPTABLE;
  byte *pbVar10;
  byte *pbVar11;
  
  pbVar11 = param_2 + param_3;
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00475b77);
  pbVar10 = param_2;
  if (param_3 < 2) {
LAB_0041615c:
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," (invalid)");
    uVar8 = (long)pbVar11 - (long)pbVar10;
    if (((0 < (long)uVar8) || (pbVar11 == pbVar10)) && (uVar8 <= *(ulong *)(param_1 + 0x80))) {
      pbVar11 = (byte *)(*(ulong *)(param_1 + 0x80) - uVar8);
      bVar4 = pbVar11 <= pbVar10;
      bVar5 = pbVar10 == pbVar11;
LAB_00416128:
      if (!bVar4 || bVar5) {
        return;
      }
    }
  }
  else {
    if ((*(long *)(param_1 + 0x80) == 0) ||
       (pbVar7 = (byte *)(*(long *)(param_1 + 0x80) + -1), pbVar7 < param_2)) goto LAB_00415cf0;
    if (*param_2 != 0x2b) goto LAB_0041615c;
    if (pbVar7 < param_2 + 1) goto LAB_00415cf0;
    if (param_2[1] != 1) {
                    /* WARNING: Could not recover jumptable at 0x00416154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x98))(param_1," Version %u (unknown)");
      return;
    }
    (**(code **)(param_1 + 0x98))(param_1," Version 1");
    pbVar10 = param_2 + 2;
    if (param_3 < 0x18) goto LAB_0041615c;
    uVar8 = *(ulong *)(param_1 + 0x80);
    if (*(int *)(param_1 + 0x28) == 0) {
      if ((0x15 < uVar8) && (pbVar10 <= (byte *)(uVar8 - 0x16))) {
LAB_00415d94:
        pbVar10 = param_2 + 0x18;
        pbVar7 = param_2 + 0x1c;
        if (pbVar11 < pbVar7) goto LAB_0041615c;
        uVar8 = *(ulong *)(param_1 + 0x80);
        if (((uVar8 != 0) && (pbVar10 <= (byte *)(uVar8 - 1))) &&
           (param_2 + 0x19 <= (byte *)(uVar8 - 1))) {
          bVar2 = param_2[0x19];
          if ((1 < uVar8) && (param_2 + 0x1a <= (byte *)(uVar8 - 2))) {
            uVar8 = (ulong)CONCAT11(param_2[0x1a],param_2[0x1b]);
            if (*(int *)(param_1 + 0x28) != 0) {
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              uVar9 = FUN_0046c6ac(&DAT_00475960,"Unknown-%u",*pbVar10);
              (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t%s",uVar9);
              if (bVar2 != 0) {
                (**(code **)(param_1 + 0x98))(param_1,&DAT_00475be9,bVar2);
              }
              (**(code **)(param_1 + 0x98))(param_1,", Length %u",uVar8);
            }
            pbVar1 = pbVar7 + uVar8;
            pbVar10 = pbVar7;
            if (pbVar11 < pbVar1) goto LAB_0041615c;
            if (1 < *(int *)(param_1 + 0x28)) {
              while( true ) {
                if (pbVar1 <= pbVar7) {
                  return;
                }
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                if ((*(long *)(param_1 + 0x80) == 0) ||
                   ((byte *)(*(long *)(param_1 + 0x80) + -1) < pbVar7)) break;
                pbVar11 = pbVar7 + 1;
                bVar2 = *pbVar7;
                uVar9 = FUN_0046c6ac(&DAT_004759d0,"Unknown-%u",bVar2);
                (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_00475bfe,uVar9);
                if (bVar2 < 2) {
                  pbVar7 = pbVar11;
                }
                else {
                  pbVar10 = pbVar7 + 2;
                  if (pbVar1 < pbVar10) {
LAB_004160c8:
                    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," (invalid)");
                    uVar8 = (long)pbVar1 - (long)pbVar11;
                    if ((((0 < (long)uVar8) || (pbVar1 == pbVar11)) &&
                        (uVar8 <= *(ulong *)(param_1 + 0x80))) &&
                       (pbVar11 <= (byte *)(*(ulong *)(param_1 + 0x80) - uVar8))) {
                      return;
                    }
                    break;
                  }
                  if ((*(long *)(param_1 + 0x80) == 0) ||
                     ((byte *)(*(long *)(param_1 + 0x80) + -1) < pbVar11)) break;
                  uVar8 = (ulong)pbVar7[1];
                  pbVar7 = pbVar10 + uVar8;
                  if (pbVar1 < pbVar7) {
                    pbVar11 = pbVar10;
                    goto LAB_004160c8;
                  }
                  if ((bVar2 < 0xe) &&
                     (*(code **)(&DAT_00475ac0 + (long)(int)(uint)bVar2 * 8) != (code *)0x0)) {
                    iVar6 = (**(code **)(&DAT_00475ac0 + (long)(int)(uint)bVar2 * 8))
                                      (param_1,pbVar10,pbVar7);
                    if (iVar6 < 0) {
                      return;
                    }
                  }
                  else {
                    (**(code **)(param_1 + 0x98))(param_1," (Length %u)");
                    if ((*(ulong *)(param_1 + 0x80) < uVar8) ||
                       ((byte *)(*(ulong *)(param_1 + 0x80) - uVar8) < pbVar10)) break;
                  }
                }
              }
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              goto LAB_00415cfc;
            }
            if (*(ulong *)(param_1 + 0x80) < uVar8) goto LAB_00415cf0;
            pbVar11 = (byte *)(*(ulong *)(param_1 + 0x80) - uVar8);
            bVar4 = pbVar11 <= pbVar7;
            bVar5 = pbVar7 == pbVar11;
            goto LAB_00416128;
          }
        }
      }
    }
    else if ((uVar8 != 0) && (pbVar10 <= (byte *)(uVar8 - 1))) {
      (**(code **)(param_1 + 0x98))(param_1,"\n\tHopcount %u",param_2[2]);
      if ((*(long *)(param_1 + 0x80) != 0) &&
         (param_2 + 3 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) {
        (**(code **)(param_1 + 0x98))(param_1,", Original Hopcount %u",param_2[3]);
        if ((3 < *(ulong *)(param_1 + 0x80)) &&
           (param_2 + 4 <= (byte *)(*(ulong *)(param_1 + 0x80) - 4))) {
          uVar3 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1,", Nonce 0x%08x",uVar3 >> 0x10 | uVar3 << 0x10);
          if ((7 < *(ulong *)(param_1 + 0x80)) &&
             (param_2 + 8 <= (byte *)(*(ulong *)(param_1 + 0x80) - 8))) {
            UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
            uVar9 = FUN_00410378(param_1,param_2 + 8,0,8);
            (*UNRECOVERED_JUMPTABLE)(param_1,", Source Id %s",uVar9);
            if ((7 < *(ulong *)(param_1 + 0x80)) &&
               (UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98),
               param_2 + 0x10 <= (byte *)(*(ulong *)(param_1 + 0x80) - 8))) {
              uVar9 = FUN_00410378(param_1,param_2 + 0x10,0,8);
              (*UNRECOVERED_JUMPTABLE)(param_1,", Destination Id %s",uVar9);
              goto LAB_00415d94;
            }
          }
        }
      }
    }
  }
LAB_00415cf0:
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
LAB_00415cfc:
                    /* WARNING: Could not recover jumptable at 0x00415d20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_00494094," [|ahcp]");
  return;
}

