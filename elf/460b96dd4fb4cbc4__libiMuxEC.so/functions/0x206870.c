// 功能：功能未能确认；可见对 i2d_SSL_SESSION、CRYPTO_malloc 的调用。
// rea decompile_all
// name: ssl3_send_newsession_ticket
// address: 0x206870
// body: available
// range: 0x206870-0x206da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ssl3_send_newsession_ticket(long param_1)

{
  uchar *data;
  uchar *__dest;
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  uchar *in;
  SSL_SESSION *in_00;
  EVP_CIPHER *cipher;
  EVP_MD *md;
  uchar uVar6;
  uchar uVar7;
  long lVar8;
  long lVar9;
  int local_200;
  uint local_1fc;
  uchar *local_1f8;
  uchar *local_1f0;
  uchar auStack_1e8 [16];
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  EVP_CIPHER_CTX EStack_1c8;
  HMAC_CTX HStack_120;
  
  if (*(int *)(param_1 + 0x48) == 0x21f0) {
    lVar9 = *(long *)(param_1 + 0x270);
    iVar3 = i2d_SSL_SESSION(*(SSL_SESSION **)(param_1 + 0x130),(uchar **)0x0);
    if ((iVar3 == 0 || 0xff00 < iVar3) ||
       (in = CRYPTO_malloc(iVar3,"s3_srvr.c",0xd87), in == (uchar *)0x0)) {
      *(undefined4 *)(param_1 + 0x48) = 0x3005;
      return 0xffffffff;
    }
    EVP_CIPHER_CTX_init(&EStack_1c8);
    HMAC_CTX_init(&HStack_120);
    local_1f8 = in;
    iVar4 = i2d_SSL_SESSION(*(SSL_SESSION **)(param_1 + 0x130),&local_1f8);
    if ((iVar4 != 0) &&
       (local_1f0 = in, in_00 = d2i_SSL_SESSION((SSL_SESSION **)0x0,&local_1f0,(long)iVar3),
       in_00 != (SSL_SESSION *)0x0)) {
      in_00->session_id_length = 0;
      iVar4 = i2d_SSL_SESSION(in_00,(uchar **)0x0);
      if ((iVar4 == 0 || iVar3 < iVar4) ||
         (local_1f8 = in, iVar3 = i2d_SSL_SESSION(in_00,&local_1f8), iVar3 == 0)) {
        SSL_SESSION_free(in_00);
      }
      else {
        SSL_SESSION_free(in_00);
        iVar3 = BUF_MEM_grow(*(BUF_MEM **)(param_1 + 0x50),
                             (ulong)(uint)(*(int *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x74)
                                           + 0x86 + iVar4));
        if (iVar3 != 0) {
          local_1f8 = (uchar *)(*(long *)(*(long *)(param_1 + 0x50) + 8) +
                               (ulong)*(uint *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x74));
          if (*(code **)(lVar9 + 0x1e0) == (code *)0x0) {
            iVar3 = RAND_bytes(auStack_1e8,0x10);
            if (0 < iVar3) {
              cipher = EVP_aes_128_cbc();
              iVar3 = EVP_EncryptInit_ex(&EStack_1c8,cipher,(ENGINE *)0x0,(uchar *)(lVar9 + 0x1d0),
                                         auStack_1e8);
              if (iVar3 != 0) {
                md = EVP_sha256();
                iVar3 = HMAC_Init_ex(&HStack_120,(void *)(lVar9 + 0x1c0),0x10,md,(ENGINE *)0x0);
                if (iVar3 != 0) {
                  local_1d8 = *(undefined8 *)(lVar9 + 0x1b0);
                  uStack_1d0 = *(undefined8 *)(lVar9 + 0x1b8);
                  goto LAB_00206aec;
                }
              }
            }
          }
          else {
            iVar3 = (**(code **)(lVar9 + 0x1e0))
                              (param_1,&local_1d8,auStack_1e8,&EStack_1c8,&HStack_120,1);
            if (iVar3 == 0) {
              *local_1f8 = '\0';
              local_1f8[1] = '\0';
              local_1f8[2] = '\0';
              local_1f8[3] = '\0';
              local_1f8[4] = '\0';
              local_1f8[5] = '\0';
              lVar9 = *(long *)(*(long *)(param_1 + 8) + 200);
              local_1f8 = local_1f8 + 6;
              (**(code **)(lVar9 + 0x78))
                        (param_1,4,
                         (long)local_1f8 -
                         (*(long *)(*(long *)(param_1 + 0x50) + 8) + (ulong)*(uint *)(lVar9 + 0x74))
                        );
              *(undefined4 *)(param_1 + 0x48) = 0x21f1;
              CRYPTO_free(in);
              EVP_CIPHER_CTX_cleanup(&EStack_1c8);
              HMAC_CTX_cleanup(&HStack_120);
              uVar5 = (**(code **)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x80))(param_1);
              return uVar5;
            }
            if (-1 < iVar3) {
LAB_00206aec:
              uVar6 = '\0';
              if (*(int *)(param_1 + 0xa8) == 0) {
                uVar6 = *(uchar *)(*(long *)(param_1 + 0x130) + 0xcb);
              }
              uVar7 = '\0';
              *local_1f8 = uVar6;
              if (*(int *)(param_1 + 0xa8) == 0) {
                uVar7 = *(uchar *)(*(long *)(param_1 + 0x130) + 0xca);
              }
              uVar6 = '\0';
              local_1f8[1] = uVar7;
              if (*(int *)(param_1 + 0xa8) == 0) {
                uVar6 = *(uchar *)(*(long *)(param_1 + 0x130) + 0xc9);
              }
              uVar7 = '\0';
              local_1f8[2] = uVar6;
              if (*(int *)(param_1 + 0xa8) == 0) {
                uVar7 = *(uchar *)(*(long *)(param_1 + 0x130) + 200);
              }
              local_1f8[3] = uVar7;
              data = local_1f8 + 6;
              *(undefined8 *)data = local_1d8;
              *(undefined8 *)(local_1f8 + 0xe) = uStack_1d0;
              __dest = local_1f8 + 0x16;
              local_1f8 = __dest;
              iVar3 = EVP_CIPHER_CTX_iv_length(&EStack_1c8);
              memcpy(__dest,auStack_1e8,(long)iVar3);
              iVar3 = EVP_CIPHER_CTX_iv_length(&EStack_1c8);
              local_1f8 = local_1f8 + iVar3;
              iVar3 = EVP_EncryptUpdate(&EStack_1c8,local_1f8,&local_200,in,iVar4);
              if (iVar3 != 0) {
                local_1f8 = local_1f8 + local_200;
                iVar3 = EVP_EncryptFinal(&EStack_1c8,local_1f8,&local_200);
                if (iVar3 != 0) {
                  local_1f8 = local_1f8 + local_200;
                  iVar3 = HMAC_Update(&HStack_120,data,(long)local_1f8 - (long)data);
                  if ((iVar3 != 0) &&
                     (iVar3 = HMAC_Final(&HStack_120,local_1f8,&local_1fc), iVar3 != 0)) {
                    EVP_CIPHER_CTX_cleanup(&EStack_1c8);
                    HMAC_CTX_cleanup(&HStack_120);
                    lVar8 = *(long *)(*(long *)(param_1 + 0x50) + 8);
                    uVar2 = *(uint *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x74);
                    lVar9 = (ulong)uVar2 + 4;
                    local_200 = ((int)local_1f8 + local_1fc) - ((int)lVar8 + uVar2);
                    lVar1 = lVar8 + lVar9;
                    *(char *)(lVar8 + lVar9) = (char)((uint)(local_200 + -6) >> 8);
                    *(char *)(lVar1 + 1) = (char)local_200 + -6;
                    local_1f8 = (uchar *)(lVar1 + 2);
                    (**(code **)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x78))
                              (param_1,4,(long)local_200);
                    *(undefined4 *)(param_1 + 0x48) = 0x21f1;
                    CRYPTO_free(in);
                    goto LAB_00206890;
                  }
                }
              }
            }
          }
        }
      }
    }
    CRYPTO_free(in);
    EVP_CIPHER_CTX_cleanup(&EStack_1c8);
    HMAC_CTX_cleanup(&HStack_120);
    uVar5 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x48) = 0x3005;
  }
  else {
LAB_00206890:
    uVar5 = (**(code **)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x80))(param_1);
  }
  return uVar5;
}

