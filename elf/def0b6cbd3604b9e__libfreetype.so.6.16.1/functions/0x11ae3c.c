// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FT_Stroker_ExportBorder
// address: 0x11ae3c
// body: available
// range: 0x11ae3c-0x11af6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FT_Stroker_ExportBorder(long param_1,uint param_2,short *param_3)

{
  uint uVar1;
  byte bVar2;
  short sVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  short *psVar7;
  undefined1 uVar8;
  ulong uVar9;
  
  if ((param_1 == 0 || param_3 == (short *)0x0) || (1 < param_2)) {
    return;
  }
  uVar9 = (ulong)param_2;
  lVar5 = param_1 + uVar9 * 0x30;
  if (*(char *)(lVar5 + 0x98) != '\0') {
    if (*(uint *)(lVar5 + 0x70) != 0) {
      memcpy((void *)(*(long *)(param_3 + 4) + (long)param_3[1] * 0x10),*(void **)(lVar5 + 0x78),
             (ulong)*(uint *)(lVar5 + 0x70) << 4);
    }
    sVar3 = param_3[1];
    lVar6 = *(long *)(param_3 + 8);
    lVar5 = param_1 + uVar9 * 0x30;
    uVar1 = *(uint *)(lVar5 + 0x70);
    lVar5 = *(long *)(lVar5 + 0x80);
    for (uVar4 = 0; uVar1 != uVar4; uVar4 = uVar4 + 1) {
      bVar2 = *(byte *)(lVar5 + uVar4);
      if ((bVar2 & 1) == 0) {
        uVar8 = 2;
        if ((bVar2 & 2) == 0) {
          uVar8 = 0;
        }
        *(undefined1 *)(lVar6 + sVar3 + uVar4) = uVar8;
      }
      else {
        *(undefined1 *)(lVar6 + sVar3 + uVar4) = 1;
      }
    }
    sVar3 = param_3[1];
    param_1 = param_1 + uVar9 * 0x30;
    psVar7 = (short *)(*(long *)(param_3 + 0xc) + (long)*param_3 * 2);
    uVar1 = *(uint *)(param_1 + 0x70);
    lVar5 = *(long *)(param_1 + 0x80);
    for (uVar9 = 0; uVar1 != uVar9; uVar9 = uVar9 + 1) {
      if ((*(byte *)(lVar5 + uVar9) >> 3 & 1) != 0) {
        *psVar7 = sVar3 + (short)uVar9;
        psVar7 = psVar7 + 1;
        *param_3 = *param_3 + 1;
      }
    }
    param_3[1] = (short)uVar1 + param_3[1];
  }
  return;
}

