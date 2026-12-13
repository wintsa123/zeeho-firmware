// 功能：功能未能确认；检查条件 param_4 == 0x47。
// rea decompile_all
// name: FUN_0045b994
// address: 0x45b994
// body: available
// range: 0x45b994-0x45bccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045b994(long param_1,char *param_2,uint param_3,short param_4)

{
  char *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  long lVar2;
  char *pcVar3;
  char *pcVar4;
  
  if (param_4 == 0x47) {
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
    if (param_3 == 0xe) {
      if ((*(long *)(param_1 + 0x80) != 0) && (param_2 <= (char *)(*(long *)(param_1 + 0x80) + -1)))
      {
        if (*param_2 == '\0') {
          pcVar1 = "User cannot change password";
        }
        else {
          pcVar1 = "User can change password";
        }
        (*UNRECOVERED_JUMPTABLE)(param_1,pcVar1);
        if ((*(long *)(param_1 + 0x80) != 0) &&
           (param_2 + 1 <= (char *)(*(long *)(param_1 + 0x80) + -1))) {
          (**(code **)(param_1 + 0x98))(param_1,", Min password length: %d",param_2[1]);
          (**(code **)(param_1 + 0x98))(param_1,", created at: ");
          if ((3 < *(ulong *)(param_1 + 0x80)) &&
             (param_2 + 2 <= (char *)(*(ulong *)(param_1 + 0x80) - 4))) {
            lVar2 = 0;
            do {
              pcVar1 = param_2 + 2 + lVar2;
              lVar2 = lVar2 + 1;
              (**(code **)(param_1 + 0x98))(param_1,&DAT_0047776f,*pcVar1);
            } while (lVar2 != 4);
            (**(code **)(param_1 + 0x98))(param_1,", expires in: ");
            if ((3 < *(ulong *)(param_1 + 0x80)) &&
               (param_2 + 6 <= (char *)(*(ulong *)(param_1 + 0x80) - 4))) {
              pcVar1 = param_2 + 10;
              pcVar3 = param_2 + 6;
              do {
                pcVar4 = pcVar3 + 1;
                (**(code **)(param_1 + 0x98))(param_1,&DAT_0047776f,*pcVar3);
                pcVar3 = pcVar4;
              } while (pcVar1 != pcVar4);
              (**(code **)(param_1 + 0x98))(param_1,", Current Time: ");
              if ((3 < *(ulong *)(param_1 + 0x80)) &&
                 (pcVar1 <= (char *)(*(ulong *)(param_1 + 0x80) - 4))) {
                do {
                  pcVar3 = pcVar1 + 1;
                  (**(code **)(param_1 + 0x98))(param_1,&DAT_0047776f,*pcVar1);
                  pcVar1 = pcVar3;
                } while (param_2 + 0xe != pcVar3);
                return;
              }
            }
          }
        }
      }
      goto LAB_0045bca0;
    }
    pcVar1 = "ERROR: length %u != 14";
  }
  else if (param_4 == 0x54) {
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
    if (7 < param_3) {
      if ((7 < *(ulong *)(param_1 + 0x80)) && (param_2 <= (char *)(*(ulong *)(param_1 + 0x80) - 8)))
      {
        lVar2 = 0;
        do {
          pcVar1 = param_2 + lVar2;
          lVar2 = lVar2 + 1;
          (**(code **)(param_1 + 0x98))(param_1,&DAT_0047776f,*pcVar1);
        } while (lVar2 != 8);
        return;
      }
      goto LAB_0045bca0;
    }
    pcVar1 = "ERROR: length %u != 8";
  }
  else {
    if (param_4 != 0x46) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
    if (param_3 == 0x10) {
      (*UNRECOVERED_JUMPTABLE)(param_1,"User_challenge (");
      if ((7 < *(ulong *)(param_1 + 0x80)) && (param_2 <= (char *)(*(ulong *)(param_1 + 0x80) - 8)))
      {
        lVar2 = 0;
        do {
          pcVar1 = param_2 + lVar2;
          lVar2 = lVar2 + 1;
          (**(code **)(param_1 + 0x98))(param_1,&DAT_0047776f,*pcVar1);
        } while (lVar2 != 8);
        (**(code **)(param_1 + 0x98))(param_1,") User_resp(");
        if ((7 < *(ulong *)(param_1 + 0x80)) &&
           (param_2 + 8 <= (char *)(*(ulong *)(param_1 + 0x80) - 8))) {
          pcVar1 = param_2 + 8;
          do {
            pcVar3 = pcVar1 + 1;
            (**(code **)(param_1 + 0x98))(param_1,&DAT_0047776f,*pcVar1);
            pcVar1 = pcVar3;
          } while (pcVar3 != param_2 + 0x10);
                    /* WARNING: Could not recover jumptable at 0x0045bab4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(param_1 + 0x98))(param_1,")");
          return;
        }
      }
LAB_0045bca0:
                    /* WARNING: Could not recover jumptable at 0x0045bcc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," [|radius]");
      return;
    }
    pcVar1 = "ERROR: length %u != 16";
  }
                    /* WARNING: Could not recover jumptable at 0x0045b9f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,pcVar1);
  return;
}

