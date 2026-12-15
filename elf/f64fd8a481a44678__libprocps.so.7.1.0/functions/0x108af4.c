// 功能：功能未能确认；可见对 strncasecmp、strcasecmp 的调用。
// rea decompile_all
// name: signal_name_to_number
// address: 0x108af4
// body: available
// range: 0x108af4-0x108c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int signal_name_to_number(char *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  char *local_10;
  undefined4 local_8;
  
  iVar1 = strncasecmp(param_1,"SIG",3);
  if (iVar1 == 0) {
    param_1 = param_1 + 3;
  }
  iVar1 = strcasecmp(param_1,"CLD");
  if (iVar1 == 0) {
    iVar1 = 0x11;
  }
  else {
    iVar1 = strcasecmp(param_1,"IO");
    if (iVar1 == 0) {
      iVar1 = 0x1d;
    }
    else {
      iVar1 = strcasecmp(param_1,"IOT");
      if (iVar1 == 0) {
        iVar1 = 6;
      }
      else {
        local_8 = 0;
        local_10 = param_1;
        pvVar3 = bsearch(&local_10,&PTR_DAT_0011d578,0x1f,0x10,(__compar_fn_t)&LAB_00108ae8);
        if (pvVar3 == (void *)0x0) {
          iVar1 = strcasecmp(param_1,"RTMIN");
          if (iVar1 == 0) {
            iVar1 = __libc_current_sigrtmin();
          }
          else {
            iVar2 = strcasecmp(param_1,"EXIT");
            iVar1 = 0;
            if (iVar2 != 0) {
              iVar2 = strcasecmp(param_1,"NULL");
              iVar1 = 0;
              if (iVar2 != 0) {
                iVar1 = strncasecmp(param_1,"RTMIN+",6);
                if (iVar1 == 0) {
                  iVar1 = __libc_current_sigrtmin();
                  param_1 = param_1 + 6;
                }
                else {
                  iVar1 = 0;
                }
                lVar4 = strtol(param_1,&local_10,10);
                if ((((*local_10 == '\0') && (local_10 != param_1)) && (-1 < lVar4)) &&
                   (iVar2 = __libc_current_sigrtmin(), lVar4 + iVar2 < 0x80)) {
                  iVar1 = iVar1 + (int)lVar4;
                }
                else {
                  iVar1 = -1;
                }
              }
            }
          }
        }
        else {
          iVar1 = *(int *)((long)pvVar3 + 8);
        }
      }
    }
  }
  return iVar1;
}

