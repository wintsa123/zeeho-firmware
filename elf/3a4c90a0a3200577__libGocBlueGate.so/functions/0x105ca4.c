// 功能：功能未能确认；可见对 time、localtime 的调用。
// rea decompile_all
// name: print_hex
// address: 0x105ca4
// body: available
// range: 0x105ca4-0x105f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3aad52a8e1ea782048336b66ee89f9c9e0c386e8a7f615149a03f566f60606a6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x105dec to 0x102930 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x105e00 to 0x1027f0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void print_hex(char *param_1,byte *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *param0;
  tm *ptVar3;
  byte *pbVar5;
  byte *pbVar4;
  time_t local_30;
  char local_28 [32];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  if (param_2 == (byte *)0x0) {
    iVar1 = get_log_level(0);
    if (0 < iVar1) {
      local_30 = time((time_t *)0x0);
      local_28[0] = '\0';
      local_28[1] = '\0';
      local_28[2] = '\0';
      local_28[3] = '\0';
      local_28[4] = '\0';
      local_28[5] = '\0';
      local_28[6] = '\0';
      local_28[7] = '\0';
      local_28[8] = '\0';
      local_28[9] = '\0';
      local_28[10] = '\0';
      local_28[0xb] = '\0';
      local_28[0xc] = '\0';
      local_28[0xd] = '\0';
      local_28[0xe] = '\0';
      local_28[0xf] = '\0';
      local_28[0x10] = '\0';
      local_28[0x11] = '\0';
      local_28[0x12] = '\0';
      local_28[0x13] = '\0';
      local_28[0x14] = '\0';
      local_28[0x15] = '\0';
      local_28[0x16] = '\0';
      local_28[0x17] = '\0';
      local_28[0x18] = '\0';
      local_28[0x19] = '\0';
      local_28[0x1a] = '\0';
      local_28[0x1b] = '\0';
      local_28[0x1c] = '\0';
      local_28[0x1d] = '\0';
      local_28[0x1e] = '\0';
      local_28[0x1f] = '\0';
      ptVar3 = localtime(&local_30);
      strftime(local_28,0x20,"%Y-%m-%d %H:%M:%S",ptVar3);
      fprintf(_stderr,"[%s]: [E][%s  ] : print hex prefix is null%s",local_28,"goc Api","\n");
    }
  }
  else {
    param0 = malloc((long)(param_3 * 3 + 100));
    if (param0 != (char *)0x0) {
      if (param_3 == 0) {
        if (local_8 == ___stack_chk_guard) goto LAB_00105ddc;
      }
      else {
        iVar1 = sprintf(param0,"%s",param_1);
        if (0 < param_3) {
          pbVar5 = param_2;
          do {
            pbVar4 = pbVar5 + 1;
            iVar2 = sprintf(param0 + iVar1,"%02X ",(uint)*pbVar5);
            iVar1 = iVar1 + iVar2;
            pbVar5 = pbVar4;
          } while (pbVar4 != param_2 + (ulong)(param_3 - 1) + 1);
        }
        iVar1 = get_log_level();
        if (1 < iVar1) {
          local_30 = time((time_t *)0x0);
          local_28[0] = '\0';
          local_28[1] = '\0';
          local_28[2] = '\0';
          local_28[3] = '\0';
          local_28[4] = '\0';
          local_28[5] = '\0';
          local_28[6] = '\0';
          local_28[7] = '\0';
          local_28[8] = '\0';
          local_28[9] = '\0';
          local_28[10] = '\0';
          local_28[0xb] = '\0';
          local_28[0xc] = '\0';
          local_28[0xd] = '\0';
          local_28[0xe] = '\0';
          local_28[0xf] = '\0';
          local_28[0x10] = '\0';
          local_28[0x11] = '\0';
          local_28[0x12] = '\0';
          local_28[0x13] = '\0';
          local_28[0x14] = '\0';
          local_28[0x15] = '\0';
          local_28[0x16] = '\0';
          local_28[0x17] = '\0';
          local_28[0x18] = '\0';
          local_28[0x19] = '\0';
          local_28[0x1a] = '\0';
          local_28[0x1b] = '\0';
          local_28[0x1c] = '\0';
          local_28[0x1d] = '\0';
          local_28[0x1e] = '\0';
          local_28[0x1f] = '\0';
          ptVar3 = localtime(&local_30);
          strftime(local_28,0x20,"%Y-%m-%d %H:%M:%S",ptVar3);
          fprintf(_stdout,"[%s]: [I][%s  ] : %s%s",local_28,"goc Api",param0,"\n");
        }
        if (local_8 == ___stack_chk_guard) {
LAB_00105ddc:
          free(param0);
          return;
        }
      }
      goto LAB_00105e00;
    }
    iVar1 = get_log_level();
    if (0 < iVar1) {
      local_30 = time((time_t *)0x0);
      local_28[0] = '\0';
      local_28[1] = '\0';
      local_28[2] = '\0';
      local_28[3] = '\0';
      local_28[4] = '\0';
      local_28[5] = '\0';
      local_28[6] = '\0';
      local_28[7] = '\0';
      local_28[8] = '\0';
      local_28[9] = '\0';
      local_28[10] = '\0';
      local_28[0xb] = '\0';
      local_28[0xc] = '\0';
      local_28[0xd] = '\0';
      local_28[0xe] = '\0';
      local_28[0xf] = '\0';
      local_28[0x10] = '\0';
      local_28[0x11] = '\0';
      local_28[0x12] = '\0';
      local_28[0x13] = '\0';
      local_28[0x14] = '\0';
      local_28[0x15] = '\0';
      local_28[0x16] = '\0';
      local_28[0x17] = '\0';
      local_28[0x18] = '\0';
      local_28[0x19] = '\0';
      local_28[0x1a] = '\0';
      local_28[0x1b] = '\0';
      local_28[0x1c] = '\0';
      local_28[0x1d] = '\0';
      local_28[0x1e] = '\0';
      local_28[0x1f] = '\0';
      ptVar3 = localtime(&local_30);
      strftime(local_28,0x20,"%Y-%m-%d %H:%M:%S",ptVar3);
      fprintf(_stderr,"[%s]: [E][%s  ] : print_hex malloc err%s",local_28,"goc Api","\n");
    }
  }
  if (local_8 == ___stack_chk_guard) {
    return;
  }
LAB_00105e00:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

