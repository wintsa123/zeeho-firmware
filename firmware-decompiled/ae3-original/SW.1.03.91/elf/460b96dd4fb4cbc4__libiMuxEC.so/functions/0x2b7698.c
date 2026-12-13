// 功能：将一块字节数据编码为 Base64 文本。
// rea decompile_all
// name: EVP_EncodeBlock
// address: 0x2b7698
// body: available
// range: 0x2b7698-0x2b77cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_EncodeBlock(uchar *t,uchar *f,int n)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  uchar uVar4;
  uchar uVar5;
  int iVar6;
  ulong uVar7;
  uchar *puVar8;
  uchar *puVar9;
  
  puVar9 = t;
  if (n < 1) {
    iVar6 = 0;
  }
  else {
    if (n < 3) {
      iVar6 = 0;
    }
    else {
      puVar8 = t;
      do {
        bVar2 = *f;
        n = n + -3;
        pbVar1 = f + 1;
        bVar3 = f[2];
        f = f + 3;
        uVar7 = (ulong)bVar2 << 0x10 | (ulong)*pbVar1 << 8;
        uVar4 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                [(ulong)bVar3 & 0x3f];
        puVar9 = puVar8 + 4;
        *puVar8 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar2 >> 2];
        uVar5 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                [(uVar7 | bVar3) >> 6 & 0x3f];
        iVar6 = (int)puVar9 - (int)t;
        puVar8[1] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                    [uVar7 >> 0xc & 0x3f];
        puVar8[2] = uVar5;
        puVar8[3] = uVar4;
        puVar8 = puVar9;
      } while (2 < n);
      if (n == 0) goto LAB_002b76f8;
    }
    bVar2 = *f;
    if (n == 2) {
      bVar3 = f[1];
      puVar9[3] = '=';
      puVar9[4] = '\0';
      uVar4 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
              [((ulong)bVar2 << 0x10 | (ulong)bVar3 << 8) >> 0xc & 0x3f];
      uVar5 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
              [((ulong)bVar3 << 8 & 0xfc0) >> 6];
      *puVar9 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar2 >> 2];
      puVar9[1] = uVar4;
      puVar9[2] = uVar5;
      return iVar6 + 4;
    }
    iVar6 = iVar6 + 4;
    puVar9[2] = '=';
    puVar9[3] = '=';
    uVar4 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
            [((ulong)bVar2 & 3) * 0x10];
    *puVar9 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar2 >> 2];
    puVar9[1] = uVar4;
    puVar9 = puVar9 + 4;
  }
LAB_002b76f8:
  *puVar9 = '\0';
  return iVar6;
}

