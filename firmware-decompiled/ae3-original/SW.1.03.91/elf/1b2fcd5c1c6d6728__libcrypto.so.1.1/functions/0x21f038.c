// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_encrypting 的调用。
// rea decompile_all
// name: FUN_0021f038
// address: 0x21f038
// body: available
// range: 0x21f038-0x21f1d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0021f038(undefined8 param_1,int param_2,int param_3,void *param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  MD5_CTX *pMVar4;
  long lVar5;
  byte local_40 [64];
  
  lVar3 = EVP_CIPHER_CTX_get_cipher_data();
  if (param_2 == 0x16) {
    if (param_3 == 0xd) {
      uVar1 = (uint)(*(ushort *)((long)param_4 + 0xb) >> 8) |
              (*(ushort *)((long)param_4 + 0xb) & 0xff00ff) << 8;
      iVar2 = EVP_CIPHER_CTX_encrypting(param_1);
      if (iVar2 == 0) {
        if (uVar1 < 0x10) {
          return 0xffffffff;
        }
        uVar1 = uVar1 - 0x10;
        *(char *)((long)param_4 + 0xc) = (char)uVar1;
        *(char *)((long)param_4 + 0xb) = (char)(uVar1 >> 8);
      }
      *(ulong *)(lVar3 + 0x218) = (ulong)uVar1;
      pMVar4 = memcpy((void *)(lVar3 + 0x1bc),(void *)(lVar3 + 0x104),0x5c);
      MD5_Update(pMVar4,param_4,0xd);
      return 0x10;
    }
  }
  else if (param_2 == 0x17) {
    local_40[0] = 0;
    local_40[1] = 0;
    local_40[2] = 0;
    local_40[3] = 0;
    local_40[4] = 0;
    local_40[5] = 0;
    local_40[6] = 0;
    local_40[7] = 0;
    local_40[8] = 0;
    local_40[9] = 0;
    local_40[10] = 0;
    local_40[0xb] = 0;
    local_40[0xc] = 0;
    local_40[0xd] = 0;
    local_40[0xe] = 0;
    local_40[0xf] = 0;
    local_40[0x10] = 0;
    local_40[0x11] = 0;
    local_40[0x12] = 0;
    local_40[0x13] = 0;
    local_40[0x14] = 0;
    local_40[0x15] = 0;
    local_40[0x16] = 0;
    local_40[0x17] = 0;
    local_40[0x18] = 0;
    local_40[0x19] = 0;
    local_40[0x1a] = 0;
    local_40[0x1b] = 0;
    local_40[0x1c] = 0;
    local_40[0x1d] = 0;
    local_40[0x1e] = 0;
    local_40[0x1f] = 0;
    pMVar4 = (MD5_CTX *)(lVar3 + 0x104);
    local_40[0x20] = 0;
    local_40[0x21] = 0;
    local_40[0x22] = 0;
    local_40[0x23] = 0;
    local_40[0x24] = 0;
    local_40[0x25] = 0;
    local_40[0x26] = 0;
    local_40[0x27] = 0;
    local_40[0x28] = 0;
    local_40[0x29] = 0;
    local_40[0x2a] = 0;
    local_40[0x2b] = 0;
    local_40[0x2c] = 0;
    local_40[0x2d] = 0;
    local_40[0x2e] = 0;
    local_40[0x2f] = 0;
    local_40[0x30] = 0;
    local_40[0x31] = 0;
    local_40[0x32] = 0;
    local_40[0x33] = 0;
    local_40[0x34] = 0;
    local_40[0x35] = 0;
    local_40[0x36] = 0;
    local_40[0x37] = 0;
    local_40[0x38] = 0;
    local_40[0x39] = 0;
    local_40[0x3a] = 0;
    local_40[0x3b] = 0;
    local_40[0x3c] = 0;
    local_40[0x3d] = 0;
    local_40[0x3e] = 0;
    local_40[0x3f] = 0;
    if (param_3 < 0x41) {
      memcpy(local_40,param_4,(long)param_3);
    }
    else {
      MD5_Init(pMVar4);
      MD5_Update(pMVar4,param_4,(long)param_3);
      MD5_Final(local_40,pMVar4);
    }
    lVar5 = 0;
    do {
      local_40[lVar5] = local_40[lVar5] ^ 0x36;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x40);
    MD5_Init(pMVar4);
    MD5_Update(pMVar4,local_40,0x40);
    lVar5 = 0;
    do {
      local_40[lVar5] = local_40[lVar5] ^ 0x6a;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x40);
    MD5_Init((MD5_CTX *)(lVar3 + 0x160));
    MD5_Update((MD5_CTX *)(lVar3 + 0x160),local_40,0x40);
    OPENSSL_cleanse(local_40,0x40);
    return 1;
  }
  return 0xffffffff;
}

