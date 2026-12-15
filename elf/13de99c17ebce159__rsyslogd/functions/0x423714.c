// 功能：功能未能确认；可见对 cstrConstruct、cstrAppendChar 的调用。
// rea decompile_all
// name: FUN_00423714
// address: 0x423714
// body: available
// range: 0x423714-0x42396b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00423714(char *param_1,undefined8 *param_2,undefined4 *param_3,undefined8 param_4)

{
  int iVar1;
  char local_a;
  char local_9;
  long *local_8;
  
  iVar1 = (*DAT_00486bd0)(param_4,&local_a);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (local_a == '<') {
    iVar1 = (*DAT_00486bd0)(param_4,&local_a);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (*param_1 == local_a) {
      iVar1 = (*DAT_00486bd0)(param_4,&local_a);
      if (iVar1 != 0) {
        return iVar1;
      }
      if (param_1[1] == local_a) {
        iVar1 = (*DAT_00486bd0)(param_4,&local_a);
        if (iVar1 != 0) {
          return iVar1;
        }
        if (param_1[2] == local_a) {
          iVar1 = (*DAT_00486bd0)(param_4,&local_a);
          if (iVar1 != 0) {
            return iVar1;
          }
          if (local_a == ':') {
            iVar1 = (*DAT_00486bd0)(param_4,&local_a);
            if (iVar1 != 0) {
              return iVar1;
            }
            if (local_a == '1') {
              iVar1 = (*DAT_00486bd0)(param_4,&local_a);
              if (iVar1 != 0) {
                return iVar1;
              }
              if (local_a == ':') {
                local_8 = (long *)0x0;
                iVar1 = cstrConstruct(&local_8);
                if (iVar1 == 0) {
                  do {
                    iVar1 = (*DAT_00486bd0)(param_4,&local_9);
                    if (iVar1 != 0) break;
                    if (local_9 == ':') {
                      if (local_8[2] != 0) {
                        *(undefined1 *)(*local_8 + local_8[2]) = 0;
                      }
                      *param_2 = local_8;
                      iVar1 = FUN_004235fc(&local_8,param_4);
                      if (iVar1 != 0) {
                        return iVar1;
                      }
                      iVar1 = (*DAT_00486bd0)(param_4,&local_a);
                      if (iVar1 != 0) {
                        return iVar1;
                      }
                      do {
                        if (local_a == '\n') {
                          *param_3 = (int)local_8;
                          return 0;
                        }
                        iVar1 = (*DAT_00486bd0)(param_4,&local_a);
                      } while (iVar1 == 0);
                      return iVar1;
                    }
                    iVar1 = cstrAppendChar();
                  } while (iVar1 == 0);
                }
                if (local_8 == (long *)0x0) {
                  return iVar1;
                }
                rsCStrDestruct(&local_8);
                return iVar1;
              }
            }
            return -0x7ee;
          }
          goto LAB_00423770;
        }
      }
    }
    iVar1 = -0x7f5;
  }
  else {
LAB_00423770:
    iVar1 = -0x7ed;
  }
  return iVar1;
}

