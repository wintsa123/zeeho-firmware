// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_00136bb4
// address: 0x136bb4
// body: available
// range: 0x136bb4-0x136df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00136bb4(long param_1,uint param_2,char *param_3)

{
  long lVar1;
  char *pcVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  char *pcVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  char *__s2;
  char *pcVar14;
  
  pcVar14 = param_3;
  if (*param_3 == '\a') {
    lVar4 = (ulong)param_2 * 0x10;
    pcVar14 = (char *)(*(long *)(param_1 + 8) + lVar4);
    if (*(char *)(*(long *)(param_1 + 8) + lVar4) == '\a') {
      uVar10 = (ulong)param_2;
      uVar12 = 1;
      while (uVar11 = (uint)uVar12, uVar11 < *(uint *)(param_3 + 4)) {
        uVar3 = *(uint *)(param_3 + uVar12 * 0x10 + 4);
        __s2 = *(char **)(param_3 + uVar12 * 0x10 + 8);
        uVar6 = *(uint *)(pcVar14 + 4);
        uVar12 = 1;
        while (uVar13 = (uint)uVar12, uVar13 < uVar6) {
          if ((*(uint *)(pcVar14 + uVar12 * 0x10 + 4) == uVar3) &&
             (iVar5 = strncmp(*(char **)(pcVar14 + uVar12 * 0x10 + 8),__s2,(ulong)uVar3), iVar5 == 0
             )) {
            lVar7 = (ulong)(uVar13 + 1) * 0x10;
            if ((pcVar14[lVar7 + 1] & 0x14U) == 0) {
              lVar9 = (ulong)(uVar11 + 1) * 0x10;
              if (param_3[lVar9] == '\0') {
                pcVar14[lVar7 + 1] = pcVar14[lVar7 + 1] | 4;
              }
              else {
                pcVar8 = (char *)FUN_00136bb4(param_1,param_2 + 1 + uVar13,param_3 + lVar9);
                if (pcVar8 == (char *)0x0) {
                  return (char *)0x0;
                }
                pcVar14 = (char *)(*(long *)(param_1 + 8) + lVar4);
                pcVar2 = pcVar14 + lVar7;
                if (pcVar2 != pcVar8) {
                  *(char **)(pcVar2 + 8) = pcVar8;
                  pcVar2[1] = pcVar2[1] | 0x10;
                }
              }
            }
            break;
          }
          iVar5 = FUN_00117c50(pcVar14 + (ulong)(uVar13 + 1) * 0x10);
          uVar12 = (ulong)(uVar13 + iVar5 + 1);
        }
        lVar7 = (ulong)(uVar11 + 1) * 0x10;
        if ((*(uint *)(pcVar14 + 4) <= uVar13) && (param_3[lVar7] != '\0')) {
          uVar6 = FUN_00136148(param_1,7,2,0);
          FUN_00136148(param_1,5,uVar3,__s2);
          iVar5 = FUN_00136148(param_1,1,0,0);
          if (*(char *)(param_1 + 0x20) != '\0') {
            return (char *)0x0;
          }
          FUN_00117d48(param_3);
          lVar9 = *(long *)(param_1 + 8);
          lVar1 = lVar9 + uVar10 * 0x10;
          pcVar14 = (char *)(lVar9 + lVar4);
          lVar9 = lVar9 + (long)iVar5 * 0x10;
          *(uint *)(lVar1 + 8) = uVar6 - (int)uVar10;
          uVar10 = (ulong)uVar6;
          *(byte *)(lVar1 + 1) = *(byte *)(lVar1 + 1) | 0x20;
          *(char **)(lVar9 + 8) = param_3 + lVar7;
          *(byte *)(lVar9 + 1) = *(byte *)(lVar9 + 1) | 0x10;
        }
        iVar5 = FUN_00117c50(param_3 + lVar7);
        uVar12 = (ulong)(uVar11 + iVar5 + 1);
      }
    }
    else {
      FUN_00117d48(param_3);
      pcVar14 = param_3;
    }
  }
  return pcVar14;
}

