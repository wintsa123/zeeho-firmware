// 功能：功能未能确认；可见对 open、__errno_location 的调用。
// rea decompile_all
// name: FUN_00400820
// address: 0x400820
// body: available
// range: 0x400820-0x400a3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b57aa7be1630fd810d81aed52ff1fee026c93002bb5b382a3b8f6c06dc6f6c3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00400820(int param_1,undefined8 *param_2)

{
  FILE *pFVar1;
  int iVar2;
  undefined8 uVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 auStack_30 [16];
  undefined2 local_20;
  undefined2 local_1e;
  int local_1c;
  undefined1 auStack_14 [4];
  ssize_t local_10;
  int local_4;
  
  if (param_1 == 5) {
    local_4 = open((char *)param_2[1],2);
    pFVar1 = stderr;
    if (local_4 < 0) {
      pcVar6 = (char *)param_2[optind];
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      fprintf(pFVar1,"could not open %s, %s\n",pcVar6,pcVar5);
      uVar3 = 1;
    }
    else {
      iVar2 = ioctl(local_4,0x80044501,auStack_14);
      pFVar1 = stderr;
      if (iVar2 == 0) {
        memset(auStack_30,0,0x18);
        iVar2 = atoi((char *)param_2[2]);
        local_20 = (undefined2)iVar2;
        iVar2 = atoi((char *)param_2[3]);
        local_1e = (undefined2)iVar2;
        local_1c = atoi((char *)param_2[4]);
        local_10 = write(local_4,auStack_30,0x18);
        pFVar1 = stderr;
        if (local_10 < 0x18) {
          piVar4 = __errno_location();
          pcVar5 = strerror(*piVar4);
          fprintf(pFVar1,"write event failed, %s\n",pcVar5);
          uVar3 = 0xffffffff;
        }
        else {
          uVar3 = 0;
        }
      }
      else {
        pcVar6 = (char *)param_2[optind];
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        fprintf(pFVar1,"could not get driver version for %s, %s\n",pcVar6,pcVar5);
        uVar3 = 1;
      }
    }
  }
  else {
    fprintf(stderr,"use: %s device type code value\n",(char *)*param_2);
    uVar3 = 1;
  }
  return uVar3;
}

