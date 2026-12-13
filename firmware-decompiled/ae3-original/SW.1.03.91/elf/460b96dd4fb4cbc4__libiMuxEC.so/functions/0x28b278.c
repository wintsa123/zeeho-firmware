// 功能：功能未能确认；可见对 idea_encrypt 的调用。
// rea decompile_all
// name: idea_cfb64_encrypt
// address: 0x28b278
// body: available
// range: 0x28b278-0x28b45f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void idea_cfb64_encrypt(uchar *in,uchar *out,long length,IDEA_KEY_SCHEDULE *ks,uchar *iv,int *num,
                       int enc)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  byte bVar4;
  ulong local_10;
  ulong uStack_8;
  
  uVar2 = *num;
  if (enc == 0) {
    lVar3 = 0;
    if (length != 0) {
      do {
        if (uVar2 == 0) {
          uVar2 = (*(uint *)iv & 0xff00ff00) >> 8 | (*(uint *)iv & 0xff00ff) << 8;
          local_10 = (ulong)(uVar2 >> 0x10 | uVar2 << 0x10);
          uVar2 = (*(uint *)(iv + 4) & 0xff00ff00) >> 8 | (*(uint *)(iv + 4) & 0xff00ff) << 8;
          uStack_8 = (ulong)(uVar2 >> 0x10 | uVar2 << 0x10);
          idea_encrypt(&local_10,ks);
          uVar2 = 1;
          *(ulong *)iv = CONCAT17((char)uStack_8,
                                  CONCAT16((char)(uStack_8 >> 8),
                                           CONCAT15((char)(uStack_8 >> 0x10),
                                                    CONCAT14((char)(uStack_8 >> 0x18),
                                                             CONCAT13((char)local_10,
                                                                      CONCAT12((char)(local_10 >> 8)
                                                                               ,CONCAT11((char)(
                                                  local_10 >> 0x10),(char)(local_10 >> 0x18))))))));
          bVar1 = in[lVar3];
          bVar4 = *iv;
          *iv = bVar1;
          out[lVar3] = bVar1 ^ bVar4;
          lVar3 = lVar3 + 1;
          if (length == lVar3) goto LAB_0028b458;
        }
        bVar4 = iv[(int)uVar2];
        bVar1 = in[lVar3];
        iv[(int)uVar2] = bVar1;
        uVar2 = uVar2 + 1 & 7;
        out[lVar3] = bVar1 ^ bVar4;
        lVar3 = lVar3 + 1;
      } while (length != lVar3);
    }
  }
  else if (length != 0) {
    lVar3 = 0;
    do {
      if (uVar2 == 0) {
        uVar2 = (*(uint *)iv & 0xff00ff00) >> 8 | (*(uint *)iv & 0xff00ff) << 8;
        local_10 = (ulong)(uVar2 >> 0x10 | uVar2 << 0x10);
        uVar2 = (*(uint *)(iv + 4) & 0xff00ff00) >> 8 | (*(uint *)(iv + 4) & 0xff00ff) << 8;
        uStack_8 = (ulong)(uVar2 >> 0x10 | uVar2 << 0x10);
        idea_encrypt(&local_10,ks);
        uVar2 = 1;
        bVar4 = (byte)(local_10 >> 0x18);
        *(ulong *)iv = CONCAT17((char)uStack_8,
                                CONCAT16((char)(uStack_8 >> 8),
                                         CONCAT15((char)(uStack_8 >> 0x10),
                                                  CONCAT14((char)(uStack_8 >> 0x18),
                                                           CONCAT13((char)local_10,
                                                                    CONCAT12((char)(local_10 >> 8),
                                                                             CONCAT11((char)(
                                                  local_10 >> 0x10),bVar4)))))));
        bVar4 = bVar4 ^ in[lVar3];
        out[lVar3] = bVar4;
        *iv = bVar4;
        lVar3 = lVar3 + 1;
        if (length == lVar3) goto LAB_0028b458;
      }
      bVar4 = in[lVar3];
      bVar1 = iv[(int)uVar2];
      out[lVar3] = bVar4 ^ bVar1;
      iv[(int)uVar2] = bVar4 ^ bVar1;
      lVar3 = lVar3 + 1;
      uVar2 = uVar2 + 1 & 7;
    } while (length != lVar3);
  }
LAB_0028b370:
  *num = uVar2;
  return;
LAB_0028b458:
  uVar2 = 1;
  goto LAB_0028b370;
}

