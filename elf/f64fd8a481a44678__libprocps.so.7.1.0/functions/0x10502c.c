// 功能：功能未能确认；可见对 open64、read 的调用。
// rea decompile_all
// name: FUN_0010502c
// address: 0x10502c
// body: available
// range: 0x10502c-0x1051f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010502c(void)

{
  long *plVar1;
  int __fd;
  int iVar2;
  ssize_t sVar3;
  char *pcVar4;
  char *__nptr;
  long *__ptr;
  size_t sVar5;
  ulong __n;
  char acStack_2710 [10000];
  
  __fd = open64("/proc/tty/drivers",0);
  if (__fd != -1) {
    pcVar4 = acStack_2710;
    sVar3 = read(__fd,pcVar4,9999);
    if ((int)sVar3 != -1) {
      pcVar4[(int)sVar3] = '\0';
      while (pcVar4 = strstr(pcVar4," /dev/"), pcVar4 != (char *)0x0) {
        pcVar4 = pcVar4 + 6;
        __nptr = strchr(pcVar4,0x20);
        if (__nptr != (char *)0x0) {
          __n = (long)__nptr - (long)pcVar4;
          __ptr = (long *)FUN_00104e84(0x28);
          plVar1 = __ptr;
          *__ptr = (long)DAT_0011e338;
          DAT_0011e338 = plVar1;
          if (2 < __n) {
            iVar2 = strncmp(__nptr + -2,"%d",2);
            if (iVar2 == 0) {
              __n = __n - 2;
              *(undefined2 *)(__ptr + 1) = 1;
            }
            if (0xf < __n) {
              __n = 0xf;
            }
          }
          memcpy((void *)((long)__ptr + 0x14),pcVar4,__n);
          for (; *__nptr == ' '; __nptr = __nptr + 1) {
          }
          iVar2 = atoi(__nptr);
          *(short *)((long)__ptr + 10) = (short)iVar2;
          sVar5 = strspn(__nptr,"0123456789");
          for (pcVar4 = __nptr + sVar5; *pcVar4 == ' '; pcVar4 = pcVar4 + 1) {
          }
          iVar2 = sscanf(pcVar4,"%u-%u",(uint *)((long)__ptr + 0xc),(uint *)(__ptr + 2));
          if (iVar2 == 1) {
            *(undefined4 *)(__ptr + 2) = *(undefined4 *)((long)__ptr + 0xc);
          }
          else if (iVar2 != 2) {
            DAT_0011e338 = (long *)*__ptr;
            free(__ptr);
          }
        }
      }
    }
    close(__fd);
  }
  if (DAT_0011e338 == (long *)0x0) {
    DAT_0011e338 = (long *)0xffffffffffffffff;
  }
  return;
}

