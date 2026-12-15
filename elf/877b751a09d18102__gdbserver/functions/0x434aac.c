// 功能：功能未能确认；可见对 strcmp、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00434aac
// address: 0x434aac
// body: available
// range: 0x434aac-0x434e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00434aac(char *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 local_68;
  undefined4 local_60;
  uint local_5c;
  undefined8 local_58;
  long local_50;
  undefined8 local_48;
  char *local_40;
  char *local_38;
  uint local_2c;
  void *local_28;
  uint local_1c;
  void *local_18;
  undefined **local_10;
  uint local_4;
  
  iVar1 = FUN_0042ffec(param_1,"qXfer:");
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar4 = FUN_00430f04(param_1 + 6,&local_38,&local_40,&local_48,&local_50);
    if ((uVar4 >> 0x1f & 1) == 0) {
      for (local_4 = 0; local_4 < 0xe; local_4 = local_4 + 1) {
        local_10 = &PTR_DAT_00487f30 + (long)(int)local_4 * 2;
        iVar1 = strcmp(local_38,*local_10);
        if (iVar1 == 0) {
          iVar1 = strcmp(local_40,"read");
          if (iVar1 == 0) {
            uVar4 = FUN_00430ed4(local_50,&local_58,&local_5c);
            if ((uVar4 >> 0x1f & 1) != 0) {
              FUN_0042e574(param_1);
              return 1;
            }
            if (0x47fe < local_5c) {
              local_5c = 0x47fe;
            }
            local_28 = malloc((ulong)(local_5c + 1));
            if (local_28 == (void *)0x0) {
              FUN_0042e574(param_1);
              return 1;
            }
            local_2c = (*(code *)local_10[1])(local_48,local_28,0,local_58,local_5c + 1);
            if (local_2c == 0xfffffffe) {
              free(local_28);
              return 0;
            }
            if (local_2c != 0xfffffffd) {
              if ((int)local_2c < 0) {
                FUN_0042e574(param_1);
              }
              else if (local_5c < local_2c) {
                uVar2 = FUN_00431060(param_1,local_28,local_5c,1);
                *param_3 = uVar2;
              }
              else {
                uVar2 = FUN_00431060(param_1,local_28,local_2c,0);
                *param_3 = uVar2;
              }
            }
            free(local_28);
            return 1;
          }
          iVar1 = strcmp(local_40,"write");
          if (iVar1 != 0) {
            return 0;
          }
          builtin_strncpy(param_1,"E00",4);
          local_18 = malloc((long)param_2 - (local_50 - (long)param_1));
          if (local_18 == (void *)0x0) {
            FUN_0042e574(param_1);
            return 1;
          }
          uVar4 = FUN_0042f5e4(local_50,param_2 - ((int)local_50 - (int)param_1),&local_68,&local_60
                               ,local_18);
          if ((uVar4 >> 0x1f & 1) != 0) {
            free(local_18);
            FUN_0042e574(param_1);
            return 1;
          }
          local_1c = (*(code *)local_10[1])(local_48,0,local_18,local_68,local_60);
          if (local_1c == 0xfffffffe) {
            free(local_18);
            return 0;
          }
          if (local_1c != 0xfffffffd) {
            if ((int)local_1c < 0) {
              FUN_0042e574(param_1);
            }
            else {
              sprintf(param_1,"%x",(ulong)local_1c);
            }
          }
          free(local_18);
          return 1;
        }
      }
      uVar3 = 0;
    }
    else {
      FUN_0042e574(param_1);
      uVar3 = 1;
    }
  }
  return uVar3;
}

