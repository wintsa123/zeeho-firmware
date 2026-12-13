// 功能：功能未能确认；可见对 read、__errno_location 的调用。
// rea decompile_all
// name: FUN_00403af4
// address: 0x403af4
// body: available
// range: 0x403af4-0x403cf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eebd0f9df28d77caa9825f9a016171f91581e70082effb6604e251b0449667d3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x403b84 to 0x402380 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00403af4(long param_1)

{
  long lVar1;
  int iVar2;
  ssize_t sVar3;
  int *piVar4;
  char *pcVar5;
  undefined **ppuVar6;
  char *__format;
  FILE *__stream;
  char acStack_c0 [128];
  char local_18;
  char local_17;
  byte local_16;
  byte local_15;
  byte local_14;
  long local_10 [2];
  
  local_10[0] = 0;
  local_10[1] = 0;
  sVar3 = read(*(int *)(param_1 + 0x14),&local_18,5);
  if ((int)sVar3 < 0) {
    iVar2 = 0x2db;
LAB_00403b30:
    fprintf(stderr,"%s %s:%i:(%s) ",DAT_004163a0,"aserver.c",iVar2,"snd_client_open");
    __stream = stderr;
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    __format = "read failed: %s";
  }
  else {
    if ((int)sVar3 == 5) {
      lVar1 = -((ulong)local_14 + 0x1e & 0x1f0);
      sVar3 = read(*(int *)(param_1 + 0x14),acStack_c0 + lVar1 + 0x80,(ulong)local_14);
      if ((int)(uint)sVar3 < 0) {
        iVar2 = 0x2e5;
        goto LAB_00403b30;
      }
      if ((((uint)local_14 != (uint)sVar3) || (local_17 != '\0')) || (*(int *)(param_1 + 0x18) == 0)
         ) goto LAB_00403b90;
      if (local_18 == '\0') {
        ppuVar6 = &PTR_FUN_00416328;
      }
      else {
        if (local_18 != '\x01') goto LAB_00403b90;
        ppuVar6 = &PTR_FUN_00416340;
      }
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined ***)(param_1 + 0x130) = ppuVar6;
      acStack_c0[(ulong)local_14 + lVar1 + 0x80] = '\0';
      strcpy((char *)(param_1 + 0x24),acStack_c0 + lVar1 + 0x80);
      *(uint *)(param_1 + 0x124) = (uint)local_16;
      *(uint *)(param_1 + 0x128) = (uint)local_15;
      iVar2 = (*(code *)**(undefined8 **)(param_1 + 0x130))(param_1,local_10 + 1);
      if (iVar2 < 0) {
        local_10[0] = (long)iVar2;
      }
      else {
        local_10[0] = 0;
        *(undefined4 *)(param_1 + 0x15c) = 1;
      }
    }
    else {
LAB_00403b90:
      local_10[0] = -0x16;
    }
    sVar3 = write(*(int *)(param_1 + 0x14),local_10,0x10);
    if ((int)sVar3 == 0x10) {
      return 0;
    }
    fprintf(stderr,"%s %s:%i:(%s) ",DAT_004163a0,"aserver.c",0x316,"snd_client_open");
    __stream = stderr;
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    __format = "write failed: %s";
  }
  fprintf(__stream,__format,pcVar5);
  _IO_putc(10,stderr);
                    /* WARNING: Subroutine does not return */
  exit(1);
}

