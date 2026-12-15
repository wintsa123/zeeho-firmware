// 功能：功能未能确认；可见对 idea_encrypt 的调用。
// rea decompile_all
// name: idea_ofb64_encrypt
// address: 0x28b460
// body: available
// range: 0x28b460-0x28b637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void idea_ofb64_encrypt(uchar *in,uchar *out,long length,IDEA_KEY_SCHEDULE *ks,uchar *iv,int *num)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  long lVar10;
  int iVar11;
  byte bVar12;
  undefined8 local_18;
  ulong local_10;
  ulong uStack_8;
  
  uVar9 = *num;
  uVar4 = *(uint *)iv & 0xff00ff00;
  uVar6 = *(uint *)iv & 0xff00ff;
  uVar2 = uVar4 >> 8 | uVar6 << 8;
  uVar5 = *(uint *)(iv + 4) & 0xff00ff00;
  uVar7 = *(uint *)(iv + 4) & 0xff00ff;
  uVar3 = uVar5 >> 8 | uVar7 << 8;
  local_10 = (ulong)(uVar2 >> 0x10 | uVar2 << 0x10);
  uStack_8 = (ulong)(uVar3 >> 0x10 | uVar3 << 0x10);
  local_18 = CONCAT17((char)(uVar5 >> 0x18),
                      CONCAT16((char)(uVar7 >> 0x10),
                               CONCAT15((char)(uVar5 >> 8),
                                        CONCAT14((char)uVar7,
                                                 CONCAT13((char)(uVar4 >> 0x18),
                                                          CONCAT12((char)(uVar6 >> 0x10),
                                                                   CONCAT11((char)(uVar4 >> 8),
                                                                            (char)uVar6)))))));
  if (length != 0) {
    lVar10 = 0;
    iVar11 = 0;
    do {
      if (uVar9 == 0) {
        idea_encrypt(&local_10,ks);
        uVar8 = (undefined4)uStack_8;
        uVar9 = 1;
        iVar11 = iVar11 + 1;
        bVar12 = (byte)(local_10 >> 0x18);
        local_18 = CONCAT17((char)uStack_8,
                            CONCAT16((char)(uStack_8 >> 8),
                                     CONCAT15((char)(uStack_8 >> 0x10),
                                              CONCAT14((char)(uStack_8 >> 0x18),
                                                       CONCAT13((char)local_10,
                                                                CONCAT12((char)(local_10 >> 8),
                                                                         CONCAT11((char)(local_10 >>
                                                                                        0x10),bVar12
                                                                                 )))))));
        out[lVar10] = bVar12 ^ in[lVar10];
        lVar10 = lVar10 + 1;
        if (lVar10 == length) {
          uVar9 = 1;
          goto LAB_0028b5cc;
        }
      }
      lVar1 = (long)(int)uVar9;
      uVar9 = uVar9 + 1 & 7;
      out[lVar10] = in[lVar10] ^ *(byte *)((long)&local_18 + lVar1);
      lVar10 = lVar10 + 1;
    } while (length != lVar10);
    if (iVar11 != 0) {
      uVar8 = (undefined4)uStack_8;
LAB_0028b5cc:
      *(ulong *)iv = CONCAT17((char)uVar8,
                              CONCAT16((char)((uint)uVar8 >> 8),
                                       CONCAT15((char)((uint)uVar8 >> 0x10),
                                                CONCAT14((char)((uint)uVar8 >> 0x18),
                                                         CONCAT13((char)local_10,
                                                                  CONCAT12((char)(local_10 >> 8),
                                                                           CONCAT11((char)(local_10 
                                                  >> 0x10),(char)(local_10 >> 0x18))))))));
      *num = uVar9;
      return;
    }
  }
  *num = uVar9;
  return;
}

