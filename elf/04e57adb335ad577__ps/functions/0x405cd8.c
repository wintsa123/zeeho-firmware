// 功能：功能未能确认；可见复制字符串的操作。
// rea decompile_all
// name: FUN_00405cd8
// address: 0x405cd8
// body: available
// range: 0x405cd8-0x405e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 162e88421910a463e0d8cdcfefd0603815817e5b8212dd9bf58990868ce6f959
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00405cd8(undefined1 *param_1)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  char *__dest;
  char *__src;
  long lVar6;
  
  cVar2 = DAT_004235a0;
  uVar4 = DAT_004223c0;
  *param_1 = 0;
  if (cVar2 == '\0') {
    iVar5 = 0;
  }
  else {
    if (0x1ffff < uVar4) {
      uVar4 = 0x1ffff;
    }
    if (DAT_00422368 == 0x75) {
      lVar6 = 0;
      while( true ) {
        bVar1 = (&DAT_004235a0)[lVar6];
        __dest = param_1 + lVar6 * 2;
        if ((bVar1 == 0) || ((int)(uVar4 + (int)lVar6 * -2) < 2)) break;
        if (bVar1 == 0x2b) {
LAB_00405dfc:
          strcpy(__dest,"  ");
        }
        else {
          if (bVar1 < 0x2c) {
            bVar3 = bVar1 == 0x20;
          }
          else {
            if (bVar1 == 0x4c) goto LAB_00405dfc;
            bVar3 = bVar1 == 0x7c;
          }
          if (bVar3) goto LAB_00405dfc;
        }
        lVar6 = lVar6 + 1;
      }
    }
    else {
      lVar6 = 0;
      while( true ) {
        bVar1 = (&DAT_004235a0)[lVar6];
        __dest = param_1 + lVar6 * 4;
        if ((bVar1 == 0) || ((int)(uVar4 + (int)lVar6 * -4) < 4)) break;
        if (bVar1 == 0x2b) {
LAB_00405db0:
          __src = " \\_ ";
LAB_00405da8:
          strcpy(__dest,__src);
        }
        else if (bVar1 < 0x2c) {
          if (bVar1 == 0x20) {
            __src = "    ";
            goto LAB_00405da8;
          }
        }
        else {
          if (bVar1 == 0x4c) goto LAB_00405db0;
          if (bVar1 == 0x7c) {
            __src = " |  ";
            goto LAB_00405da8;
          }
        }
        lVar6 = lVar6 + 1;
      }
    }
    iVar5 = (int)__dest - (int)param_1;
  }
  return iVar5;
}

