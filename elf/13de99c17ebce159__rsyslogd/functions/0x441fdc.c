// 功能：功能未能确认；可见对 setutent、getutent 的调用。
// rea decompile_all
// name: FUN_00441fdc
// address: 0x441fdc
// body: available
// range: 0x441fdc-0x442157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00441fdc(char *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  void *__src;
  size_t __n;
  ssize_t sVar4;
  int *piVar5;
  byte *__s1;
  char acStack_420 [16];
  undefined1 auStack_410 [16];
  uint local_400;
  short local_390 [4];
  char acStack_388 [36];
  byte local_364 [356];
  undefined1 auStack_200 [512];
  
  uVar3 = setutent();
  do {
    while( true ) {
      do {
        do {
          __src = (void *)getutent(uVar3);
          if (__src == (void *)0x0) {
            endutent();
            return 0;
          }
          memcpy(local_390,__src,400);
          uVar3 = (ulong)local_364[0];
        } while ((local_364[0] == 0) || (uVar3 = (ulong)local_390[0], local_390[0] != 7));
        uVar1 = strncmp((char *)local_364,"LOGIN",6);
        uVar3 = (ulong)uVar1;
      } while (uVar1 == 0);
      if (*param_2 == 0) break;
LAB_004420a4:
      strcpy(acStack_420,"/dev/");
      strncat(acStack_420,acStack_388,8);
      uVar1 = open64(acStack_420,0x901);
      uVar3 = (ulong)uVar1;
      if (-1 < (int)uVar1) {
        iVar2 = FUN_00457628(uVar3,auStack_410);
        if ((iVar2 == 0) && ((local_400 >> 7 & 1) != 0)) {
          __n = strlen(param_1);
          sVar4 = write(uVar1,param_1,__n);
          if ((Debug != 0) && ((int)sVar4 == -1)) {
            piVar5 = __errno_location();
            iVar2 = *piVar5;
            rs_strerror_r(iVar2,auStack_200,0x200);
            dbgprintf("write to terminal \'%s\' failed with [%d]:%s\n",acStack_420,iVar2,auStack_200
                     );
          }
        }
        uVar1 = close(uVar1);
        uVar3 = (ulong)uVar1;
      }
    }
    __s1 = (byte *)(param_2 + 1);
    do {
      uVar3 = (ulong)*__s1;
      if (*__s1 == 0) break;
      uVar1 = strncmp((char *)__s1,(char *)local_364,8);
      uVar3 = (ulong)uVar1;
      if (uVar1 == 0) goto LAB_004420a4;
      __s1 = __s1 + 9;
    } while (__s1 != (byte *)(param_2 + 0x2e));
  } while( true );
}

