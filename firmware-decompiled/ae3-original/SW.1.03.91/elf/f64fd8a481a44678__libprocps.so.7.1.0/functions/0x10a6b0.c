// 功能：功能未能确认；可见对 fopen64、fgets 的调用。
// rea decompile_all
// name: getdiskstat
// address: 0x10a6b0
// body: available
// range: 0x10a6b0-0x10a96f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65d4554f1ae526828c2207d5405938ae13a6c8af9b0ad06bdbc3f430954aa0f3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int getdiskstat(long *param_1,long *param_2)

{
  ulonglong *param5;
  int iVar1;
  FILE *__stream;
  char *pcVar2;
  int *piVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  uint uStack_6c;
  char acStack_68 [40];
  char acStack_40 [64];
  
  *param_1 = 0;
  *param_2 = 0;
  DAT_0012efdf = 0;
  __stream = fopen64("/proc/diskstats","rb");
  if (__stream != (FILE *)0x0) goto LAB_0010a714;
  do {
    __stream = (FILE *)FUN_00109810("/proc/diskstats");
LAB_0010a714:
    iVar5 = 0;
    iVar6 = 0;
    while( true ) {
      while( true ) {
        pcVar2 = fgets(&DAT_0011efe0,0xffff,__stream);
        if (pcVar2 == (char *)0x0) {
          fclose(__stream);
          return iVar5;
        }
        iVar1 = sscanf(&DAT_0011efe0," %*d %*d %34s %*u %*u %*u %*u %*u %*u %*u %*u %*u %*u %u",
                       acStack_68,&uStack_6c);
        if (iVar1 != 2) break;
        while (pcVar2 = strchr(acStack_68,0x2f), pcVar2 != (char *)0x0) {
          *pcVar2 = '!';
        }
        snprintf(acStack_40,0x40,"/sys/block/%s",acStack_68);
        iVar1 = access(acStack_40,0);
        if (iVar1 != 0) {
          if (iVar6 < 0x1c71c71) {
            lVar4 = FUN_00104f44(*param_2,(long)(iVar6 + 1) * 0x48);
            *param_2 = lVar4;
            fflush(_stdout);
            pcVar2 = "   %*d    %*d %34s %u %*u %llu %*u %u %*u %llu %*u %*u %*u %*u";
            goto LAB_0010a89c;
          }
          goto LAB_0010a7c0;
        }
        if (0x1745d16 < iVar5) goto LAB_0010a7c0;
        iVar5 = iVar5 + 1;
        lVar7 = (long)iVar5 * 0x58 + -0x58;
        lVar4 = FUN_00104f44(*param_1,(long)iVar5 * 0x58);
        param5 = (ulonglong *)(lVar4 + lVar7);
        *param_1 = lVar4;
        sscanf(&DAT_0011efe0,"   %*d    %*d %31s %u %u %llu %u %u %u %llu %u %u %u %u",
               (char *)(param5 + 2),(uint *)((long)param5 + 0x4c),(uint *)((long)param5 + 0x34),
               param5,(uint *)((long)param5 + 0x3c),(uint *)((long)param5 + 0x54),
               (uint *)(param5 + 7),param5 + 1,(uint *)((long)param5 + 0x44),(uint *)(param5 + 6),
               (uint *)(param5 + 8),(uint *)(param5 + 10));
        *(undefined4 *)(*param_1 + lVar7 + 0x48) = 0;
      }
      if (0x1c71c70 < iVar6) break;
      lVar4 = FUN_00104f44(*param_2,(long)(iVar6 + 1) * 0x48);
      *param_2 = lVar4;
      fflush(_stdout);
      pcVar2 = "   %*d    %*d %34s %u %llu %u %llu";
LAB_0010a89c:
      lVar4 = *param_2 + (long)iVar6 * 0x48;
      sscanf(&DAT_0011efe0,pcVar2,lVar4,lVar4 + 0x34,lVar4 + 0x28,lVar4 + 0x38,lVar4 + 0x40);
      if (iVar5 != 0) {
        *(int *)(*param_2 + (long)iVar6 * 0x48 + 0x30) = iVar5 + -1;
        lVar4 = *param_1 + (long)iVar5 * 0x58 + -0x58;
        *(int *)(lVar4 + 0x48) = *(int *)(lVar4 + 0x48) + 1;
        iVar6 = iVar6 + 1;
      }
    }
LAB_0010a7c0:
    piVar3 = __errno_location();
    *piVar3 = 0x1b;
  } while( true );
}

