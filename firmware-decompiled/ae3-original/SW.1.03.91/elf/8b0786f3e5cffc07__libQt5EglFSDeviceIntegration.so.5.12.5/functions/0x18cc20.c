// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_0018cc20
// address: 0x18cc20
// body: available
// range: 0x18cc20-0x18ccfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018cc20(uint param_1,long param_2,long param_3)

{
  bool bVar1;
  long lVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  
  iVar6 = 0;
  uVar8 = 0x18;
  do {
    uVar5 = param_1 >> (ulong)(uVar8 & 0x1f);
    uVar3 = uVar5 & 0xff;
    uVar8 = uVar8 - 8;
    bVar1 = 0x39 < uVar3 - 0x41;
    if ((!bVar1 && 4 < uVar3 - 0x5b) && (bVar1 || uVar3 - 0x5b != 5)) {
      *(char *)(param_2 + iVar6) = (char)uVar5;
      iVar6 = iVar6 + 1;
    }
    else {
      *(undefined1 *)(param_2 + iVar6) = 0x5b;
      *(char *)(param_2 + (iVar6 + 1)) = "0123456789ABCDEF0123456789ABCDEF"[uVar3 >> 4];
      *(char *)(param_2 + (iVar6 + 2)) = "0123456789ABCDEF0123456789ABCDEF"[(ulong)uVar5 & 0xf];
      *(undefined1 *)(param_2 + (iVar6 + 3)) = 0x5d;
      iVar6 = iVar6 + 4;
    }
  } while (uVar8 != 0xfffffff8);
  if (param_3 == 0) {
    *(undefined1 *)(param_2 + iVar6) = 0;
  }
  else {
    *(undefined1 *)(param_2 + iVar6) = 0x3a;
    lVar7 = (long)(iVar6 + 2);
    lVar2 = lVar7 + 0xc3;
    param_3 = param_3 - lVar7;
    *(undefined1 *)(param_2 + (iVar6 + 1)) = 0x20;
    do {
      cVar4 = *(char *)(param_3 + lVar7);
      iVar6 = (int)lVar7;
      if (cVar4 == '\0') break;
      *(char *)(param_2 + lVar7) = cVar4;
      iVar6 = iVar6 + 1;
      lVar7 = lVar7 + 1;
    } while (lVar2 != lVar7);
    *(undefined1 *)(param_2 + iVar6) = 0;
  }
  return;
}

