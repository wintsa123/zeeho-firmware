// 功能：功能未能确认；可见对 memcpy、VP9Align 的调用。
// rea decompile_all
// name: vp9_update_segment_id
// address: 0x10c70c
// body: available
// range: 0x10c70c-0x10c903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void vp9_update_segment_id(Vp9HwDecode *pVp9HwDec)

{
  uint uVar1;
  u32 uVar2;
  u32 length;
  int iVar3;
  u8 *__s;
  u8 *puVar4;
  Vp9HwDecode *pVp9HwDec_local;
  int sb_offset;
  int sb_cols;
  int mi_cols;
  int mi_rows;
  uint8_t *pCurSegMap;
  uint32_t *pSegid;
  u32 size;
  u8 *pStrSegid;
  int mi_col;
  int mi_row;
  int c;
  int r;
  
  uVar1 = (pVp9HwDec->segid_buffer).size;
  __s = pVp9HwDec->pSegid_buffer_tmp;
  memset(__s,0,(ulong)uVar1);
  memcpy(__s,(pVp9HwDec->prob_tbl).virtual_address + 0x8000,(ulong)uVar1);
  puVar4 = pVp9HwDec->current_frame_seg_map;
  uVar2 = pVp9HwDec->mi_rows;
  length = pVp9HwDec->mi_cols;
  iVar3 = VP9Align(length,8);
  for (mi_row = 0; mi_row < (int)uVar2; mi_row = mi_row + 8) {
    for (mi_col = 0; mi_col < (int)length; mi_col = mi_col + 8) {
      for (r = mi_row; (r < mi_row + 8 && (r < (int)uVar2)); r = r + 1) {
        for (c = mi_col; (c < mi_col + 8 && (c < (int)length)); c = c + 1) {
          puVar4[(int)(r * length + c)] =
               (byte)(*(uint *)(__s + (long)((((mi_row >> 3) * (iVar3 >> 3) + (mi_col >> 3)) * 8 + r
                                             ) - mi_row) * 4) >> (ulong)((c - mi_col) * 4 & 0x1f)) &
               0xf;
        }
      }
    }
  }
  return;
}

