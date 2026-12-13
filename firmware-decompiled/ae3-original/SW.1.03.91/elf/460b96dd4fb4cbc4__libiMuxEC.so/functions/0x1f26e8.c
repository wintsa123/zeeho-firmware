// 功能：功能未能确认；可见对 ssl3_digest_cached_records、EVP_MD_CTX_init 的调用。
// rea decompile_all
// name: tls1_final_finish_mac
// address: 0x1f26e8
// body: available
// range: 0x1f26e8-0x1f2a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
tls1_final_finish_mac(long param_1,undefined8 param_2,undefined4 param_3,undefined8 *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  EVP_MD_CTX *in;
  ulong uVar7;
  int iVar8;
  uchar *md;
  undefined8 uVar9;
  ulong local_118;
  uint local_e4;
  ulong local_e0;
  EVP_MD *local_d8;
  long local_d0;
  long local_c8;
  undefined8 local_c0;
  byte local_b8;
  byte local_b7;
  byte local_b6;
  byte local_b5;
  EVP_MD_CTX EStack_b0;
  uchar auStack_80 [128];
  
  if ((*(long *)(*(long *)(param_1 + 0x80) + 0x1b8) != 0) &&
     (iVar2 = ssl3_digest_cached_records(), iVar2 == 0)) {
    return 0;
  }
  EVP_MD_CTX_init(&EStack_b0);
  local_118 = 0;
  uVar7 = 0;
  bVar1 = false;
  iVar2 = ssl_get_handshake_digest(0,&local_e0,&local_d8);
  md = auStack_80;
  while (iVar2 != 0) {
    uVar5 = ssl_get_algorithm2(param_1);
    if ((uVar5 & local_e0) != 0) {
      uVar4 = EVP_MD_size(local_d8);
      in = *(EVP_MD_CTX **)(*(long *)(*(long *)(param_1 + 0x80) + 0x1c0) + uVar7 * 8);
      if (((in != (EVP_MD_CTX *)0x0 && (int)uVar4 < 0) == (in == (EVP_MD_CTX *)0x0)) &&
         ((int)uVar4 <= 0x80 - (int)local_118)) {
        iVar2 = EVP_MD_CTX_copy_ex(&EStack_b0,in);
        if ((iVar2 == 0) ||
           ((iVar2 = EVP_DigestFinal_ex(&EStack_b0,md,&local_e4), iVar2 == 0 || (local_e4 != uVar4))
           )) {
          bVar1 = true;
        }
        md = md + (int)uVar4;
        local_118 = (long)md - (long)auStack_80;
      }
      else {
        bVar1 = true;
      }
    }
    uVar7 = uVar7 + 1;
    iVar2 = ssl_get_handshake_digest(uVar7 & 0xffffffff,&local_e0,&local_d8);
  }
  uVar7 = ssl_get_algorithm2(param_1);
  lVar6 = *(long *)(param_1 + 0x130);
  uVar4 = *(uint *)(lVar6 + 0x10);
  iVar2 = 0;
  iVar8 = 0;
  while( true ) {
    iVar3 = ssl_get_handshake_digest(iVar8,&local_d0,&local_c8);
    if (iVar3 == 0) break;
    if ((uVar7 & local_d0 << 10) != 0) {
      iVar2 = iVar2 + 1;
    }
    iVar8 = iVar8 + 1;
  }
  if (iVar2 == 0) {
    ERR_put_error(0x14,0x11c,0x44,"t1_enc.c",0x109);
LAB_001f2a14:
    EVP_MD_CTX_cleanup(&EStack_b0);
    OPENSSL_cleanse(auStack_80,(long)(int)local_118);
    OPENSSL_cleanse(&local_c0,0xc);
    return 0;
  }
  iVar8 = 0;
  if (iVar2 != 0) {
    iVar8 = (int)uVar4 / iVar2;
  }
  *param_4 = 0;
  if (iVar2 == 1) {
    uVar4 = 0;
  }
  lVar6 = lVar6 + 0x14;
  iVar2 = 0;
  *(undefined4 *)(param_4 + 1) = 0;
  do {
    iVar3 = ssl_get_handshake_digest(iVar2,&local_d0,&local_c8);
    while( true ) {
      if (iVar3 == 0) {
        EVP_MD_CTX_cleanup(&EStack_b0);
        OPENSSL_cleanse(auStack_80,(long)(int)local_118);
        OPENSSL_cleanse(&local_c0,0xc);
        if (!bVar1) {
          return 0xc;
        }
        return 0;
      }
      iVar2 = iVar2 + 1;
      if ((uVar7 & local_d0 << 10) == 0) break;
      if (local_c8 == 0) {
        ERR_put_error(0x14,0x11c,0x146,"t1_enc.c",0x114);
        goto LAB_001f2a14;
      }
      iVar3 = FUN_001f1050(local_c8,lVar6,(uVar4 & 1) + iVar8,param_2,param_3,auStack_80,
                           local_118 & 0xffffffff,0,0,0,0,&local_c0,0xc);
      if (iVar3 == 0) goto LAB_001f2a14;
      uVar9 = *param_4;
      *(byte *)(param_4 + 1) = *(byte *)(param_4 + 1) ^ local_b8;
      *(byte *)((long)param_4 + 9) = *(byte *)((long)param_4 + 9) ^ local_b7;
      *(byte *)((long)param_4 + 10) = *(byte *)((long)param_4 + 10) ^ local_b6;
      *(byte *)((long)param_4 + 0xb) = *(byte *)((long)param_4 + 0xb) ^ local_b5;
      *param_4 = CONCAT17((byte)((ulong)uVar9 >> 0x38) ^ (byte)((ulong)local_c0 >> 0x38),
                          CONCAT16((byte)((ulong)uVar9 >> 0x30) ^ (byte)((ulong)local_c0 >> 0x30),
                                   CONCAT15((byte)((ulong)uVar9 >> 0x28) ^
                                            (byte)((ulong)local_c0 >> 0x28),
                                            CONCAT14((byte)((ulong)uVar9 >> 0x20) ^
                                                     (byte)((ulong)local_c0 >> 0x20),
                                                     CONCAT13((byte)((ulong)uVar9 >> 0x18) ^
                                                              (byte)((ulong)local_c0 >> 0x18),
                                                              CONCAT12((byte)((ulong)uVar9 >> 0x10)
                                                                       ^ (byte)((ulong)local_c0 >>
                                                                               0x10),
                                                                       CONCAT11((byte)((ulong)uVar9
                                                                                      >> 8) ^
                                                                                (byte)((ulong)
                                                  local_c0 >> 8),(byte)uVar9 ^ (byte)local_c0)))))))
      ;
      iVar3 = ssl_get_handshake_digest(iVar2,&local_d0,&local_c8);
      lVar6 = lVar6 + iVar8;
    }
  } while( true );
}

