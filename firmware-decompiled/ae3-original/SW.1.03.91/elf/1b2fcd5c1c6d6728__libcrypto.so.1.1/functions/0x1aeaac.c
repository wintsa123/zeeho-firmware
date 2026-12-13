// 功能：功能未能确认；可见对 CAST_encrypt 的调用。
// rea decompile_all
// name: CAST_ofb64_encrypt
// address: 0x1aeaac
// body: available
// range: 0x1aeaac-0x1aec0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CAST_ofb64_encrypt(uchar *in,uchar *out,long length,CAST_KEY *schedule,uchar *ivec,int *num)

{
  long lVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte local_10 [4];
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  uint local_8;
  uint local_4;
  
  pbVar2 = out + length;
  uVar4 = *(uint *)ivec & 0xff00ff00;
  uVar6 = *(uint *)ivec & 0xff00ff;
  uVar8 = uVar4 >> 8 | uVar6 << 8;
  uVar5 = *(uint *)(ivec + 4) & 0xff00ff00;
  uVar7 = *(uint *)(ivec + 4) & 0xff00ff;
  uVar3 = uVar5 >> 8 | uVar7 << 8;
  local_10[3] = (char)(uVar4 >> 0x18);
  local_10[0] = (byte)uVar6;
  local_8 = uVar8 >> 0x10 | uVar8 << 0x10;
  local_4 = uVar3 >> 0x10 | uVar3 << 0x10;
  local_10[1] = (char)(uVar4 >> 8);
  uVar8 = *num;
  local_c = (char)uVar7;
  iVar9 = 0;
  local_10[2] = (char)(uVar6 >> 0x10);
  local_b = (char)(uVar5 >> 8);
  local_a = (char)(uVar7 >> 0x10);
  local_9 = (char)(uVar5 >> 0x18);
  for (; pbVar2 != out; out = out + 1) {
    if (uVar8 == 0) {
      CAST_encrypt(&local_8,schedule);
      iVar9 = iVar9 + 1;
      local_10[3] = (char)local_8;
      local_10[0] = (byte)(local_8 >> 0x18);
      local_10[1] = (char)(local_8 >> 0x10);
      local_10[2] = (char)(local_8 >> 8);
      local_9 = (char)local_4;
      local_c = (char)(local_4 >> 0x18);
      local_b = (char)(local_4 >> 0x10);
      local_a = (char)(local_4 >> 8);
    }
    lVar1 = (long)(int)uVar8;
    uVar8 = uVar8 + 1 & 7;
    *out = *in ^ local_10[lVar1];
    in = in + 1;
  }
  if (iVar9 != 0) {
    ivec[3] = (uchar)local_8;
    ivec[7] = (uchar)local_4;
    *ivec = (uchar)(local_8 >> 0x18);
    ivec[1] = (uchar)(local_8 >> 0x10);
    ivec[4] = (uchar)(local_4 >> 0x18);
    ivec[2] = (uchar)(local_8 >> 8);
    ivec[5] = (uchar)(local_4 >> 0x10);
    ivec[6] = (uchar)(local_4 >> 8);
  }
  *num = uVar8;
  return;
}

