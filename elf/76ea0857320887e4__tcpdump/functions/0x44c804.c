// 功能：功能未能确认；检查条件 param_3 == 0x34。
// rea decompile_all
// name: FUN_0044c804
// address: 0x44c804
// body: available
// range: 0x44c804-0x44cd7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044c804(long param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  char *pcVar11;
  code *UNRECOVERED_JUMPTABLE_00;
  
  if ((*(long *)(param_1 + 0x80) != 0) && (param_2 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) {
    (**(code **)(param_1 + 0x98))(param_1,"NTPv%d",*param_2 >> 3 & 7);
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    if (*(int *)(param_1 + 0x28) == 0) {
      uVar10 = FUN_0046c6ac(&DAT_004960d8,"Unknown mode",*param_2 & 7);
                    /* WARNING: Could not recover jumptable at 0x0044c8a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(param_1,", %s, length %u",uVar10,param_3);
      return;
    }
    uVar10 = FUN_0046c6ac(&DAT_004960d8,"Unknown mode",*param_2 & 7);
    (*UNRECOVERED_JUMPTABLE_00)(param_1,", length %u\n\t%s",param_3,uVar10);
    bVar4 = *param_2;
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    uVar10 = FUN_0046c6ac(&DAT_00496168,"Unknown",bVar4 & 0xc0);
    (*UNRECOVERED_JUMPTABLE_00)(param_1,", Leap indicator: %s (%u)",uVar10,bVar4 & 0xc0);
    if ((*(long *)(param_1 + 0x80) != 0) &&
       (param_2 + 1 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) {
      bVar4 = param_2[1];
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
      pcVar11 = "reserved";
      if ((byte)(bVar4 - 2) < 0xe) {
        pcVar11 = "secondary reference";
      }
      uVar10 = FUN_0046c6ac(&DAT_004961b8,pcVar11,bVar4);
      (*UNRECOVERED_JUMPTABLE_00)(param_1,", Stratum %u (%s)",bVar4,uVar10);
      if ((*(long *)(param_1 + 0x80) != 0) &&
         (param_2 + 2 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) {
        pbVar1 = param_2 + 4;
        (**(code **)(param_1 + 0x98))
                  (param_1,", poll %u (%us)",param_2[2],1 << (ulong)(param_2[2] & 0x1f));
        if (pbVar1 <= *(byte **)(param_1 + 0x80)) {
          (**(code **)(param_1 + 0x98))(param_1,", precision %d",(long)(char)param_2[3]);
          if ((3 < *(ulong *)(param_1 + 0x80)) &&
             (pbVar1 <= (byte *)(*(ulong *)(param_1 + 0x80) - 4))) {
            (**(code **)(param_1 + 0x98))(param_1,"\n\tRoot Delay: ");
            FUN_0044c798(param_1,pbVar1);
            if (3 < *(ulong *)(param_1 + 0x80)) {
              if (param_2 + 8 <= (byte *)(*(ulong *)(param_1 + 0x80) - 4)) {
                (**(code **)(param_1 + 0x98))(param_1,", Root dispersion: ");
                FUN_0044c798(param_1,param_2 + 8);
                if (3 < *(ulong *)(param_1 + 0x80)) {
                  pbVar1 = param_2 + 0xc;
                  if (pbVar1 <= (byte *)(*(ulong *)(param_1 + 0x80) - 4)) {
                    (**(code **)(param_1 + 0x98))(param_1,", Reference-ID: ");
                    bVar4 = param_2[1];
                    if (bVar4 == 1) {
                      iVar9 = FUN_0046c14c(param_1,pbVar1,4,*(undefined8 *)(param_1 + 0x80));
                      if (iVar9 != 0) goto LAB_0044cc60;
                    }
                    else {
                      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
                      if (bVar4 == 0) {
                        (*UNRECOVERED_JUMPTABLE_00)(param_1,"(unspec)");
                      }
                      else {
                        if (bVar4 == 0x3e) {
                          uVar10 = FUN_00410814(param_1,pbVar1);
                          pcVar11 = "%s INFO_QUERY";
LAB_0044cc9c:
                    /* WARNING: Could not recover jumptable at 0x0044ccb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                          (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar11,uVar10);
                          return;
                        }
                        if (bVar4 == 0x3f) {
                          uVar10 = FUN_00410814(param_1,pbVar1);
                          pcVar11 = "%s INFO_REPLY";
                          goto LAB_0044cc9c;
                        }
                        uVar10 = FUN_00410814(param_1,pbVar1);
                        (*UNRECOVERED_JUMPTABLE_00)(param_1,&DAT_00494094,uVar10);
                      }
                    }
                    if ((7 < *(ulong *)(param_1 + 0x80)) &&
                       (param_2 + 0x10 <= (byte *)(*(ulong *)(param_1 + 0x80) - 8))) {
                      (**(code **)(param_1 + 0x98))(param_1,"\n\t  Reference Timestamp:  ");
                      FUN_0040474c(param_1,param_2 + 0x10);
                      if (7 < *(ulong *)(param_1 + 0x80)) {
                        pbVar1 = param_2 + 0x18;
                        if (pbVar1 <= (byte *)(*(ulong *)(param_1 + 0x80) - 8)) {
                          (**(code **)(param_1 + 0x98))(param_1,"\n\t  Originator Timestamp: ");
                          FUN_0040474c(param_1,pbVar1);
                          if (7 < *(ulong *)(param_1 + 0x80)) {
                            pbVar2 = param_2 + 0x20;
                            if (pbVar2 <= (byte *)(*(ulong *)(param_1 + 0x80) - 8)) {
                              (**(code **)(param_1 + 0x98))(param_1,"\n\t  Receive Timestamp:    ");
                              FUN_0040474c(param_1,pbVar2);
                              if (7 < *(ulong *)(param_1 + 0x80)) {
                                pbVar3 = param_2 + 0x28;
                                if (pbVar3 <= (byte *)(*(ulong *)(param_1 + 0x80) - 8)) {
                                  (**(code **)(param_1 + 0x98))
                                            (param_1,"\n\t  Transmit Timestamp:   ");
                                  FUN_0040474c(param_1,pbVar3);
                                  (**(code **)(param_1 + 0x98))
                                            (param_1,"\n\t    Originator - Receive Timestamp:  ");
                                  FUN_00404810(param_1,pbVar1,pbVar2);
                                  (**(code **)(param_1 + 0x98))
                                            (param_1,"\n\t    Originator - Transmit Timestamp: ");
                                  FUN_00404810(param_1,pbVar1,pbVar3);
                                  if (param_3 == 0x34) {
                                    if ((3 < *(ulong *)(param_1 + 0x80)) &&
                                       (param_2 + 0x30 <= (byte *)(*(ulong *)(param_1 + 0x80) - 4)))
                                    {
                    /* WARNING: Could not recover jumptable at 0x0044cc44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                      (**(code **)(param_1 + 0x98))
                                                (param_1,"\n\tKey id: %u",
                                                 *(undefined4 *)(param_2 + 0x30));
                                      return;
                                    }
                                  }
                                  else {
                                    if (param_3 != 0x44) {
                                      return;
                                    }
                                    if ((3 < *(ulong *)(param_1 + 0x80)) &&
                                       (param_2 + 0x30 <= (byte *)(*(ulong *)(param_1 + 0x80) - 4)))
                                    {
                                      (**(code **)(param_1 + 0x98))
                                                (param_1,"\n\tKey id: %u",
                                                 *(undefined4 *)(param_2 + 0x30));
                                      if ((0xf < *(ulong *)(param_1 + 0x80)) &&
                                         (param_2 + 0x34 <=
                                          (byte *)(*(ulong *)(param_1 + 0x80) - 0x10))) {
                                        uVar5 = (*(uint *)(param_2 + 0x40) & 0xff00ff00) >> 8 |
                                                (*(uint *)(param_2 + 0x40) & 0xff00ff) << 8;
                                        uVar6 = (*(uint *)(param_2 + 0x3c) & 0xff00ff00) >> 8 |
                                                (*(uint *)(param_2 + 0x3c) & 0xff00ff) << 8;
                                        uVar7 = (*(uint *)(param_2 + 0x38) & 0xff00ff00) >> 8 |
                                                (*(uint *)(param_2 + 0x38) & 0xff00ff) << 8;
                                        uVar8 = (*(uint *)(param_2 + 0x34) & 0xff00ff00) >> 8 |
                                                (*(uint *)(param_2 + 0x34) & 0xff00ff) << 8;
                    /* WARNING: Could not recover jumptable at 0x0044cd64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                        (**(code **)(param_1 + 0x98))
                                                  (param_1,"\n\tAuthentication: %08x%08x%08x%08x",
                                                   uVar8 >> 0x10 | uVar8 << 0x10,
                                                   uVar7 >> 0x10 | uVar7 << 0x10,
                                                   uVar6 >> 0x10 | uVar6 << 0x10,
                                                   uVar5 >> 0x10 | uVar5 << 0x10);
                                        return;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0044cc60:
                    /* WARNING: Could not recover jumptable at 0x0044cc80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,&UNK_004963cc);
  return;
}

