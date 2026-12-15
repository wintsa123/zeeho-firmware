// 功能：功能未能确认；可见对 SetDecRegister、CdcMemFlushCache 的调用。
// rea decompile_all
// name: Vp9AsicSetTileInfo
// address: 0x10ab18
// body: available
// range: 0x10ab18-0x10ae5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Vp9AsicSetTileInfo(void *decCont)

{
  u16 *puVar1;
  int iVar2;
  uint value;
  uint value_00;
  uint uVar3;
  uint uVar4;
  u32 uVar5;
  undefined2 *puVar6;
  void *decCont_local;
  u32 size;
  u32 h;
  u32 tmp;
  u32 h_sbs;
  u32 w_sbs;
  u32 tile_cols;
  u32 tile_rows;
  u16 *p_1;
  Vp9DecContainer *dec_cont;
  DecAsicBuffers *pAnciBuffer;
  Vp9Decoder *dec;
  u16 *p;
  u32 prev_w;
  u32 prev_h;
  u32 j;
  u32 i;
  
  SetDecRegister((u32 *)((long)decCont + 0x20),0x173,(u32)*(undefined8 *)((long)decCont + 0x3d0));
  if ((*(int *)((long)decCont + 0x12a0) == 0) && (*(int *)((long)decCont + 0x12a4) == 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  SetDecRegister((u32 *)((long)decCont + 0x20),0x46,uVar5);
  if ((*(int *)((long)decCont + 0x12a0) == 0) && (*(int *)((long)decCont + 0x12a4) == 0)) {
    puVar6 = *(undefined2 **)((long)decCont + 0x3c8);
    *puVar6 = (short)(*(int *)((long)decCont + 0x300) + 0x3fU >> 6);
    puVar6[1] = (short)(*(int *)((long)decCont + 0x304) + 0x3fU >> 6);
    SetDecRegister((u32 *)((long)decCont + 0x20),0x44,1);
    SetDecRegister((u32 *)((long)decCont + 0x20),0x45,1);
  }
  else {
    value = 1 << (ulong)(*(uint *)((long)decCont + 0x12a4) & 0x1f);
    value_00 = 1 << (ulong)(*(uint *)((long)decCont + 0x12a0) & 0x1f);
    p = *(u16 **)((long)decCont + 0x3c8);
    iVar2 = *(int *)((long)decCont + 0x300);
    uVar5 = *(int *)((long)decCont + 0x304) + 0x3fU >> 6;
    prev_h = 0;
    for (i = 0; i < value; i = i + 1) {
      uVar3 = 0;
      if (value != 0) {
        uVar3 = ((i + 1) * uVar5) / value;
      }
      if (((uVar5 < 3) || (i != 0)) || (uVar3 - prev_h != 0)) {
        prev_w = 0;
        for (j = 0; j < value_00; j = j + 1) {
          uVar4 = 0;
          if (value_00 != 0) {
            uVar4 = ((j + 1) * (iVar2 + 0x3fU >> 6)) / value_00;
          }
          puVar1 = p + 1;
          *p = (short)uVar4 - (short)prev_w;
          p = p + 2;
          *puVar1 = (u16)(uVar3 - prev_h);
          prev_w = uVar4;
        }
      }
      prev_h = uVar3;
    }
    SetDecRegister((u32 *)((long)decCont + 0x20),0x44,value_00);
    if (uVar5 < 3) {
      SetDecRegister((u32 *)((long)decCont + 0x20),0x45,value);
    }
    else {
      if (value < uVar5) {
        uVar5 = value;
      }
      SetDecRegister((u32 *)((long)decCont + 0x20),0x45,uVar5);
    }
  }
  CdcMemFlushCache(*(ScMemOpsS **)((long)decCont + 0x9d70),*(void **)((long)decCont + 0x3c8),0x6f0);
  return;
}

