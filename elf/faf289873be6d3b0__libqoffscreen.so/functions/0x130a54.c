// 功能：功能未能确认；可见查找子串的操作。
// rea decompile_all
// name: FUN_00130a54
// address: 0x130a54
// body: available
// range: 0x130a54-0x130b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00130a54(long param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  ushort uVar3;
  ushort *puVar4;
  char *pcVar5;
  byte *pbVar6;
  byte *__haystack;
  long lVar7;
  int local_4;
  
  lVar7 = *(long *)(param_1 + 0x450);
  local_4 = 0;
  if (lVar7 != 0) {
    if (*(long *)(lVar7 + 0x13b8) == 0) {
      puVar4 = (ushort *)FUN_0012624c(*(undefined8 *)(param_1 + 0xb8),2,&local_4);
      if (local_4 != 0) {
        return local_4;
      }
      uVar1 = *(undefined4 *)(lVar7 + 0x748);
      *puVar4 = 0;
      pcVar5 = (char *)FUN_001307a8(lVar7,uVar1);
      if ((pcVar5 != (char *)0x0) && (pcVar5 = strstr(pcVar5,"/FSType"), pcVar5 != (char *)0x0)) {
        __haystack = (byte *)(pcVar5 + 7);
        pbVar6 = (byte *)strstr((char *)__haystack,"def");
        if (pbVar6 != (byte *)0x0) {
          for (; __haystack != pbVar6; __haystack = __haystack + 1) {
            bVar2 = *__haystack;
            if ((byte)(bVar2 - 0x30) < 10) {
              if (0x1997 < *puVar4) {
LAB_00130b0c:
                *puVar4 = 0;
                break;
              }
              uVar3 = *puVar4 * 10;
              *puVar4 = uVar3;
              *puVar4 = (uVar3 - 0x30) + (ushort)*__haystack;
            }
            else if ((0x20 < bVar2) || ((0x100002400U >> ((ulong)bVar2 & 0x3f) & 1) == 0))
            goto LAB_00130b0c;
          }
        }
      }
      *(ushort **)(lVar7 + 0x13b8) = puVar4;
    }
    *param_2 = **(undefined2 **)(lVar7 + 0x13b8);
  }
  return local_4;
}

