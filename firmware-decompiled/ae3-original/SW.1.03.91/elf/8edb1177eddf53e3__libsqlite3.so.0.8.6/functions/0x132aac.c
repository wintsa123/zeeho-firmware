// 功能：功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00132aac
// address: 0x132aac
// body: available
// range: 0x132aac-0x132b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00132aac(long *param_1,ulong param_2,void *param_3,int param_4)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  undefined8 uVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  char *__s;
  
  if (0x8000 < param_4) {
    param_4 = 0x8000;
  }
  lVar7 = *param_1;
  if ((param_2 & 1) == 0) {
    param_1[2] = param_1[2] + 1;
  }
  lVar5 = 0;
  do {
    if (*(int *)(lVar7 + 0x1c) <= (int)lVar5) {
      return 0;
    }
    lVar1 = param_1[1] + lVar5 * 0x10;
    if (*(int *)(lVar1 + 8) != 0) {
      lVar8 = *(long *)(*(long *)(lVar7 + 0x20) + lVar5 * 8);
      for (pcVar6 = (char *)(lVar8 + 0x20); pcVar6 != (char *)0x0;
          pcVar6 = *(char **)(pcVar6 + 0x18)) {
        __s = *(char **)(pcVar6 + 8);
        sVar3 = strlen(__s);
        iVar2 = (int)sVar3;
        if (((param_4 == iVar2) || ((iVar2 < param_4 && (*pcVar6 != '\0')))) &&
           (iVar2 = memcmp(__s,param_3,(long)iVar2), iVar2 == 0)) {
          uVar4 = FUN_00132800(lVar8 + 8,lVar1,param_1[2]);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          break;
        }
      }
    }
    lVar5 = lVar5 + 1;
  } while( true );
}

