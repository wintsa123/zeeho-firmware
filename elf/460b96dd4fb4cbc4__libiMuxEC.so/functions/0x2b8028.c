// 功能：功能未能确认；可见对 OpenSSLDie、EVP_MD_CTX_init 的调用。
// rea decompile_all
// name: EVP_BytesToKey
// address: 0x2b8028
// body: available
// range: 0x2b8028-0x2b82b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_BytesToKey(EVP_CIPHER *type,EVP_MD *md,uchar *salt,uchar *data,int datal,int count,
                  uchar *key,uchar *iv)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int local_9c;
  uchar *local_98;
  uchar *local_90;
  uint local_74;
  EVP_MD_CTX EStack_70;
  uchar local_40 [64];
  
  iVar5 = type->key_len;
  iVar6 = type->iv_len;
  local_74 = 0;
  if (0x40 < iVar5) {
    OpenSSLDie("evp_key.c",0x87,"nkey <= EVP_MAX_KEY_LENGTH");
  }
  if (0x10 < iVar6) {
    OpenSSLDie("evp_key.c",0x88,"niv <= EVP_MAX_IV_LENGTH");
  }
  if (data != (uchar *)0x0) {
    local_9c = 0;
    EVP_MD_CTX_init(&EStack_70);
    local_98 = key;
    local_90 = iv;
LAB_002b809c:
    do {
      iVar1 = EVP_DigestInit_ex(&EStack_70,md,(ENGINE *)0x0);
      if (((iVar1 == 0) ||
          ((((local_9c != 0 &&
             (iVar1 = EVP_DigestUpdate(&EStack_70,local_40,(ulong)local_74), iVar1 == 0)) ||
            (iVar1 = EVP_DigestUpdate(&EStack_70,data,(long)datal), iVar1 == 0)) ||
           ((salt != (uchar *)0x0 && (iVar1 = EVP_DigestUpdate(&EStack_70,salt,8), iVar1 == 0))))))
         || (iVar1 = EVP_DigestFinal_ex(&EStack_70,local_40,&local_74), iVar1 == 0)) {
LAB_002b8154:
        iVar5 = 0;
        goto LAB_002b8158;
      }
      if (1 < (uint)count) {
        iVar1 = 1;
        do {
          iVar1 = iVar1 + 1;
          iVar2 = EVP_DigestInit_ex(&EStack_70,md,(ENGINE *)0x0);
          if (((iVar2 == 0) ||
              (iVar2 = EVP_DigestUpdate(&EStack_70,local_40,(ulong)local_74), iVar2 == 0)) ||
             (iVar2 = EVP_DigestFinal_ex(&EStack_70,local_40,&local_74), iVar2 == 0))
          goto LAB_002b8154;
        } while (count != iVar1);
      }
      uVar3 = 0;
      if (iVar5 != 0) {
        lVar4 = 0;
        iVar1 = iVar5 - local_74;
        do {
          uVar3 = (uint)lVar4;
          if (iVar1 == iVar5) {
            if ((iVar6 == 0) || (local_74 == uVar3)) goto LAB_002b822c;
            goto LAB_002b8208;
          }
          if (local_98 != (uchar *)0x0) {
            *local_98 = local_40[lVar4];
            local_98 = local_98 + 1;
          }
          uVar3 = uVar3 + 1;
          lVar4 = lVar4 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      if (iVar6 == 0) break;
      if (uVar3 == local_74) {
        iVar5 = 0;
        local_9c = local_9c + 1;
        goto LAB_002b809c;
      }
      iVar5 = 0;
LAB_002b8208:
      do {
        if (local_90 != (uchar *)0x0) {
          *local_90 = local_40[uVar3];
          local_90 = local_90 + 1;
        }
        uVar3 = uVar3 + 1;
        iVar6 = iVar6 + -1;
      } while ((iVar6 != 0) && (uVar3 != local_74));
LAB_002b822c:
      local_9c = local_9c + 1;
    } while (iVar6 != 0 || iVar5 != 0);
    iVar5 = type->key_len;
LAB_002b8158:
    EVP_MD_CTX_cleanup(&EStack_70);
    OPENSSL_cleanse(local_40,0x40);
  }
  return iVar5;
}

