// 功能：功能未能确认；可见对 Mem_calloc、inet_ntop 的调用。
// rea decompile_all
// name: Socket_createAccepted
// address: 0x41fbc8
// body: available
// range: 0x41fbc8-0x41fcb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41fbf8 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * Socket_createAccepted(int param_1,short *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  char local_10 [16];
  
  if (param_1 < 0) {
    pcVar2 = "AssertException: socket >= 0 at %s:%d\naborting..\n";
    uVar4 = 399;
  }
  else {
    if (param_2 != (short *)0x0) {
      puVar3 = (undefined1 *)Mem_calloc(1,0x5e0,"Socket_createAccepted","src/socket.c",0x192);
      *(undefined4 *)(puVar3 + 0xc) = DAT_004a5d1c;
      *puVar3 = 1;
      puVar3[2] = 1;
      *(int *)(puVar3 + 4) = param_1;
      if (*param_2 == 1) {
        puVar3[1] = 0;
      }
      else {
        if (*param_2 == 2) {
          puVar3[1] = 2;
          local_10[0] = '\0';
          local_10[1] = '\0';
          local_10[2] = '\0';
          local_10[3] = '\0';
          local_10[4] = '\0';
          local_10[5] = '\0';
          local_10[6] = '\0';
          local_10[7] = '\0';
          local_10[8] = '\0';
          local_10[9] = '\0';
          local_10[10] = '\0';
          local_10[0xb] = '\0';
          local_10[0xc] = '\0';
          local_10[0xd] = '\0';
          local_10[0xe] = '\0';
          local_10[0xf] = '\0';
          inet_ntop(2,param_2 + 2,local_10,0x10);
          uVar4 = Str_dup();
          *(undefined8 *)(puVar3 + 0x18) = uVar4;
        }
        uVar1 = _getPort(param_2);
        *(undefined4 *)(puVar3 + 8) = uVar1;
      }
      return puVar3;
    }
    pcVar2 = "AssertException: addr at %s:%d\naborting..\n";
    uVar4 = 400;
  }
  LogCritical(pcVar2,"src/socket.c",uVar4);
                    /* WARNING: Subroutine does not return */
  abort();
}

