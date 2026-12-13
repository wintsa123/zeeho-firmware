// 功能：功能未能确认；可见对 DES_encrypt3 的调用。
// rea decompile_all
// name: DES_ede3_ofb64_encrypt
// address: 0x1c44d8
// body: available
// range: 0x1c44d8-0x1c464f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DES_ede3_ofb64_encrypt
               (uchar *in,uchar *out,long length,DES_key_schedule *ks1,DES_key_schedule *ks2,
               DES_key_schedule *ks3,DES_cblock *ivec,int *num)

{
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  byte local_10 [4];
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  uint local_8;
  undefined4 uStack_4;
  
  uVar4 = *num;
  uVar3 = *(uint *)*ivec;
  uVar2 = *(undefined4 *)(*ivec + 4);
  iVar6 = 0;
  local_10[1] = (char)(uVar3 >> 8);
  local_10[2] = (char)(uVar3 >> 0x10);
  local_10[3] = (char)(uVar3 >> 0x18);
  local_b = (char)((uint)uVar2 >> 8);
  local_10[0] = (byte)uVar3;
  local_c = (char)uVar2;
  local_a = (char)((uint)uVar2 >> 0x10);
  local_9 = (char)((uint)uVar2 >> 0x18);
  local_8 = uVar3;
  uStack_4 = uVar2;
  for (lVar5 = 0; length != lVar5; lVar5 = lVar5 + 1) {
    if (uVar4 == 0) {
      iVar6 = iVar6 + 1;
      DES_encrypt3(&local_8,ks1,ks2,ks3);
      local_10[0] = (byte)local_8;
      local_c = (char)uStack_4;
      local_10[1] = (char)(local_8 >> 8);
      local_10[2] = (char)(local_8 >> 0x10);
      local_10[3] = (char)(local_8 >> 0x18);
      local_b = (char)((uint)uStack_4 >> 8);
      local_a = (char)((uint)uStack_4 >> 0x10);
      local_9 = (char)((uint)uStack_4 >> 0x18);
      uVar3 = local_8;
      uVar2 = uStack_4;
    }
    lVar1 = (long)(int)uVar4;
    uVar4 = uVar4 + 1 & 7;
    out[lVar5] = in[lVar5] ^ local_10[lVar1];
  }
  if (iVar6 != 0) {
    (*ivec)[0] = (uchar)uVar3;
    (*ivec)[1] = (uchar)(uVar3 >> 8);
    (*ivec)[3] = (uchar)(uVar3 >> 0x18);
    (*ivec)[2] = (uchar)(uVar3 >> 0x10);
    (*ivec)[4] = (uchar)uVar2;
    (*ivec)[5] = (uchar)((uint)uVar2 >> 8);
    (*ivec)[6] = (uchar)((uint)uVar2 >> 0x10);
    (*ivec)[7] = (uchar)((uint)uVar2 >> 0x18);
  }
  *num = uVar4;
  return;
}

