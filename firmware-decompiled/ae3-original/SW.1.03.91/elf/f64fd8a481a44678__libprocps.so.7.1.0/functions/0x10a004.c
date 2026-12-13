// 功能：功能未能确认；可见对 open64、fputs 的调用。
// rea decompile_all
// name: FUN_0010a004
// address: 0x10a004
// body: available
// range: 0x10a004-0x10a283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10a0b0 to 0x1040d0 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010a004(void)

{
  int iVar1;
  ssize_t sVar2;
  size_t sVar3;
  void *pvVar4;
  ulong uVar5;
  char *pcVar6;
  ulong *puVar7;
  char *local_38;
  char *local_30;
  undefined8 uStack_28;
  char acStack_20 [32];
  
  DAT_001311c8 = 0;
  uStack_28 = 0;
  DAT_00131220 = 0;
  DAT_00131260 = 0;
  DAT_00131150 = 0;
  local_30 = acStack_20;
  if (DAT_0011e324 == -1) {
    DAT_0011e324 = open64("/proc/vmstat",0);
    if (DAT_0011e324 == -1) {
      fputs("Error: /proc must be mounted\n  To mount /proc at boot you need an /etc/fstab line like:\n      proc   /proc   proc    defaults\n  In the meantime, run \"mount proc /proc -t proc\"\n"
            ,_stderr);
      fflush((FILE *)0x0);
      iVar1 = 0x66;
      goto LAB_0010a0b0;
    }
  }
  iVar1 = DAT_0011e324;
  pcVar6 = &DAT_0012efe0;
  lseek64(DAT_0011e324,0,0);
  sVar2 = read(iVar1,&DAT_0012efe0,0x1fff);
  if (-1 < (int)sVar2) {
    (&DAT_0012efe0)[(int)sVar2] = 0;
    while( true ) {
      local_38 = strchr(pcVar6,0x20);
      if (local_38 == (char *)0x0) break;
      *local_38 = '\0';
      sVar3 = strlen(pcVar6);
      if (sVar3 < 0x20) {
        strcpy(acStack_20,pcVar6);
        pvVar4 = bsearch(&local_30,&PTR_s_allocstall_0011d9b8,0x30,0x10,(__compar_fn_t)&LAB_00109830
                        );
        pcVar6 = local_38 + 1;
        if (pvVar4 != (void *)0x0) {
          puVar7 = *(ulong **)((long)pvVar4 + 8);
          uVar5 = strtoul(pcVar6,&local_38,10);
          *puVar7 = uVar5;
        }
      }
      else {
        pcVar6 = local_38 + 1;
      }
      local_38 = strchr(pcVar6,10);
      if (local_38 == (char *)0x0) break;
      pcVar6 = local_38 + 1;
    }
    if (DAT_001311c8 == 0) {
      DAT_001311c8 = DAT_0011ef00 + DAT_0011ef08 + DAT_0011ef10;
    }
    if (DAT_00131220 == 0) {
      DAT_00131220 = DAT_0011ef18 + DAT_0011ef20 + DAT_0011ef28;
    }
    if (DAT_00131260 == 0) {
      DAT_00131260 = DAT_0011ef30 + DAT_0011ef38 + DAT_0011ef40 + DAT_0011ef48 +
                     DAT_0011ef50 + DAT_0011ef58;
    }
    if (DAT_00131150 == 0) {
      DAT_00131150 = DAT_0011ef60 + DAT_0011ef68 + DAT_0011ef70;
    }
    return;
  }
  perror("/proc/vmstat");
  fflush((FILE *)0x0);
  iVar1 = 0x67;
LAB_0010a0b0:
                    /* WARNING: Subroutine does not return */
  _exit(iVar1);
}

