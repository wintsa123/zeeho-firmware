// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_004174b8
// address: 0x4174b8
// body: available
// range: 0x4174b8-0x4177c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004174b8(long param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar4 = (ulong)param_3;
  (**(code **)(param_1 + 0x98))(param_1,"AoE length %u");
  if (param_3 == 0) {
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," (invalid)");
    if ((param_2 + uVar4 == param_2) && (param_2 + uVar4 <= *(byte **)(param_1 + 0x80))) {
      return;
    }
  }
  else if ((*(long *)(param_1 + 0x80) != 0) && (param_2 <= (byte *)(*(long *)(param_1 + 0x80) + -1))
          ) {
    bVar1 = *param_2;
    (**(code **)(param_1 + 0x98))(param_1,", Ver %u",bVar1 >> 4);
    if (bVar1 >> 4 != 1) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
    if (param_3 < 10) {
      (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_00494094," (invalid)");
      if ((uVar4 <= *(ulong *)(param_1 + 0x80)) &&
         (param_2 <= (byte *)(*(ulong *)(param_1 + 0x80) - uVar4))) {
        return;
      }
    }
    else {
      bVar1 = *param_2;
      uVar3 = FUN_0046c6e4(&DAT_00476040,"none",bVar1 & 0xf);
      (*UNRECOVERED_JUMPTABLE)(param_1,", Flags: [%s]",uVar3);
      if (*(int *)(param_1 + 0x28) == 0) {
        return;
      }
      if ((*(long *)(param_1 + 0x80) != 0) &&
         (param_2 + 1 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) {
        if ((bVar1 >> 2 & 1) != 0) {
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
          uVar3 = FUN_0046c6ac(&DAT_00476090,"Invalid (%u)",param_2[1]);
          (*UNRECOVERED_JUMPTABLE)(param_1,"\n\tError: %s",uVar3);
        }
        if ((1 < *(ulong *)(param_1 + 0x80)) &&
           (param_2 + 2 <= (byte *)(*(ulong *)(param_1 + 0x80) - 2))) {
          (**(code **)(param_1 + 0x98))(param_1,"\n\tMajor: 0x%04x",CONCAT11(param_2[2],param_2[3]))
          ;
          if ((*(long *)(param_1 + 0x80) != 0) &&
             (param_2 + 4 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) {
            (**(code **)(param_1 + 0x98))(param_1,", Minor: 0x%02x",param_2[4]);
            if ((*(long *)(param_1 + 0x80) != 0) &&
               (param_2 + 5 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) {
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              bVar1 = param_2[5];
              uVar3 = FUN_0046c6ac(&DAT_00476100,"Unknown (0x%02x)",bVar1);
              (*UNRECOVERED_JUMPTABLE)(param_1,", Command: %s",uVar3);
              if ((3 < *(ulong *)(param_1 + 0x80)) &&
                 (param_2 + 6 <= (byte *)(*(ulong *)(param_1 + 0x80) - 4))) {
                uVar2 = (*(uint *)(param_2 + 6) & 0xff00ff00) >> 8 |
                        (*(uint *)(param_2 + 6) & 0xff00ff) << 8;
                (**(code **)(param_1 + 0x98))(param_1,", Tag: 0x%08x",uVar2 >> 0x10 | uVar2 << 0x10)
                ;
                if (bVar1 == 0) {
                  UNRECOVERED_JUMPTABLE = FUN_00416bb4;
                }
                else if (bVar1 == 1) {
                  UNRECOVERED_JUMPTABLE = FUN_00416e8c;
                }
                else if (bVar1 == 2) {
                  UNRECOVERED_JUMPTABLE = FUN_004170c4;
                }
                else {
                  if (bVar1 != 3) {
                    return;
                  }
                  UNRECOVERED_JUMPTABLE = FUN_00417318;
                }
                    /* WARNING: Could not recover jumptable at 0x00417728. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*UNRECOVERED_JUMPTABLE)(param_1,param_2 + 10,param_3 - 10);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0041752c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,&UNK_00475e58);
  return;
}

