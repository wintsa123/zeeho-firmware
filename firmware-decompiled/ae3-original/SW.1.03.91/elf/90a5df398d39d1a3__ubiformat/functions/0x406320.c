// 功能：功能未能确认；可见对 open64、read 的调用。
// rea decompile_all
// name: FUN_00406320
// address: 0x406320
// body: available
// range: 0x406320-0x4064eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0a697ac8263763d48c37f76dd379590bf5435cfed862b55ff4444cb9e5d7ea4b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00406320(char *param_1,longlong *param_2)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  ssize_t sVar4;
  int *piVar5;
  char *pcVar6;
  char local_38 [56];
  
  local_38[0] = '\0';
  local_38[1] = '\0';
  local_38[2] = '\0';
  local_38[3] = '\0';
  local_38[4] = '\0';
  local_38[5] = '\0';
  local_38[6] = '\0';
  local_38[7] = '\0';
  local_38[8] = '\0';
  local_38[9] = '\0';
  local_38[10] = '\0';
  local_38[0xb] = '\0';
  local_38[0xc] = '\0';
  local_38[0xd] = '\0';
  local_38[0xe] = '\0';
  local_38[0xf] = '\0';
  local_38[0x10] = '\0';
  local_38[0x11] = '\0';
  local_38[0x12] = '\0';
  local_38[0x13] = '\0';
  local_38[0x14] = '\0';
  local_38[0x15] = '\0';
  local_38[0x16] = '\0';
  local_38[0x17] = '\0';
  local_38[0x18] = '\0';
  local_38[0x19] = '\0';
  local_38[0x1a] = '\0';
  local_38[0x1b] = '\0';
  local_38[0x1c] = '\0';
  local_38[0x1d] = '\0';
  local_38[0x1e] = '\0';
  local_38[0x1f] = '\0';
  local_38[0x20] = '\0';
  local_38[0x21] = '\0';
  local_38[0x22] = '\0';
  local_38[0x23] = '\0';
  local_38[0x24] = '\0';
  local_38[0x25] = '\0';
  local_38[0x26] = '\0';
  local_38[0x27] = '\0';
  local_38[0x28] = '\0';
  local_38[0x29] = '\0';
  local_38[0x2a] = '\0';
  local_38[0x2b] = '\0';
  local_38[0x2c] = '\0';
  local_38[0x2d] = '\0';
  local_38[0x2e] = '\0';
  local_38[0x2f] = '\0';
  local_38[0x30] = '\0';
  local_38[0x31] = '\0';
  iVar2 = open64(param_1,0x80000);
  if (iVar2 == -1) {
    return 0xffffffff;
  }
  sVar4 = read(iVar2,local_38,0x32);
  if ((int)sVar4 == -1) {
    piVar5 = __errno_location();
    iVar3 = *piVar5;
    fprintf(stderr,"%s: error!: cannot read \"%s\"\n","libmtd",param_1);
    pFVar1 = stderr;
    pcVar6 = strerror(iVar3);
    fprintf(pFVar1,"%*serror %d (%s)\n",8,"",iVar3,pcVar6);
    goto LAB_004063c8;
  }
  if ((int)sVar4 == 0x32) {
    pcVar6 = "%s: error!: contents of \"%s\" is too long\n";
LAB_004063f0:
    fprintf(stderr,pcVar6,"libmtd",param_1);
  }
  else {
    iVar3 = sscanf(local_38,"%lld\n",param_2);
    if (iVar3 != 1) {
      pcVar6 = "%s: error!: cannot read integer from \"%s\"\n\n";
      goto LAB_004063f0;
    }
    if (-1 < *param_2) {
      iVar2 = close(iVar2);
      if (iVar2 == 0) {
        return 0;
      }
      piVar5 = __errno_location();
      iVar2 = *piVar5;
      fprintf(stderr,"%s: error!: close failed on \"%s\"\n","libmtd",param_1);
      pFVar1 = stderr;
      pcVar6 = strerror(iVar2);
      fprintf(pFVar1,"%*serror %d (%s)\n",8,"",iVar2,pcVar6);
      return 0xffffffff;
    }
    fprintf(stderr,"%s: error!: negative value %lld in \"%s\"\n","libmtd",*param_2,param_1);
  }
  piVar5 = __errno_location();
  *piVar5 = 0x16;
LAB_004063c8:
  close(iVar2);
  return 0xffffffff;
}

