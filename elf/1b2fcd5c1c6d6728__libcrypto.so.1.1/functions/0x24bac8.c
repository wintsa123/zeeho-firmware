// 功能：功能未能确认；可见对 RC2_decrypt、RC2_encrypt 的调用。
// rea decompile_all
// name: RC2_cbc_encrypt
// address: 0x24bac8
// body: available
// range: 0x24bac8-0x24be57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void RC2_cbc_encrypt(uchar *in,uchar *out,long length,RC2_KEY *ks,uchar *iv,int enc)

{
  byte *pbVar1;
  uint *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  uchar *puVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  ulong local_10;
  ulong local_8;
  
  lVar9 = length + -8;
  local_10 = (ulong)*(uint *)iv;
  local_8 = (ulong)*(uint *)(iv + 4);
  if (enc == 0) {
    uVar4 = local_10;
    uVar5 = local_8;
    while( true ) {
      uVar8 = (uint)uVar5;
      uVar7 = (uint)uVar4;
      if (lVar9 < 0) break;
      uVar7 = *(uint *)in;
      uVar8 = *(uint *)((long)in + 4);
      local_10 = (ulong)uVar7;
      local_8 = (ulong)uVar8;
      RC2_decrypt(&local_10,ks);
      lVar9 = lVar9 + -8;
      in = (uchar *)((long)in + 8);
      uVar4 = uVar4 ^ local_10;
      *out = (uchar)uVar4;
      uVar5 = uVar5 ^ local_8;
      out[1] = (uchar)(uVar4 >> 8);
      out[2] = (uchar)(uVar4 >> 0x10);
      out[4] = (uchar)uVar5;
      out[3] = (uchar)(uVar4 >> 0x18);
      out[5] = (uchar)(uVar5 >> 8);
      out[6] = (uchar)(uVar5 >> 0x10);
      out[7] = (uchar)(uVar5 >> 0x18);
      out = out + 8;
      uVar4 = (ulong)uVar7;
      uVar5 = (ulong)uVar8;
    }
    if (lVar9 != -8) {
      uVar7 = *(uint *)in;
      local_10 = (ulong)uVar7;
      uVar8 = *(uint *)((long)in + 4);
      local_8 = (ulong)uVar8;
      RC2_decrypt(&local_10,ks);
      uVar4 = uVar4 ^ local_10;
      uVar5 = uVar5 ^ local_8;
      puVar6 = out + lVar9 + 8;
      if (lVar9 + 7U < 7) {
        switch(lVar9 + 7U & 0xffffffff) {
        case 6:
          puVar6 = puVar6 + -1;
          *puVar6 = (uchar)(uVar5 >> 0x10);
        case 5:
          puVar6 = puVar6 + -1;
          *puVar6 = (uchar)(uVar5 >> 8);
        case 4:
          puVar6[-1] = (uchar)uVar5;
          puVar6 = puVar6 + -1;
        case 3:
          puVar6 = puVar6 + -1;
          *puVar6 = (uchar)(uVar4 >> 0x18);
        case 2:
          puVar6 = puVar6 + -1;
          *puVar6 = (uchar)(uVar4 >> 0x10);
        case 1:
          puVar6 = puVar6 + -1;
          *puVar6 = (uchar)(uVar4 >> 8);
        case 0:
          puVar6[-1] = (uchar)uVar4;
        }
      }
    }
    iv[1] = (uchar)(uVar7 >> 8);
    iv[2] = (uchar)(uVar7 >> 0x10);
    *iv = (uchar)uVar7;
    iv[4] = (uchar)uVar8;
    iv[3] = (uchar)(uVar7 >> 0x18);
    iv[5] = (uchar)(uVar8 >> 8);
    iv[6] = (uchar)(uVar8 >> 0x10);
    iv[7] = (uchar)(uVar8 >> 0x18);
    return;
  }
  for (; -1 < lVar9; lVar9 = lVar9 + -8) {
    uVar7 = *(uint *)in;
    puVar2 = (uint *)((long)in + 4);
    in = (uchar *)((long)in + 8);
    local_10 = local_10 ^ uVar7;
    local_8 = local_8 ^ *puVar2;
    RC2_encrypt(&local_10,ks);
    *out = (uchar)local_10;
    out[4] = (uchar)local_8;
    out[1] = (uchar)(local_10 >> 8);
    out[2] = (uchar)(local_10 >> 0x10);
    out[3] = (uchar)(local_10 >> 0x18);
    out[5] = (uchar)(local_8 >> 8);
    out[6] = (uchar)(local_8 >> 0x10);
    out[7] = (uchar)(local_8 >> 0x18);
    out = out + 8;
  }
  if (lVar9 == -8) goto LAB_0024bcb8;
  lVar3 = (long)in + lVar9 + 8;
  if (lVar9 + 7U < 7) {
    switch(lVar9 + 7U & 0xffffffff) {
    case 0:
      uVar5 = 0;
      uVar4 = 0;
      goto LAB_0024bc5c;
    case 1:
      uVar5 = 0;
      uVar4 = 0;
      goto LAB_0024bc50;
    case 2:
      uVar5 = 0;
      uVar4 = 0;
      goto LAB_0024bc44;
    case 3:
      uVar5 = 0;
      goto LAB_0024bc38;
    case 4:
      uVar5 = 0;
      goto LAB_0024bc2c;
    case 5:
      uVar5 = 0;
      break;
    case 6:
      pbVar1 = (byte *)(lVar3 + -1);
      lVar3 = lVar3 + -1;
      uVar5 = (ulong)*pbVar1 << 0x10;
      break;
    default:
      goto switchD_0024bb40_default;
    }
    pbVar1 = (byte *)(lVar3 + -1);
    lVar3 = lVar3 + -1;
    uVar5 = uVar5 | (ulong)*pbVar1 << 8;
LAB_0024bc2c:
    pbVar1 = (byte *)(lVar3 + -1);
    lVar3 = lVar3 + -1;
    uVar5 = *pbVar1 | uVar5;
LAB_0024bc38:
    pbVar1 = (byte *)(lVar3 + -1);
    lVar3 = lVar3 + -1;
    uVar4 = (ulong)*pbVar1 << 0x18;
LAB_0024bc44:
    pbVar1 = (byte *)(lVar3 + -1);
    lVar3 = lVar3 + -1;
    uVar4 = uVar4 | (ulong)*pbVar1 << 0x10;
LAB_0024bc50:
    pbVar1 = (byte *)(lVar3 + -1);
    lVar3 = lVar3 + -1;
    uVar4 = uVar4 | (ulong)*pbVar1 << 8;
LAB_0024bc5c:
    uVar4 = *(byte *)(lVar3 + -1) | uVar4;
  }
  else {
switchD_0024bb40_default:
    uVar5 = 0;
    uVar4 = 0;
  }
  local_10 = uVar4 ^ local_10;
  local_8 = uVar5 ^ local_8;
  RC2_encrypt(&local_10,ks);
  *out = (uchar)local_10;
  out[4] = (uchar)local_8;
  out[1] = (uchar)(local_10 >> 8);
  out[2] = (uchar)(local_10 >> 0x10);
  out[3] = (uchar)(local_10 >> 0x18);
  out[5] = (uchar)(local_8 >> 8);
  out[6] = (uchar)(local_8 >> 0x10);
  out[7] = (uchar)(local_8 >> 0x18);
LAB_0024bcb8:
  iv[1] = (uchar)(local_10 >> 8);
  iv[2] = (uchar)(local_10 >> 0x10);
  *iv = (uchar)local_10;
  iv[4] = (uchar)local_8;
  iv[3] = (uchar)(local_10 >> 0x18);
  iv[5] = (uchar)(local_8 >> 8);
  iv[6] = (uchar)(local_8 >> 0x10);
  iv[7] = (uchar)(local_8 >> 0x18);
  return;
}

