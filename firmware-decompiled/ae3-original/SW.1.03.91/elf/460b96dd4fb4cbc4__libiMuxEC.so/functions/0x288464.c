// 功能：功能未能确认；可见对 private_AES_set_encrypt_key 的调用。
// rea decompile_all
// name: FUN_00288464
// address: 0x288464
// body: available
// range: 0x288464-0x288467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00288464(uchar *param_1,int param_2,AES_KEY *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  AES_KEY *pAVar14;
  AES_KEY *pAVar15;
  
  iVar12 = private_AES_set_encrypt_key(param_1,param_2,param_3);
  if (-1 < iVar12) {
    iVar12 = param_3->rounds;
    iVar11 = iVar12 * 4;
    if (0 < iVar11) {
      iVar12 = 0;
      puVar13 = param_3->rd_key + iVar11;
      pAVar14 = param_3;
      do {
        uVar3 = pAVar14->rd_key[0];
        pAVar14->rd_key[0] = *puVar13;
        iVar12 = iVar12 + 4;
        *puVar13 = uVar3;
        uVar3 = pAVar14->rd_key[1];
        pAVar14->rd_key[1] = puVar13[1];
        puVar13[1] = uVar3;
        uVar3 = pAVar14->rd_key[2];
        pAVar14->rd_key[2] = puVar13[2];
        puVar13[2] = uVar3;
        uVar3 = pAVar14->rd_key[3];
        pAVar14->rd_key[3] = puVar13[3];
        puVar13[3] = uVar3;
        puVar13 = puVar13 + -4;
        pAVar14 = (AES_KEY *)(pAVar14->rd_key + 4);
      } while (iVar12 < iVar11 - iVar12);
      iVar12 = param_3->rounds;
    }
    if (1 < iVar12) {
      iVar12 = 1;
      pAVar14 = param_3;
      do {
        pAVar15 = (AES_KEY *)(pAVar14->rd_key + 4);
        uVar4 = pAVar15->rd_key[0];
        iVar12 = iVar12 + 1;
        uVar3 = pAVar14->rd_key[5];
        uVar1 = pAVar14->rd_key[6];
        uVar2 = pAVar14->rd_key[7];
        uVar5 = *(uint *)(&DAT_0030ad20 +
                         ((ulong)*(uint *)(&DAT_003098f0 + ((ulong)uVar4 & 0xff) * 4) & 0xff) * 4);
        uVar6 = *(uint *)(&DAT_0030a120 +
                         ((ulong)*(uint *)(&DAT_003098f0 + ((ulong)(uVar4 >> 0x10) & 0xff) * 4) &
                         0xff) * 4);
        uVar7 = *(uint *)(&DAT_0030a520 +
                         ((ulong)*(uint *)(&DAT_003098f0 + ((ulong)(uVar4 >> 8) & 0xff) * 4) & 0xff)
                         * 4);
        uVar4 = *(uint *)(&DAT_0030a920 +
                         ((ulong)*(uint *)(&DAT_003098f0 + (ulong)(uVar4 >> 0x18) * 4) & 0xff) * 4);
        uVar8 = *(uint *)(&DAT_0030a520 +
                         ((ulong)*(uint *)(&DAT_003098f0 + ((ulong)(uVar3 >> 8) & 0xff) * 4) & 0xff)
                         * 4);
        uVar9 = *(uint *)(&DAT_0030a120 +
                         ((ulong)*(uint *)(&DAT_003098f0 + ((ulong)(uVar3 >> 0x10) & 0xff) * 4) &
                         0xff) * 4);
        uVar10 = *(uint *)(&DAT_0030a920 +
                          ((ulong)*(uint *)(&DAT_003098f0 + (ulong)(uVar3 >> 0x18) * 4) & 0xff) * 4)
        ;
        uVar3 = *(uint *)(&DAT_0030ad20 +
                         ((ulong)*(uint *)(&DAT_003098f0 + ((ulong)uVar3 & 0xff) * 4) & 0xff) * 4);
        *(ulong *)(pAVar14->rd_key + 6) =
             CONCAT44(*(uint *)(&DAT_0030a120 +
                               ((ulong)*(uint *)(&DAT_003098f0 + ((ulong)(uVar2 >> 0x10) & 0xff) * 4
                                                ) & 0xff) * 4) ^
                      *(uint *)(&DAT_0030a520 +
                               ((ulong)*(uint *)(&DAT_003098f0 + ((ulong)(uVar2 >> 8) & 0xff) * 4) &
                               0xff) * 4) ^
                      *(uint *)(&DAT_0030a920 +
                               ((ulong)*(uint *)(&DAT_003098f0 + (ulong)(uVar2 >> 0x18) * 4) & 0xff)
                               * 4) ^
                      *(uint *)(&DAT_0030ad20 +
                               ((ulong)*(uint *)(&DAT_003098f0 + ((ulong)uVar2 & 0xff) * 4) & 0xff)
                               * 4),
                      *(uint *)(&DAT_0030a120 +
                               ((ulong)*(uint *)(&DAT_003098f0 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4
                                                ) & 0xff) * 4) ^
                      *(uint *)(&DAT_0030a520 +
                               ((ulong)*(uint *)(&DAT_003098f0 + ((ulong)(uVar1 >> 8) & 0xff) * 4) &
                               0xff) * 4) ^
                      *(uint *)(&DAT_0030a920 +
                               ((ulong)*(uint *)(&DAT_003098f0 + (ulong)(uVar1 >> 0x18) * 4) & 0xff)
                               * 4) ^
                      *(uint *)(&DAT_0030ad20 +
                               ((ulong)*(uint *)(&DAT_003098f0 + ((ulong)uVar1 & 0xff) * 4) & 0xff)
                               * 4));
        *(ulong *)pAVar15->rd_key =
             CONCAT44(uVar9 ^ uVar8 ^ uVar10 ^ uVar3,uVar6 ^ uVar7 ^ uVar4 ^ uVar5);
        pAVar14 = pAVar15;
      } while (iVar12 < param_3->rounds);
    }
    iVar12 = 0;
  }
  return iVar12;
}

