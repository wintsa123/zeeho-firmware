// 功能：功能未能确认；可见将一块 Base64 文本解码为字节数据的操作。
// rea decompile_all
// name: EVP_DecodeUpdate
// address: 0x2b7bb8
// body: available
// range: 0x2b7bb8-0x2b7e5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_DecodeUpdate(EVP_ENCODE_CTX *ctx,uchar *out,int *outl,uchar *in,int inl)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint n;
  int iVar5;
  uchar *f;
  int iVar6;
  
  iVar5 = 0;
  f = ctx->enc_data;
  n = ctx->num;
  if (((0 < (int)n) && (f[(long)(int)n + -1] == '=')) && (iVar5 = 1, n != 1)) {
    iVar5 = (f[(long)(int)n + -2] == '=') + 1;
  }
  iVar3 = 0;
  iVar6 = 0;
  if (inl != 0) {
    if (inl < 1) {
      iVar6 = 0;
LAB_002b7d98:
      if (((int)n < 1) || (uVar4 = n & 3, (n & 3) != 0)) {
LAB_002b7da8:
        *outl = iVar6;
        ctx->num = n;
        return (int)(n != 0 || iVar5 == 0);
      }
LAB_002b7de8:
      iVar3 = EVP_DecodeBlock(out,f,n);
      if (iVar3 < 0 || iVar3 < iVar5) {
        n = 0;
        iVar3 = -1;
      }
      else {
        n = 0;
        iVar6 = iVar6 + (iVar3 - iVar5);
        iVar3 = 0;
        if (uVar4 == 0) goto LAB_002b7da8;
      }
    }
    else {
      bVar2 = *in;
      uVar4 = (uint)bVar2;
      if ((char)bVar2 < '\0') {
        *outl = 0;
        ctx->num = n;
        return -1;
      }
      bVar2 = (&DAT_0030e6c0)[(int)(uint)bVar2];
      if (bVar2 != 0xff) {
        pbVar1 = in + (ulong)(inl - 1) + 1;
        iVar6 = 0;
LAB_002b7c58:
        in = in + 1;
        if (uVar4 == 0x3d) {
          iVar5 = iVar5 + 1;
          if (iVar5 == 3) goto LAB_002b7ca0;
LAB_002b7cf8:
          if (bVar2 == 0xf2) {
            if ((int)n < 1) {
              iVar3 = 0;
              goto LAB_002b7cac;
            }
LAB_002b7dd4:
            if ((n & 3) == 0) {
              uVar4 = 1;
              goto LAB_002b7de8;
            }
LAB_002b7ca0:
            iVar3 = -1;
            goto LAB_002b7cac;
          }
          if ((bVar2 | 0x13) != 0xf3) {
            if (0x3f < (int)n) goto LAB_002b7ca0;
            f[(int)n] = (uchar)uVar4;
            n = n + 1;
          }
        }
        else {
          if (iVar5 == 0) goto LAB_002b7cf8;
          if ((bVar2 | 0x13) != 0xf3) goto LAB_002b7ca0;
          if (bVar2 == 0xf2) {
            iVar3 = 0;
            if (0 < (int)n) goto LAB_002b7dd4;
            goto LAB_002b7cac;
          }
        }
        if (n == 0x40) {
          iVar3 = EVP_DecodeBlock(out,f,0x40);
          if (iVar3 < 0 || iVar3 < iVar5) {
            n = 0;
            goto LAB_002b7ca0;
          }
          n = 0;
          iVar6 = iVar6 + (iVar3 - iVar5);
          out = out + (iVar3 - iVar5);
        }
        if (pbVar1 == in) goto LAB_002b7d98;
        uVar4 = (uint)*in;
        if (((char)*in < '\0') || (bVar2 = (&DAT_0030e6c0)[(int)uVar4], bVar2 == 0xff))
        goto LAB_002b7ca0;
        goto LAB_002b7c58;
      }
      iVar6 = 0;
      iVar3 = -1;
    }
  }
LAB_002b7cac:
  *outl = iVar6;
  ctx->num = n;
  return iVar3;
}

