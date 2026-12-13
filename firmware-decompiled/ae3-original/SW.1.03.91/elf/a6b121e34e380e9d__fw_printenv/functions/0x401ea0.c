// 功能：功能未能确认；可见对 ioctl、perror 的调用。
// rea decompile_all
// name: FUN_00401ea0
// address: 0x401ea0
// body: available
// range: 0x401ea0-0x4020ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 45fe37d181fbe170daca2036046e0f7534db795f55de05808aa1a140b1d6d6e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00401ea0(int param_1,int param_2,long param_3,ulong param_4,ulong param_5)

{
  char cVar1;
  long lVar2;
  FILE *param0;
  int iVar3;
  ssize_t sVar4;
  ulong uVar5;
  int *piVar6;
  char *param3;
  ulong uVar7;
  ulong uVar8;
  char *param2;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long local_8;
  
  lVar10 = (long)param_1;
  uVar13 = *(ulong *)(&DAT_00417810 + lVar10 * 0x30);
  cVar1 = (&DAT_00417820)[lVar10 * 0x30];
  uVar8 = 0;
  if (uVar13 != 0) {
    uVar8 = param_5 / uVar13;
  }
  lVar11 = uVar8 * uVar13;
  lVar9 = param_5 - lVar11;
  if (cVar1 == '\x04') {
    uVar8 = uVar13 - lVar9;
    if (param_4 < uVar13 - lVar9) {
      uVar8 = param_4;
    }
  }
  else {
    uVar13 = 0;
    uVar8 = param_4;
  }
  uVar12 = 0;
  if (param_4 == 0) {
    return 0;
  }
  lVar2 = lVar10 * 0x30;
  do {
    local_8 = lVar11;
    if (cVar1 == '\x04') {
      iVar3 = ioctl(param_2,0x40084d0b,&local_8);
      if (iVar3 < 0) {
        perror("Cannot read bad block mark");
        return 0xffffffff;
      }
      uVar5 = lVar9 + lVar11 + uVar8;
      uVar7 = *(long *)(&DAT_00417800 + lVar2) +
              *(long *)(&DAT_00417810 + lVar2) * *(long *)(&DAT_00417818 + lVar2);
      if (iVar3 == 0) goto LAB_00401f90;
      if (uVar7 < uVar5) goto LAB_00401f98;
    }
    else {
      uVar5 = lVar9 + lVar11 + uVar8;
      uVar7 = *(long *)(&DAT_00417800 + lVar2) +
              *(long *)(&DAT_00417810 + lVar2) * *(long *)(&DAT_00417818 + lVar2);
LAB_00401f90:
      if (uVar7 < uVar5) {
LAB_00401f98:
        fwrite("Too few good blocks within range\n",1,0x21,stderr);
        return 0xffffffff;
      }
      lseek(param_2,lVar9 + lVar11,0);
      sVar4 = read(param_2,(void *)(param_3 + uVar12),uVar8);
      param0 = stderr;
      if (uVar8 != (long)(int)sVar4) {
        piVar6 = __errno_location();
        param2 = (char *)(&DAT_004177f8)[lVar10 * 6];
        param3 = strerror(*piVar6);
        fprintf(param0,"Read error on %s: %s\n",param2,param3);
        return 0xffffffff;
      }
      uVar12 = uVar12 + uVar8;
      lVar9 = 0;
      uVar8 = param_4 - uVar12;
      if (uVar13 < param_4 - uVar12) {
        uVar8 = uVar13;
      }
    }
    if (param_4 <= uVar12) {
      return uVar12 & 0xffffffff;
    }
    lVar11 = lVar11 + uVar13;
    cVar1 = (&DAT_00417820)[lVar2];
  } while( true );
}

