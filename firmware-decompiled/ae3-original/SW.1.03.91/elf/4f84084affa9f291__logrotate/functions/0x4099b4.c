// 功能：功能未能确认；可见对 strlen、sprintf 的调用。
// rea decompile_all
// name: FUN_004099b4
// address: 0x4099b4
// body: available
// range: 0x4099b4-0x409cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2084e85db544bdebcab5f29ad23d8134656b323e4e79d259d32aff71271743c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x409b98 to 0x4024a0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004099b4(char *param_1,long param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  int __fd;
  int iVar6;
  __pid_t _Var7;
  ulong uVar8;
  size_t sVar9;
  size_t sVar10;
  int *piVar11;
  ssize_t sVar12;
  long lVar13;
  char *pcVar14;
  undefined8 uStack_1088;
  uint local_101c;
  int local_1018;
  int local_1014;
  utimbuf local_1010;
  char acStack_1000 [4096];
  
  FUN_004082cc(2,"compressing log with: %s\n",*(undefined8 *)(param_2 + 0x90));
  if (DAT_0041d510 != 0) {
    return 0;
  }
  iVar5 = *(int *)(param_2 + 0xe0);
  uVar1 = iVar5 + 2;
  uVar8 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
  lVar2 = -(uVar8 + 0x1e & 0xfffffffffffffff0);
  *(undefined8 *)(acStack_1000 + lVar2 + -0x80) = *(undefined8 *)(param_2 + 0x90);
  for (lVar13 = 0; (int)lVar13 < iVar5; lVar13 = lVar13 + 1) {
    *(undefined8 *)(acStack_1000 + lVar13 * 8 + lVar2 + -0x78) =
         *(undefined8 *)(*(long *)(param_2 + 0xd8) + lVar13 * 8);
  }
  *(undefined8 *)((long)&uStack_1088 + uVar8 + lVar2) = 0;
  sVar9 = strlen(param_1);
  pcVar14 = *(char **)(param_2 + 0xa0);
  sVar10 = strlen(pcVar14);
  lVar13 = -(sVar9 + sVar10 + 0x20 & 0xfffffffffffffff0);
  sprintf(acStack_1000 + lVar13 + lVar2 + -0x80,"%s%s",param_1,pcVar14);
  iVar5 = open64(param_1,0x8002);
  if (iVar5 < 0) {
    FUN_004082cc(5,"unable to open %s for compression\n",param_1);
  }
  else {
    __fd = FUN_00408e8c(acStack_1000 + lVar13 + lVar2 + -0x80,0x42,param_3);
    if (__fd < 0) {
      __fd = iVar5;
    }
    else {
      iVar6 = pipe(&local_1018);
      if (-1 < iVar6) {
        _Var7 = fork();
        if (_Var7 == 0) {
          close(local_1018);
          FUN_004092cc(iVar5,0);
          FUN_004092cc(__fd,1);
          FUN_004092cc(local_1014,2);
          iVar5 = FUN_00409310(param_2 + 0xb0);
          if (iVar5 == 0) {
            sVar9 = strlen(param_1);
            lVar3 = -(sVar9 + 0x3e & 0xfffffffffffffff0);
            sprintf(acStack_1000 + lVar3 + lVar13 + lVar2 + -0x80,"LOGROTATE_COMPRESSED_FILENAME=%s"
                    ,param_1);
            putenv(acStack_1000 + lVar3 + lVar13 + lVar2 + -0x80);
            execvp(*(char **)(acStack_1000 + lVar2 + -0x80),(char **)(acStack_1000 + lVar2 + -0x80))
            ;
          }
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        close(local_1014);
        bVar4 = false;
        while( true ) {
          sVar12 = read(local_1018,acStack_1000,0xffb);
          if ((int)sVar12 < 1) break;
          if (!bVar4) {
            FUN_004082cc(5,
                         "Compressing program wrote following message to stderr when compressing log %s:\n"
                         ,param_1);
          }
          acStack_1000[(int)sVar12] = '\0';
          bVar4 = true;
          fputs(acStack_1000,stderr);
        }
        close(local_1018);
        wait(&local_101c);
        fsync(__fd);
        close(__fd);
        if (((local_101c & 0x7f) == 0) && ((local_101c >> 8 & 0xff) == 0)) {
          local_1010.actime = *(__time_t *)(param_3 + 0x48);
          local_1010.modtime = *(__time_t *)(param_3 + 0x58);
          utime(acStack_1000 + lVar13 + lVar2 + -0x80,&local_1010);
          FUN_004097e4(iVar5,param_1,param_2);
          close(iVar5);
          return 0;
        }
        FUN_004082cc(5,"failed to compress log %s\n",param_1);
        close(iVar5);
        unlink(acStack_1000 + lVar13 + lVar2 + -0x80);
        return 1;
      }
      piVar11 = __errno_location();
      pcVar14 = strerror(*piVar11);
      FUN_004082cc(5,"error opening pipe for compress: %s",pcVar14);
      close(iVar5);
    }
    close(__fd);
  }
  return 1;
}

