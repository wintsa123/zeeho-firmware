// 功能：功能未能确认；可见调用方 handle_mce_line。
// rea decompile_all
// name: FUN_00246e98
// address: 0x246e98
// body: available
// range: 0x246e98-0x246fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00246e98(long param_1,char *param_2,char param_3)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  char *pcVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  
  if (param_3 == '\0') {
    pcVar5 = (char *)(param_1 + 0x418);
    lVar7 = 0;
    if (*param_2 == ':') {
      param_2 = param_2 + 1;
    }
    do {
      cVar1 = param_2[lVar7];
      lVar7 = lVar7 + 1;
      pcVar4 = pcVar5 + 1;
      *pcVar5 = cVar1;
      if (cVar1 == '\0') break;
      pcVar5 = pcVar4;
    } while (lVar7 != 0x30);
  }
  else {
    lVar7 = param_1 + 0x4cc;
    iVar8 = 0;
    bVar3 = false;
    bVar9 = 0;
    uVar10 = 0;
LAB_00246ee8:
    pcVar5 = param_2 + 1;
    cVar1 = *param_2;
    if (cVar1 != '\0') {
      param_2 = pcVar5;
      if ((cVar1 != '\n' && cVar1 != '\r') && (cVar1 != ';')) {
        if (cVar1 != '=') {
          if (!bVar3) {
            *(char *)(lVar7 + iVar8) = cVar1;
            iVar8 = iVar8 + 1;
            goto LAB_00246ee8;
          }
          if ((byte)(cVar1 + 0xbfU) < 6) {
            bVar2 = cVar1 - 0x37U | (byte)(uVar10 << 4);
          }
          else {
            bVar3 = true;
            if (9 < (byte)(cVar1 - 0x30U)) goto LAB_00246ee8;
            bVar2 = cVar1 - 0x30U | (byte)(uVar10 << 4);
          }
          uVar10 = (uint)bVar2;
          bVar9 = bVar9 + 1;
          bVar3 = true;
          if (1 < bVar9) {
            *(byte *)(lVar7 + iVar8) = bVar2;
            bVar3 = false;
            iVar8 = iVar8 + 1;
            bVar9 = 0;
          }
          goto LAB_00246ee8;
        }
        bVar3 = true;
      }
      goto LAB_00246ee8;
    }
    *(undefined1 *)(lVar7 + iVar8) = 0;
    lVar6 = 0;
    pcVar5 = (char *)(param_1 + 0x418);
    do {
      cVar1 = *(char *)(lVar7 + lVar6);
      lVar6 = lVar6 + 1;
      pcVar4 = pcVar5 + 1;
      *pcVar5 = cVar1;
      if (cVar1 == '\0') break;
      pcVar5 = pcVar4;
    } while (lVar6 != 0x30);
  }
  *pcVar4 = '\0';
  return;
}

