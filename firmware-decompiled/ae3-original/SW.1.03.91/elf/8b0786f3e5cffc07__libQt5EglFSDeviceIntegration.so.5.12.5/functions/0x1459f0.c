// 功能：功能未能确认；可见对 getenv 的调用。
// rea decompile_all
// name: FT_Set_Default_Properties
// address: 0x1459f0
// body: available
// range: 0x1459f0-0x145b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FT_Set_Default_Properties(undefined8 param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  long lVar5;
  int iVar6;
  byte local_198 [136];
  byte local_110 [136];
  byte local_88 [136];
  
  pbVar2 = (byte *)getenv("FREETYPE_PROPERTIES");
  if (pbVar2 != (byte *)0x0) {
    for (; bVar1 = *pbVar2, bVar1 != 0; pbVar2 = pbVar2 + 1) {
      if (bVar1 != 0x20 && bVar1 != 9) {
        lVar5 = 0;
        pbVar3 = pbVar2;
        do {
          bVar1 = *pbVar3;
          iVar6 = (int)lVar5;
          if (bVar1 == 0x3a || bVar1 == 0) goto LAB_00145a84;
          local_198[lVar5] = bVar1;
          lVar5 = lVar5 + 1;
          pbVar3 = pbVar3 + 1;
        } while (lVar5 != 0x80);
        iVar6 = 0x80;
LAB_00145a84:
        local_198[iVar6] = 0;
        if (*pbVar3 != 0x3a) {
          return;
        }
        if (pbVar3 == pbVar2) {
          return;
        }
        lVar5 = 0;
        pbVar4 = pbVar3 + 1;
        do {
          bVar1 = *pbVar4;
          iVar6 = (int)lVar5;
          if (bVar1 == 0x3d || bVar1 == 0) goto LAB_00145ad4;
          local_110[lVar5] = bVar1;
          lVar5 = lVar5 + 1;
          pbVar4 = pbVar4 + 1;
        } while (lVar5 != 0x80);
        iVar6 = 0x80;
LAB_00145ad4:
        local_110[iVar6] = 0;
        if (*pbVar4 != 0x3d) {
          return;
        }
        if (pbVar4 == pbVar3 + 1) {
          return;
        }
        lVar5 = 0;
        pbVar2 = pbVar4 + 1;
        do {
          bVar1 = *pbVar2;
          iVar6 = (int)lVar5;
          if (((bVar1 & 0xdf) == 0) || (bVar1 == 9)) goto LAB_00145b28;
          local_88[lVar5] = bVar1;
          lVar5 = lVar5 + 1;
          pbVar2 = pbVar2 + 1;
        } while (lVar5 != 0x80);
        iVar6 = 0x80;
LAB_00145b28:
        local_88[iVar6] = 0;
        if (((*pbVar2 & 0xdf) != 0) && (*pbVar2 != 9)) {
          return;
        }
        if (pbVar2 == pbVar4 + 1) {
          return;
        }
        FUN_0013f450(param_1,local_198,local_110,local_88);
      }
    }
  }
  return;
}

