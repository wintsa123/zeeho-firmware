// 功能：功能未能确认；可见对 DES_encrypt3 的调用。
// rea decompile_all
// name: DES_ede3_cfb64_encrypt
// address: 0x283578
// body: available
// range: 0x283578-0x28375f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DES_ede3_cfb64_encrypt
               (uchar *in,uchar *out,long length,DES_key_schedule *ks1,DES_key_schedule *ks2,
               DES_key_schedule *ks3,DES_cblock *ivec,int *num,int enc)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  DES_cblock local_8;
  
  uVar3 = *num;
  if (enc == 0) {
    lVar4 = 0;
    if (length != 0) {
      do {
        if (uVar3 == 0) {
          local_8 = *ivec;
          DES_encrypt3((uint *)local_8,ks1,ks2,ks3);
          (*ivec)[0] = local_8[0];
          (*ivec)[4] = local_8[4];
          uVar3 = 1;
          (*ivec)[1] = local_8[1];
          (*ivec)[2] = local_8[2];
          (*ivec)[3] = local_8[3];
          (*ivec)[5] = local_8[5];
          (*ivec)[6] = local_8[6];
          (*ivec)[7] = local_8[7];
          bVar1 = (*ivec)[0];
          bVar2 = in[lVar4];
          (*ivec)[0] = bVar2;
          out[lVar4] = bVar2 ^ bVar1;
          lVar4 = lVar4 + 1;
          if (length == lVar4) goto LAB_00283758;
        }
        bVar1 = (*ivec)[(int)uVar3];
        bVar2 = in[lVar4];
        (*ivec)[(int)uVar3] = bVar2;
        uVar3 = uVar3 + 1 & 7;
        out[lVar4] = bVar2 ^ bVar1;
        lVar4 = lVar4 + 1;
      } while (length != lVar4);
    }
  }
  else if (length != 0) {
    lVar4 = 0;
    do {
      if (uVar3 == 0) {
        local_8 = *ivec;
        DES_encrypt3((uint *)local_8,ks1,ks2,ks3);
        (*ivec)[0] = local_8[0];
        (*ivec)[4] = local_8[4];
        uVar3 = 1;
        (*ivec)[2] = local_8[2];
        (*ivec)[1] = local_8[1];
        (*ivec)[3] = local_8[3];
        (*ivec)[5] = local_8[5];
        (*ivec)[6] = local_8[6];
        (*ivec)[7] = local_8[7];
        bVar1 = local_8[0] ^ in[lVar4];
        out[lVar4] = bVar1;
        (*ivec)[0] = bVar1;
        lVar4 = lVar4 + 1;
        if (length == lVar4) goto LAB_00283758;
      }
      bVar1 = in[lVar4] ^ (*ivec)[(int)uVar3];
      out[lVar4] = bVar1;
      (*ivec)[(int)uVar3] = bVar1;
      lVar4 = lVar4 + 1;
      uVar3 = uVar3 + 1 & 7;
    } while (lVar4 != length);
  }
LAB_00283678:
  *num = uVar3;
  return;
LAB_00283758:
  uVar3 = 1;
  goto LAB_00283678;
}

