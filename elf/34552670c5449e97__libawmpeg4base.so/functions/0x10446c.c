// 功能：功能未能确认；可见对 memcpy、SUB84 的调用。
// rea decompile_all
// name: Mp4ResetSwBitsStatus
// address: 0x10446c
// body: available
// range: 0x10446c-0x104927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d878f775f9e715bf6e8bdc5edb742a45a9a6ee08ba933a19839e61fda6ad9401
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Mp4ResetSwBitsStatus(Mp4Stream *ld,u32 end_bit_pos)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  u32 end_bit_pos_local;
  Mp4Stream *ld_local;
  u8 cTemp [12];
  s32 i;
  
  ld->bitcnt = end_bit_pos & 0x1f;
  ld->rdptr = ld->buf_start_ptr + (end_bit_pos >> 3);
  ld->count = (int)ld->rdptr - (int)ld->startptr;
  if (ld->buf_end_ptr < ld->rdptr) {
    ld->rdptr = ld->buf_start_ptr + (long)(ld->rdptr + (-1 - (long)ld->buf_end_ptr));
  }
  if (((long)ld->buf_end_ptr - (long)ld->rdptr < 7) ||
     ((long)ld->rdptr - (long)ld->buf_start_ptr < 4)) {
    if ((long)ld->buf_end_ptr - (long)ld->rdptr < 7) {
      cTemp._0_4_ = *(undefined4 *)(ld->rdptr + -4);
      iVar2 = ((int)ld->buf_end_ptr - (int)ld->rdptr) + 1;
      memcpy(cTemp + 4,ld->rdptr,(long)iVar2);
      memcpy(cTemp + (long)iVar2 + 4,ld->buf_start_ptr,(long)(8 - iVar2));
    }
    else {
      cTemp._4_4_ = SUB84(*(undefined8 *)ld->rdptr,0);
      cTemp._8_4_ = SUB84((ulong)*(undefined8 *)ld->rdptr >> 0x20,0);
      iVar2 = (int)ld->rdptr - (int)ld->buf_start_ptr;
      memcpy(cTemp,ld->buf_end_ptr + (long)iVar2 + -3,(long)(4 - iVar2));
      memcpy(cTemp + (4 - (long)iVar2),ld->buf_start_ptr,(long)iVar2);
    }
  }
  else {
    uVar3 = *(undefined8 *)(ld->rdptr + -4);
    cTemp._0_4_ = SUB84(uVar3,0);
    cTemp._4_4_ = SUB84((ulong)uVar3 >> 0x20,0);
    cTemp._8_4_ = *(undefined4 *)(ld->rdptr + 4);
  }
  uVar1 = ld->bitcnt >> 3;
  ld->bit_a = (uint)cTemp[(int)(4 - uVar1)];
  ld->bit_a = ld->bit_a << 8;
  ld->bit_a = ld->bit_a | (uint)cTemp[(int)(5 - uVar1)];
  ld->bit_a = ld->bit_a << 8;
  ld->bit_a = ld->bit_a | (uint)cTemp[(int)(6 - uVar1)];
  ld->bit_a = ld->bit_a << 8;
  ld->bit_a = ld->bit_a | (uint)cTemp[(int)(7 - uVar1)];
  ld->bit_b = (uint)cTemp[(int)(8 - uVar1)];
  ld->bit_b = ld->bit_b << 8;
  ld->bit_b = ld->bit_b | (uint)cTemp[(int)(9 - uVar1)];
  ld->bit_b = ld->bit_b << 8;
  ld->bit_b = ld->bit_b | (uint)cTemp[(int)(10 - uVar1)];
  ld->bit_b = ld->bit_b << 8;
  ld->bit_b = ld->bit_b | (uint)cTemp[(int)(0xb - uVar1)];
  ld->count = (ld->count - uVar1) + 8;
  ld->rdptr = ld->rdptr + (int)(8 - uVar1);
  if (ld->buf_end_ptr < ld->rdptr) {
    ld->rdptr = ld->buf_start_ptr + (long)(ld->rdptr + (-1 - (long)ld->buf_end_ptr));
  }
  return;
}

