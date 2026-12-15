// 功能：功能未能确认；可见对 Vp9BufferQueueGetRef、SetDecRegister 的调用。
// rea decompile_all
// name: Vp9AsicSetReferenceFrames
// address: 0x10a65c
// body: available
// range: 0x10a65c-0x10ab17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56f0d2d87119cd2f6c3adcc78bc77bd75d32860f0d2b023f02b4a957882000cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Vp9AsicSetReferenceFrames(void *decCont)

{
  uint uVar1;
  uint uVar2;
  u32 uVar3;
  u32 uVar4;
  u32 uVar5;
  void *decCont_local;
  u32 index_ref [3];
  u32 tmp2;
  u32 tmp1;
  u32 cur_height;
  u32 cur_width;
  Vp9DecContainer *dec_cont;
  DecAsicBuffers *pAnciBuffer;
  Vp9Decoder *dec;
  u32 i;
  
  for (i = 0; i < 3; i = i + 1) {
    uVar5 = Vp9BufferQueueGetRef
                      (*(BufferQueue *)((long)decCont + 0x9bf0),
                       *(u32 *)((long)decCont + ((ulong)i + 0x20) * 4 + 0x11ac));
    index_ref[i] = uVar5;
  }
  uVar1 = *(uint *)((long)decCont + 0x11a8);
  uVar2 = *(uint *)((long)decCont + 0x11ac);
  uVar5 = *(u32 *)((long)decCont + (ulong)index_ref[0] * 0x58 + 0xbd0);
  uVar3 = *(u32 *)((long)decCont + (ulong)index_ref[0] * 0x58 + 0xbd4);
  SetDecRegister((u32 *)((long)decCont + 0x20),0xae,uVar5);
  SetDecRegister((u32 *)((long)decCont + 0x20),0xaf,uVar3);
  uVar4 = 0;
  if (uVar1 != 0) {
    uVar4 = (uVar5 << 0xe) / uVar1;
  }
  uVar5 = 0;
  if (uVar2 != 0) {
    uVar5 = (uVar3 << 0xe) / uVar2;
  }
  SetDecRegister((u32 *)((long)decCont + 0x20),0xb4,uVar4);
  SetDecRegister((u32 *)((long)decCont + 0x20),0xb5,uVar5);
  SetDecRegister((u32 *)((long)decCont + 0x20),0x10b,
                 (u32)*(undefined8 *)((long)decCont + (ulong)index_ref[0] * 0x18 + 0x458));
  SetDecRegister((u32 *)((long)decCont + 0x20),0x131,
                 (u32)*(undefined8 *)((long)decCont + (ulong)index_ref[0] * 0x18 + 0x5d8));
  SetDecRegister((u32 *)((long)decCont + 0x20),0x153,
                 (u32)*(undefined8 *)
                       ((long)decCont + (long)*(int *)((long)decCont + 0x1174) * 0x18 + 0x758));
  SetDecRegister((u32 *)((long)decCont + 0x20),0x61,*(u32 *)((long)decCont + 0x124c));
  uVar5 = *(u32 *)((long)decCont + (ulong)index_ref[1] * 0x58 + 0xbd0);
  uVar3 = *(u32 *)((long)decCont + (ulong)index_ref[1] * 0x58 + 0xbd4);
  SetDecRegister((u32 *)((long)decCont + 0x20),0xb0,uVar5);
  SetDecRegister((u32 *)((long)decCont + 0x20),0xb1,uVar3);
  uVar4 = 0;
  if (uVar1 != 0) {
    uVar4 = (uVar5 << 0xe) / uVar1;
  }
  uVar5 = 0;
  if (uVar2 != 0) {
    uVar5 = (uVar3 << 0xe) / uVar2;
  }
  SetDecRegister((u32 *)((long)decCont + 0x20),0xb6,uVar4);
  SetDecRegister((u32 *)((long)decCont + 0x20),0xb7,uVar5);
  SetDecRegister((u32 *)((long)decCont + 0x20),0x113,
                 (u32)*(undefined8 *)((long)decCont + (ulong)index_ref[1] * 0x18 + 0x458));
  SetDecRegister((u32 *)((long)decCont + 0x20),0x139,
                 (u32)*(undefined8 *)((long)decCont + (ulong)index_ref[1] * 0x18 + 0x5d8));
  SetDecRegister((u32 *)((long)decCont + 0x20),0x4e,*(u32 *)((long)decCont + 0x1250));
  uVar5 = *(u32 *)((long)decCont + (ulong)index_ref[2] * 0x58 + 0xbd0);
  uVar3 = *(u32 *)((long)decCont + (ulong)index_ref[2] * 0x58 + 0xbd4);
  SetDecRegister((u32 *)((long)decCont + 0x20),0xb2,uVar5);
  SetDecRegister((u32 *)((long)decCont + 0x20),0xb3,uVar3);
  uVar4 = 0;
  if (uVar1 != 0) {
    uVar4 = (uVar5 << 0xe) / uVar1;
  }
  uVar5 = 0;
  if (uVar2 != 0) {
    uVar5 = (uVar3 << 0xe) / uVar2;
  }
  SetDecRegister((u32 *)((long)decCont + 0x20),0xb8,uVar4);
  SetDecRegister((u32 *)((long)decCont + 0x20),0xb9,uVar5);
  SetDecRegister((u32 *)((long)decCont + 0x20),0x115,
                 (u32)*(undefined8 *)((long)decCont + (ulong)index_ref[2] * 0x18 + 0x458));
  SetDecRegister((u32 *)((long)decCont + 0x20),0x13b,
                 (u32)*(undefined8 *)((long)decCont + (ulong)index_ref[2] * 0x18 + 0x5d8));
  SetDecRegister((u32 *)((long)decCont + 0x20),0x4f,*(u32 *)((long)decCont + 0x1254));
  return;
}

