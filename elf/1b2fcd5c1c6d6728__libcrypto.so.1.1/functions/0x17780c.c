// 功能：功能未能确认；可见对 AES_set_encrypt_key 的调用。
// rea decompile_all
// name: AES_set_decrypt_key
// address: 0x17780c
// body: available
// range: 0x17780c-0x177a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int AES_set_decrypt_key(uchar *userKey,int bits,AES_KEY *key)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  AES_KEY *pAVar4;
  uint *puVar5;
  AES_KEY *pAVar6;
  
  iVar3 = AES_set_encrypt_key(userKey,bits,key);
  if (-1 < iVar3) {
    iVar2 = key->rounds * 4;
    pAVar4 = key;
    puVar5 = key->rd_key + iVar2;
    for (iVar3 = 0; iVar3 < iVar2 - iVar3; iVar3 = iVar3 + 4) {
      uVar1 = pAVar4->rd_key[0];
      pAVar4->rd_key[0] = *puVar5;
      *puVar5 = uVar1;
      uVar1 = pAVar4->rd_key[1];
      pAVar4->rd_key[1] = puVar5[1];
      puVar5[1] = uVar1;
      uVar1 = pAVar4->rd_key[2];
      pAVar4->rd_key[2] = puVar5[2];
      puVar5[2] = uVar1;
      uVar1 = pAVar4->rd_key[3];
      pAVar4->rd_key[3] = puVar5[3];
      puVar5[3] = uVar1;
      pAVar4 = (AES_KEY *)(pAVar4->rd_key + 4);
      puVar5 = puVar5 + -4;
    }
    pAVar4 = key;
    for (iVar3 = 1; iVar3 < key->rounds; iVar3 = iVar3 + 1) {
      pAVar6 = (AES_KEY *)(pAVar4->rd_key + 4);
      uVar1 = pAVar6->rd_key[0];
      pAVar6->rd_key[0] =
           *(uint *)(&DAT_00291be8 +
                    ((ulong)*(uint *)(&DAT_002917c0 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) & 0xff) *
                    4) ^
           *(uint *)(&DAT_00291fe8 +
                    ((ulong)*(uint *)(&DAT_002917c0 + ((ulong)(uVar1 >> 8) & 0xff) * 4) & 0xff) * 4)
           ^ *(uint *)(&DAT_002923e8 +
                      ((ulong)*(uint *)(&DAT_002917c0 + (ulong)(uVar1 >> 0x18) * 4) & 0xff) * 4) ^
             *(uint *)(&DAT_002927e8 +
                      ((ulong)*(uint *)(&DAT_002917c0 + ((ulong)uVar1 & 0xff) * 4) & 0xff) * 4);
      uVar1 = pAVar4->rd_key[5];
      pAVar4->rd_key[5] =
           *(uint *)(&DAT_00291be8 +
                    ((ulong)*(uint *)(&DAT_002917c0 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) & 0xff) *
                    4) ^
           *(uint *)(&DAT_00291fe8 +
                    ((ulong)*(uint *)(&DAT_002917c0 + ((ulong)(uVar1 >> 8) & 0xff) * 4) & 0xff) * 4)
           ^ *(uint *)(&DAT_002923e8 +
                      ((ulong)*(uint *)(&DAT_002917c0 + (ulong)(uVar1 >> 0x18) * 4) & 0xff) * 4) ^
             *(uint *)(&DAT_002927e8 +
                      ((ulong)*(uint *)(&DAT_002917c0 + ((ulong)uVar1 & 0xff) * 4) & 0xff) * 4);
      uVar1 = pAVar4->rd_key[6];
      pAVar4->rd_key[6] =
           *(uint *)(&DAT_00291be8 +
                    ((ulong)*(uint *)(&DAT_002917c0 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) & 0xff) *
                    4) ^
           *(uint *)(&DAT_00291fe8 +
                    ((ulong)*(uint *)(&DAT_002917c0 + ((ulong)(uVar1 >> 8) & 0xff) * 4) & 0xff) * 4)
           ^ *(uint *)(&DAT_002923e8 +
                      ((ulong)*(uint *)(&DAT_002917c0 + (ulong)(uVar1 >> 0x18) * 4) & 0xff) * 4) ^
             *(uint *)(&DAT_002927e8 +
                      ((ulong)*(uint *)(&DAT_002917c0 + ((ulong)uVar1 & 0xff) * 4) & 0xff) * 4);
      uVar1 = pAVar4->rd_key[7];
      pAVar4->rd_key[7] =
           *(uint *)(&DAT_00291be8 +
                    ((ulong)*(uint *)(&DAT_002917c0 + ((ulong)(uVar1 >> 0x10) & 0xff) * 4) & 0xff) *
                    4) ^
           *(uint *)(&DAT_00291fe8 +
                    ((ulong)*(uint *)(&DAT_002917c0 + ((ulong)(uVar1 >> 8) & 0xff) * 4) & 0xff) * 4)
           ^ *(uint *)(&DAT_002923e8 +
                      ((ulong)*(uint *)(&DAT_002917c0 + (ulong)(uVar1 >> 0x18) * 4) & 0xff) * 4) ^
             *(uint *)(&DAT_002927e8 +
                      ((ulong)*(uint *)(&DAT_002917c0 + ((ulong)uVar1 & 0xff) * 4) & 0xff) * 4);
      pAVar4 = pAVar6;
    }
    iVar3 = 0;
  }
  return iVar3;
}

