// 功能：功能未能确认；可见对 RC2_encrypt 的调用。
// rea decompile_all
// name: RC2_cfb64_encrypt
// address: 0x289918
// body: available
// range: 0x289918-0x289ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void RC2_cfb64_encrypt(uchar *in,uchar *out,long length,RC2_KEY *schedule,uchar *ivec,int *num,
                      int enc)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  ulong local_10;
  ulong uStack_8;
  
  uVar3 = *num;
  if (enc == 0) {
    lVar4 = 0;
    if (length != 0) {
      do {
        if (uVar3 == 0) {
          local_10 = (ulong)*(uint *)ivec;
          uStack_8 = (ulong)*(uint *)(ivec + 4);
          RC2_encrypt(&local_10,schedule);
          uVar3 = 1;
          *(ulong *)ivec =
               CONCAT17((char)(uStack_8 >> 0x18),
                        CONCAT16((char)(uStack_8 >> 0x10),
                                 CONCAT15((char)(uStack_8 >> 8),
                                          CONCAT14((char)uStack_8,(int)local_10))));
          bVar2 = in[lVar4];
          bVar1 = *ivec;
          *ivec = bVar2;
          out[lVar4] = bVar2 ^ bVar1;
          lVar4 = lVar4 + 1;
          if (length == lVar4) goto LAB_00289ae0;
        }
        bVar1 = ivec[(int)uVar3];
        bVar2 = in[lVar4];
        ivec[(int)uVar3] = bVar2;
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
        local_10 = (ulong)*(uint *)ivec;
        uStack_8 = (ulong)*(uint *)(ivec + 4);
        RC2_encrypt(&local_10,schedule);
        uVar3 = 1;
        *(ulong *)ivec =
             CONCAT17((char)(uStack_8 >> 0x18),
                      CONCAT16((char)(uStack_8 >> 0x10),
                               CONCAT15((char)(uStack_8 >> 8),CONCAT14((char)uStack_8,(int)local_10)
                                       )));
        bVar1 = (byte)local_10 ^ in[lVar4];
        out[lVar4] = bVar1;
        *ivec = bVar1;
        lVar4 = lVar4 + 1;
        if (length == lVar4) goto LAB_00289ae0;
      }
      bVar1 = in[lVar4];
      bVar2 = ivec[(int)uVar3];
      out[lVar4] = bVar1 ^ bVar2;
      ivec[(int)uVar3] = bVar1 ^ bVar2;
      lVar4 = lVar4 + 1;
      uVar3 = uVar3 + 1 & 7;
    } while (length != lVar4);
  }
LAB_00289a04:
  *num = uVar3;
  return;
LAB_00289ae0:
  uVar3 = 1;
  goto LAB_00289a04;
}

