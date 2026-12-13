// 功能：功能未能确认；可见对 sprintf、adb_connect 的调用。
// rea decompile_all
// name: adb_download_buffer
// address: 0x2c4cb0
// body: available
// range: 0x2c4cb0-0x2c4eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* adb_download_buffer(char const*, char const*, void const*, int, unsigned int) */

undefined4 adb_download_buffer(char *param_1,char *param_2,void *param_3,int param_4,uint param_5)

{
  FILE *pFVar1;
  int __fd;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int local_1004;
  int local_1000;
  undefined1 local_ffc;
  
  sprintf((char *)&local_1000,"%s:%d",param_1,param_4);
  __fd = adb_connect((char *)&local_1000);
  pFVar1 = _stderr;
  if (__fd < 0) {
    uVar5 = 0xffffffff;
    pcVar4 = (char *)adb_error();
    fprintf(pFVar1,"error: %s\n",pcVar4);
  }
  else {
    local_1004 = 0x10000;
    local_1004 = setsockopt(__fd,1,7,&local_1004,4);
    iVar3 = param_4;
    while (0 < iVar3) {
      while( true ) {
        iVar6 = iVar3;
        if (0x10000 < iVar3) {
          iVar6 = 0x10000;
        }
        iVar3 = iVar3 - iVar6;
        iVar2 = writex(__fd,param_3,(long)iVar6);
        if (iVar2 != 0) {
          adb_status(__fd);
          pFVar1 = _stderr;
          pcVar4 = (char *)adb_error();
          fprintf(pFVar1,"* failed to write data \'%s\' *\n",pcVar4);
          return 0xffffffff;
        }
        param_3 = (void *)((long)param_3 + (long)iVar6);
        if (param_5 == 0) break;
        iVar6 = 0;
        if ((ulong)(uint)param_4 != 0) {
          iVar6 = (int)(((long)iVar3 * 100) / (long)(ulong)(uint)param_4);
        }
        printf("sending: \'%s\' %4d%%    \r",param_2,100 - iVar6);
        fflush(_stdout);
        if (iVar3 < 1) goto LAB_002c4dc0;
      }
    }
LAB_002c4dc0:
    if (param_5 != 0) {
      putchar(10);
    }
    iVar3 = readx(__fd,&local_1000,4);
    if (iVar3 == 0) {
      if (local_1000 == 0x59414b4f) {
        close(__fd);
        uVar5 = 0;
      }
      else {
        uVar5 = 0xffffffff;
        local_ffc = 0;
        fprintf(_stderr,"* error response \'%s\' *\n",(char *)&local_1000);
        close(__fd);
      }
    }
    else {
      uVar5 = 0xffffffff;
      fwrite("* error reading response *\n",1,0x1b,_stderr);
      close(__fd);
    }
  }
  return uVar5;
}

