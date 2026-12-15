// 功能：功能未能确认；可见对 CdcVeGetGroupRegAddr 的调用。
// rea decompile_all
// name: Avs2SetTopSecReg
// address: 0x106e18
// body: available
// range: 0x106e18-0x106ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b550714f1dff8046366d487fb100cbd71e56e11f69977872b01ab07d09e2ac2a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Avs2SetTopSecReg(Avs2Dec *avs2Dec)

{
  void *pvVar1;
  Avs2Dec *avs2Dec_local;
  vetop_reglist_t *vetop_reg_list;
  
  pvVar1 = CdcVeGetGroupRegAddr((VeOpsS *)avs2Dec->pConfig->veOpsS,avs2Dec->pConfig->pVeOpsSelf,0);
  *(uint *)((long)pvVar1 + 0xe8) = *(uint *)((long)pvVar1 + 0xe8) & 0x3fffffff;
  if (avs2Dec->pConfig->eOutputPixelFormat == 4) {
    *(uint *)((long)pvVar1 + 0xec) =
         *(uint *)((long)pvVar1 + 0xec) & 0xffffff80 | *(uint *)((long)pvVar1 + 0xec) & 0xf | 0x30;
    *(uint *)((long)pvVar1 + 0xe8) = *(uint *)((long)pvVar1 + 0xe8) | 0xc0000000;
    *(uint *)((long)pvVar1 + 0xec) = *(uint *)((long)pvVar1 + 0xec) & 0xfffffff8 | 3;
  }
  else if (avs2Dec->pConfig->eOutputPixelFormat == 5) {
    *(uint *)((long)pvVar1 + 0xec) =
         *(uint *)((long)pvVar1 + 0xec) & 0xffffff80 | *(uint *)((long)pvVar1 + 0xec) & 0xf | 0x50;
    *(uint *)((long)pvVar1 + 0xe8) = *(uint *)((long)pvVar1 + 0xe8) & 0x3fffffff | 0x40000000;
    *(uint *)((long)pvVar1 + 0xec) = *(uint *)((long)pvVar1 + 0xec) & 0xfffffff8 | 5;
  }
  else if (avs2Dec->pConfig->eOutputPixelFormat == 6) {
    *(uint *)((long)pvVar1 + 0xec) =
         *(uint *)((long)pvVar1 + 0xec) & 0xffffff80 | *(uint *)((long)pvVar1 + 0xec) & 0xf | 0x40;
    *(uint *)((long)pvVar1 + 0xe8) = *(uint *)((long)pvVar1 + 0xe8) & 0x3fffffff | 0x40000000;
    *(uint *)((long)pvVar1 + 0xec) = *(uint *)((long)pvVar1 + 0xec) & 0xfffffff8 | 4;
  }
  *(u32 *)((long)pvVar1 + 0xc4) = (avs2Dec->pAvs2FbmInf).nRefCSize;
  *(uint *)((long)pvVar1 + 200) =
       *(uint *)((long)pvVar1 + 200) & 0xffff0000 | (avs2Dec->pAvs2FbmInf).nRefYLineStride & 0xffff;
  *(uint *)((long)pvVar1 + 200) =
       *(uint *)((long)pvVar1 + 200) & 0xffff | (avs2Dec->pAvs2FbmInf).nRefCLineStride << 0x10;
  *(uint *)((long)pvVar1 + 0xcc) =
       *(uint *)((long)pvVar1 + 0xcc) & 0xffff0000 |
       (avs2Dec->pAvs2FbmInf).nDispYLineStride & 0xffff;
  *(uint *)((long)pvVar1 + 0xcc) =
       *(uint *)((long)pvVar1 + 0xcc) & 0xffff | (avs2Dec->pAvs2FbmInf).nDispCLineStride << 0x10;
  *(uint *)((long)pvVar1 + 0xe8) =
       *(uint *)((long)pvVar1 + 0xe8) & 0xf0000000 | (avs2Dec->pAvs2FbmInf).nDispCSize & 0xfffffff;
  return;
}

