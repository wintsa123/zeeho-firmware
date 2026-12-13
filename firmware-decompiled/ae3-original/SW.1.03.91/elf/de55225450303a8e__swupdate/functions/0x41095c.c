// 功能：功能未能确认；可见比较两个字符串、向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0041095c
// address: 0x41095c
// body: available
// range: 0x41095c-0x410b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0041095c(long *param_1,uint *param_2,char *param_3,long *param_4)

{
  uint *__s1;
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  char acStack_800 [2048];
  
  uVar4 = 1;
  __s1 = param_2 + 6;
  lVar5 = *param_1;
  bVar1 = false;
  do {
    if (lVar5 == 0) {
      return uVar4;
    }
    iVar3 = strcmp((char *)__s1,(char *)(lVar5 + 0x318));
    if (iVar3 == 0) {
      uVar2 = *param_2;
      *(undefined4 *)(lVar5 + 0xa24) = 1;
      *(ulong *)(lVar5 + 0xa68) = (ulong)uVar2;
      iVar3 = snprintf((char *)(lVar5 + 0x818),0x100,"%s%s",param_3,(char *)__s1);
      if (0xff < iVar3) {
        if (0 < DAT_004374f8) {
          if (DAT_004374f8 < 4) {
            snprintf(acStack_800,0x800,"ERROR : Path too long: %s%s",param_3,(char *)__s1);
          }
          else {
            snprintf(acStack_800,0x800,"ERROR %s : %s : %d : Path too long: %s%s",
                     "corelib/installer.c","check_if_required",0x40,param_3,(char *)__s1);
          }
          FUN_0040a164(4,0,1,acStack_800);
        }
        return 0xfffffff7;
      }
      if (bVar1) {
        if (0 < DAT_004374f8) {
          if (DAT_004374f8 < 4) {
            strcpy(acStack_800,"ERROR : sw-description: stream to several handlers unsupported");
          }
          else {
            snprintf(acStack_800,0x800,
                     "ERROR %s : %s : %d : sw-description: stream to several handlers unsupported",
                     "corelib/installer.c","check_if_required",0x49);
          }
          FUN_0040a164(4,0,1,acStack_800);
        }
        return 0xffffffea;
      }
      bVar1 = *(int *)(lVar5 + 0xa34) == 0;
      if (bVar1) {
        uVar4 = 0;
      }
      else {
        uVar4 = 2;
      }
      bVar1 = !bVar1;
      *param_4 = lVar5;
    }
    lVar5 = *(long *)(lVar5 + 0xa98);
  } while( true );
}

