// 功能：功能未能确认；可见对 EVP_MD_CTX_md、EVP_MD_type 的调用。
// rea decompile_all
// name: ssl3_cbc_digest_record
// address: 0x214818
// body: available
// range: 0x214818-0x2155cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
ssl3_cbc_digest_record
          (EVP_MD_CTX *param_1,uchar *param_2,ulong *param_3,undefined8 *param_4,void *param_5,
          int param_6,ulong param_7,void *param_8,uint param_9,char param_10)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined1 uVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  undefined1 uVar13;
  int iVar14;
  EVP_MD *pEVar15;
  void *pvVar16;
  byte bVar17;
  int iVar18;
  uint uVar19;
  long lVar20;
  uint uVar21;
  uint uVar22;
  ulong uVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  ulong uVar31;
  SHA512_CTX *local_360;
  uint local_34c;
  uint local_328;
  uint local_324;
  code *local_320;
  code *local_318;
  size_t local_2d8;
  uint local_2c4;
  uint local_2c0;
  uint local_2bc;
  uint local_2b8;
  uint local_2b4;
  undefined1 auStack_2b0 [16];
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  ulong local_260;
  ulong uStack_258;
  ulong local_250;
  ulong uStack_248;
  ulong local_240;
  ulong uStack_238;
  ulong local_230;
  ulong uStack_228;
  ulong local_220;
  ulong uStack_218;
  ulong local_210;
  ulong uStack_208;
  ulong local_200;
  ulong uStack_1f8;
  ulong local_1f0;
  ulong uStack_1e8;
  EVP_MD_CTX local_1e0;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined5 local_158;
  undefined3 uStack_153;
  undefined5 uStack_150;
  undefined1 auStack_14b [115];
  SHA512_CTX SStack_d8;
  
  if (param_7 < 0x100000) {
    pEVar15 = EVP_MD_CTX_md(param_1);
    iVar14 = EVP_MD_type(pEVar15);
    if (iVar14 != 0x2a0) goto LAB_00214874;
LAB_00214c9c:
    iVar14 = SHA256_Init((SHA256_CTX *)&SStack_d8);
    if (iVar14 < 1) {
      return 0;
    }
    local_324 = 8;
    iVar18 = 0x28;
    iVar14 = -0x13;
    iVar24 = 0x48;
    bVar7 = true;
    uVar30 = 0x40;
    uVar27 = 0x20;
    local_320 = SHA256_Transform;
    local_318 = FUN_00213ee0;
    local_2d8 = 0x28;
  }
  else {
    OpenSSLDie("s3_cbc.c",0x1c7,"data_plus_mac_plus_padding_size < 1024 * 1024");
    pEVar15 = EVP_MD_CTX_md(param_1);
    iVar14 = EVP_MD_type(pEVar15);
    if (iVar14 == 0x2a0) goto LAB_00214c9c;
LAB_00214874:
    if (iVar14 < 0x2a0) {
      if (iVar14 == 4) {
        iVar14 = MD5_Init((MD5_CTX *)&SStack_d8);
        if (iVar14 < 1) {
          return 0;
        }
        iVar18 = 0x30;
        iVar24 = 0x48;
        bVar7 = false;
        local_320 = MD5_Transform;
        local_318 = (code *)&LAB_00213d90;
        uVar30 = 0x40;
        uVar27 = 0x10;
        local_324 = 8;
        iVar14 = -3;
        local_2d8 = 0x30;
      }
      else {
        if (iVar14 != 0x40) {
LAB_00214d54:
          OpenSSLDie("s3_cbc.c",0x209,"0");
          if (param_3 == (ulong *)0x0) {
            return 0;
          }
          *param_3 = 0;
          return 0;
        }
        iVar14 = SHA1_Init((SHA_CTX *)&SStack_d8);
        if (iVar14 < 1) {
          return 0;
        }
        local_324 = 8;
        iVar18 = 0x28;
        iVar14 = -7;
        iVar24 = 0x48;
        bVar7 = true;
        uVar27 = 0x14;
        local_320 = SHA1_Transform;
        local_318 = (code *)&LAB_00213e28;
        local_2d8 = 0x28;
        uVar30 = 0x40;
      }
    }
    else if (iVar14 == 0x2a2) {
      iVar14 = SHA512_Init(&SStack_d8);
      if (iVar14 < 1) {
        return 0;
      }
      local_324 = 0x10;
      iVar18 = 0x28;
      iVar14 = -0x33;
      iVar24 = 0x90;
      bVar7 = true;
      uVar30 = 0x80;
      uVar27 = 0x40;
      local_320 = SHA512_Transform;
      local_318 = (code *)&LAB_00214110;
      local_2d8 = 0x28;
    }
    else if (iVar14 < 0x2a2) {
      iVar14 = SHA384_Init(&SStack_d8);
      if (iVar14 < 1) {
        return 0;
      }
      local_324 = 0x10;
      iVar18 = 0x28;
      iVar14 = -0x23;
      iVar24 = 0x90;
      bVar7 = true;
      uVar30 = 0x80;
      uVar27 = 0x30;
      local_320 = SHA512_Transform;
      local_318 = (code *)&LAB_00214110;
      local_2d8 = 0x28;
    }
    else {
      if (iVar14 != 0x2a3) goto LAB_00214d54;
      iVar14 = SHA224_Init((SHA256_CTX *)&SStack_d8);
      if (iVar14 < 1) {
        return 0;
      }
      local_324 = 8;
      iVar18 = 0x28;
      iVar14 = -0xf;
      iVar24 = 0x48;
      bVar7 = true;
      uVar30 = 0x40;
      uVar27 = 0x1c;
      local_320 = SHA256_Transform;
      local_318 = FUN_00213ee0;
      local_2d8 = 0x28;
    }
  }
  local_360 = &SStack_d8;
  if (param_10 == '\0') {
    uVar19 = 7;
    uVar29 = 0xd;
    local_328 = 6;
  }
  else {
    local_328 = 2;
    uVar29 = param_9 + 0xb + iVar18;
    uVar19 = 3;
    iVar14 = uVar29 - uVar27;
  }
  uVar1 = (param_6 - uVar27) + uVar29;
  iVar18 = uVar1 * 8;
  uVar5 = 0;
  if (uVar30 != 0) {
    uVar5 = uVar1 / uVar30;
  }
  uVar6 = 0;
  if (uVar30 != 0) {
    uVar6 = (local_324 + uVar1) / uVar30;
  }
  uVar25 = 0;
  if (uVar30 != 0) {
    uVar25 = (uint)(iVar24 + iVar14 + (int)param_7 + -1) / uVar30;
  }
  uVar1 = uVar1 - uVar5 * uVar30;
  if (param_10 == '\0') {
    if (local_328 < uVar25) {
      uVar25 = uVar25 - local_328;
      local_34c = uVar30 * uVar25;
    }
    else {
      uVar25 = 0;
      local_34c = 0;
    }
    memset(&local_260,0,(ulong)uVar30);
    iVar18 = iVar18 + uVar30 * 8;
    if (0x80 < param_9) {
      OpenSSLDie("s3_cbc.c",0x271,"mac_secret_length <= sizeof(hmac_pad)");
    }
    memcpy(&local_260,param_8,(ulong)param_9);
    uVar19 = uVar30 >> 4;
    local_260 = local_260 ^ 0x3636363636363636;
    uStack_258 = uStack_258 ^ 0x3636363636363636;
    local_250 = local_250 ^ 0x3636363636363636;
    uStack_248 = uStack_248 ^ 0x3636363636363636;
    local_240 = local_240 ^ 0x3636363636363636;
    uStack_238 = uStack_238 ^ 0x3636363636363636;
    local_230 = local_230 ^ 0x3636363636363636;
    uStack_228 = uStack_228 ^ 0x3636363636363636;
    if (uVar19 != 4) {
      local_220 = local_220 ^ 0x3636363636363636;
      uStack_218 = uStack_218 ^ 0x3636363636363636;
      if (uVar19 != 5) {
        local_210 = local_210 ^ 0x3636363636363636;
        uStack_208 = uStack_208 ^ 0x3636363636363636;
        if (uVar19 != 6) {
          local_200 = local_200 ^ 0x3636363636363636;
          uStack_1f8 = uStack_1f8 ^ 0x3636363636363636;
          if (uVar19 == 8) {
            local_1f0 = local_1f0 ^ 0x3636363636363636;
            uStack_1e8 = uStack_1e8 ^ 0x3636363636363636;
          }
        }
      }
    }
    (*local_320)(local_360,&local_260);
  }
  else if (uVar19 < uVar25) {
    uVar25 = uVar25 - local_328;
    local_34c = uVar30 * uVar25;
  }
  else {
    uVar25 = 0;
    local_34c = 0;
  }
  uVar8 = (undefined1)((uint)iVar18 >> 8);
  uVar13 = (undefined1)((uint)iVar18 >> 0x10);
  uVar4 = (undefined1)((uint)iVar18 >> 0x18);
  if (bVar7) {
    pvVar16 = memset(auStack_2b0,0,(ulong)(local_324 - 4));
    *(undefined1 *)((long)pvVar16 + (ulong)(local_324 - 4)) = uVar4;
    *(undefined1 *)((long)pvVar16 + (ulong)(local_324 - 3)) = uVar13;
    *(undefined1 *)((long)pvVar16 + (ulong)(local_324 - 2)) = uVar8;
    *(char *)((long)pvVar16 + (ulong)(local_324 - 1)) = (char)iVar18;
  }
  else {
    pvVar16 = memset(auStack_2b0,0,(ulong)local_324);
    *(undefined1 *)((long)pvVar16 + (ulong)(local_324 - 5)) = uVar4;
    *(undefined1 *)((long)pvVar16 + (ulong)(local_324 - 6)) = uVar13;
    *(undefined1 *)((long)pvVar16 + (ulong)(local_324 - 7)) = uVar8;
    *(char *)((long)pvVar16 + (ulong)(local_324 - 8)) = (char)iVar18;
  }
  if (local_34c != 0) {
    if (param_10 == '\0') {
      local_158 = (undefined5)*param_4;
      uStack_153 = (undefined3)*(undefined8 *)((long)param_4 + 5);
      uStack_150 = (undefined5)((ulong)*(undefined8 *)((long)param_4 + 5) >> 0x18);
      memcpy(auStack_14b,param_5,(ulong)(uVar30 - 0xd));
      (*local_320)(local_360,&local_158);
      uVar19 = 0;
      if (uVar30 != 0) {
        uVar19 = local_34c / uVar30;
      }
      if (1 < uVar19) {
        uVar26 = 1;
        uVar28 = uVar30;
        do {
          uVar26 = uVar26 + 1;
          (*local_320)(local_360,(long)param_5 + ((ulong)uVar28 - 0xd));
          uVar28 = uVar28 + uVar30;
        } while (uVar19 != uVar26);
      }
    }
    else {
      if (uVar29 <= uVar30) {
        return 0;
      }
      uVar31 = (ulong)(uVar29 - uVar30);
      (*local_320)(local_360,param_4);
      memcpy(&local_158,(void *)((long)param_4 + (ulong)uVar30),uVar31);
      memcpy((void *)((long)&local_158 + uVar31),param_5,(ulong)(uVar30 - (uVar29 - uVar30)));
      (*local_320)(local_360,&local_158);
      uVar19 = 0;
      if (uVar30 != 0) {
        uVar19 = local_34c / uVar30;
      }
      if (1 < uVar19 - 1) {
        uVar26 = 1;
        uVar28 = uVar30;
        do {
          uVar26 = uVar26 + 1;
          (*local_320)(local_360,(long)param_5 + (uVar28 - uVar31));
          uVar28 = uVar28 + uVar30;
        } while (uVar26 != uVar19 - 1);
      }
    }
  }
  local_2a0 = 0;
  uStack_298 = 0;
  local_328 = local_328 + uVar25;
  local_290 = 0;
  uStack_288 = 0;
  local_280 = 0;
  uStack_278 = 0;
  local_270 = 0;
  uStack_268 = 0;
  if (uVar25 <= local_328) {
    uVar19 = uVar27 & 0xfffffff0;
    uVar26 = uVar27 >> 4;
    do {
      uVar31 = (ulong)local_34c;
      lVar20 = 0;
      uVar23 = 0;
      uVar28 = (uVar6 ^ uVar25) - 1 & (uVar6 ^ uVar25 ^ 0xffffffff);
      uVar2 = (uVar5 ^ uVar25) - 1 & (uVar5 ^ uVar25 ^ 0xffffffff);
      uVar3 = uVar30;
      if (uVar30 - local_324 < uVar30) {
        uVar3 = uVar30 - local_324;
      }
      bVar10 = (byte)((int)uVar28 >> 0x1f);
      bVar9 = (byte)((int)uVar2 >> 0x1f);
      uVar2 = (int)uVar2 >> 0x1f & 0xff;
      do {
        uVar22 = (uint)uVar31;
        if (uVar22 < uVar29) {
          bVar17 = *(byte *)((long)param_4 + uVar31);
        }
        else {
          bVar17 = 0;
          if (uVar31 < param_7 + uVar29) {
            bVar17 = *(byte *)((long)param_5 + (ulong)(uVar22 - uVar29));
          }
        }
        uVar21 = (uint)uVar23;
        bVar11 = (byte)(uVar1 + 1 >> 0x18);
        bVar12 = (byte)(uVar23 >> 0x18);
        uVar31 = (ulong)(uVar22 + 1);
        uVar22 = uVar21 + 1;
        uVar23 = (ulong)uVar22;
        local_2c0 = uVar2 & ~((int)((uVar21 - uVar1 ^ uVar1 | uVar1 ^ uVar21) ^ uVar21) >> 0x1f);
        local_2bc = ~local_2c0;
        *(byte *)((long)&local_1e0.digest + lVar20) =
             (~bVar10 | bVar9) &
             ((char)(((byte)(~uVar1 + uVar21 >> 0x18) ^ bVar11 | bVar12 ^ bVar11) ^ bVar12) >> 7 |
             bVar9 ^ 0xff) & ((byte)local_2c0 & 0x80 | (byte)local_2bc & bVar17);
        lVar20 = lVar20 + 1;
      } while (uVar22 < uVar3);
      uVar28 = (int)uVar28 >> 0x1f & 0xff;
      uVar3 = ~uVar28;
      while (uVar22 < uVar30) {
        uVar21 = (uint)uVar31;
        if (uVar21 < uVar29) {
          bVar17 = *(byte *)((long)param_4 + uVar31);
        }
        else {
          bVar17 = 0;
          if (uVar31 < param_7 + uVar29) {
            bVar17 = *(byte *)((long)param_5 + (ulong)(uVar21 - uVar29));
          }
        }
        uVar22 = (uint)uVar23;
        bVar12 = (byte)(uVar23 >> 0x18);
        uVar31 = (ulong)(uVar21 + 1);
        local_2c0 = uVar2 & ~((int)((uVar22 - uVar1 ^ uVar1 | uVar22 ^ uVar1) ^ uVar22) >> 0x1f);
        local_2bc = ~local_2c0;
        *(byte *)((long)&local_1e0.digest + uVar23) =
             (~bVar10 | bVar9) &
             ((char)(((byte)(~uVar1 + uVar22 >> 0x18) ^ bVar11 | bVar12 ^ bVar11) ^ bVar12) >> 7 |
             bVar9 ^ 0xff) & ((byte)local_2bc & bVar17 | (byte)local_2c0 & 0x80) & (byte)uVar3 |
             bVar10 & *(byte *)((long)pvVar16 + (ulong)((local_324 - uVar30) + uVar22));
        uVar22 = uVar22 + 1;
        uVar23 = (ulong)uVar22;
        local_2b8 = uVar28;
        local_2b4 = uVar3;
      }
      local_34c = local_34c + uVar30;
      (*local_320)(local_360,&local_1e0);
      (*local_318)(local_360,&local_1e0);
      uStack_298 = CONCAT17((byte)((ulong)uStack_298 >> 0x38) |
                            bVar10 & (byte)((ulong)local_1e0.engine >> 0x38),
                            CONCAT16((byte)((ulong)uStack_298 >> 0x30) |
                                     bVar10 & (byte)((ulong)local_1e0.engine >> 0x30),
                                     CONCAT15((byte)((ulong)uStack_298 >> 0x28) |
                                              bVar10 & (byte)((ulong)local_1e0.engine >> 0x28),
                                              CONCAT14((byte)((ulong)uStack_298 >> 0x20) |
                                                       bVar10 & (byte)((ulong)local_1e0.engine >>
                                                                      0x20),
                                                       CONCAT13((byte)((ulong)uStack_298 >> 0x18) |
                                                                bVar10 & (byte)((ulong)local_1e0.
                                                                                       engine >>
                                                                               0x18),
                                                                CONCAT12((byte)((ulong)uStack_298 >>
                                                                               0x10) |
                                                                         bVar10 & (byte)((ulong)
                                                  local_1e0.engine >> 0x10),
                                                  CONCAT11((byte)((ulong)uStack_298 >> 8) |
                                                           bVar10 & (byte)((ulong)local_1e0.engine
                                                                          >> 8),
                                                           (byte)uStack_298 |
                                                           bVar10 & (byte)local_1e0.engine)))))));
      local_2a0 = CONCAT17((byte)((ulong)local_2a0 >> 0x38) |
                           bVar10 & (byte)((ulong)local_1e0.digest >> 0x38),
                           CONCAT16((byte)((ulong)local_2a0 >> 0x30) |
                                    bVar10 & (byte)((ulong)local_1e0.digest >> 0x30),
                                    CONCAT15((byte)((ulong)local_2a0 >> 0x28) |
                                             bVar10 & (byte)((ulong)local_1e0.digest >> 0x28),
                                             CONCAT14((byte)((ulong)local_2a0 >> 0x20) |
                                                      bVar10 & (byte)((ulong)local_1e0.digest >>
                                                                     0x20),
                                                      CONCAT13((byte)((ulong)local_2a0 >> 0x18) |
                                                               bVar10 & (byte)((ulong)local_1e0.
                                                                                      digest >> 0x18
                                                                              ),
                                                               CONCAT12((byte)((ulong)local_2a0 >>
                                                                              0x10) |
                                                                        bVar10 & (byte)((ulong)
                                                  local_1e0.digest >> 0x10),
                                                  CONCAT11((byte)((ulong)local_2a0 >> 8) |
                                                           bVar10 & (byte)((ulong)local_1e0.digest
                                                                          >> 8),
                                                           (byte)local_2a0 |
                                                           bVar10 & (byte)local_1e0.digest)))))));
      if (uVar26 != 1) {
        uStack_288 = CONCAT17((byte)((ulong)uStack_288 >> 0x38) |
                              bVar10 & (byte)((ulong)local_1e0.md_data >> 0x38),
                              CONCAT16((byte)((ulong)uStack_288 >> 0x30) |
                                       bVar10 & (byte)((ulong)local_1e0.md_data >> 0x30),
                                       CONCAT15((byte)((ulong)uStack_288 >> 0x28) |
                                                bVar10 & (byte)((ulong)local_1e0.md_data >> 0x28),
                                                CONCAT14((byte)((ulong)uStack_288 >> 0x20) |
                                                         bVar10 & (byte)((ulong)local_1e0.md_data >>
                                                                        0x20),
                                                         CONCAT13((byte)((ulong)uStack_288 >> 0x18)
                                                                  | bVar10 & (byte)((ulong)local_1e0
                                                  .md_data >> 0x18),
                                                  CONCAT12((byte)((ulong)uStack_288 >> 0x10) |
                                                           bVar10 & (byte)((ulong)local_1e0.md_data
                                                                          >> 0x10),
                                                           CONCAT11((byte)((ulong)uStack_288 >> 8) |
                                                                    bVar10 & (byte)((ulong)local_1e0
                                                  .md_data >> 8),
                                                  (byte)uStack_288 |
                                                  bVar10 & (byte)local_1e0.md_data)))))));
        local_290 = CONCAT17((byte)((ulong)local_290 >> 0x38) |
                             bVar10 & (byte)(local_1e0.flags >> 0x38),
                             CONCAT16((byte)((ulong)local_290 >> 0x30) |
                                      bVar10 & (byte)(local_1e0.flags >> 0x30),
                                      CONCAT15((byte)((ulong)local_290 >> 0x28) |
                                               bVar10 & (byte)(local_1e0.flags >> 0x28),
                                               CONCAT14((byte)((ulong)local_290 >> 0x20) |
                                                        bVar10 & (byte)(local_1e0.flags >> 0x20),
                                                        CONCAT13((byte)((ulong)local_290 >> 0x18) |
                                                                 bVar10 & (byte)(local_1e0.flags >>
                                                                                0x18),
                                                                 CONCAT12((byte)((ulong)local_290 >>
                                                                                0x10) |
                                                                          bVar10 & (byte)(local_1e0.
                                                                                          flags >> 
                                                  0x10),CONCAT11((byte)((ulong)local_290 >> 8) |
                                                                 bVar10 & (byte)(local_1e0.flags >>
                                                                                8),
                                                                 (byte)local_290 |
                                                                 bVar10 & (byte)local_1e0.flags)))))
                                     ));
        if (uVar26 != 2) {
          uStack_278 = CONCAT17((byte)((ulong)uStack_278 >> 0x38) |
                                bVar10 & (byte)((ulong)local_1e0.update >> 0x38),
                                CONCAT16((byte)((ulong)uStack_278 >> 0x30) |
                                         bVar10 & (byte)((ulong)local_1e0.update >> 0x30),
                                         CONCAT15((byte)((ulong)uStack_278 >> 0x28) |
                                                  bVar10 & (byte)((ulong)local_1e0.update >> 0x28),
                                                  CONCAT14((byte)((ulong)uStack_278 >> 0x20) |
                                                           bVar10 & (byte)((ulong)local_1e0.update
                                                                          >> 0x20),
                                                           CONCAT13((byte)((ulong)uStack_278 >> 0x18
                                                                          ) | bVar10 & (byte)((ulong
                                                  )local_1e0.update >> 0x18),
                                                  CONCAT12((byte)((ulong)uStack_278 >> 0x10) |
                                                           bVar10 & (byte)((ulong)local_1e0.update
                                                                          >> 0x10),
                                                           CONCAT11((byte)((ulong)uStack_278 >> 8) |
                                                                    bVar10 & (byte)((ulong)local_1e0
                                                  .update >> 8),
                                                  (byte)uStack_278 | bVar10 & (byte)local_1e0.update
                                                  )))))));
          local_280 = CONCAT17((byte)((ulong)local_280 >> 0x38) |
                               bVar10 & (byte)((ulong)local_1e0.pctx >> 0x38),
                               CONCAT16((byte)((ulong)local_280 >> 0x30) |
                                        bVar10 & (byte)((ulong)local_1e0.pctx >> 0x30),
                                        CONCAT15((byte)((ulong)local_280 >> 0x28) |
                                                 bVar10 & (byte)((ulong)local_1e0.pctx >> 0x28),
                                                 CONCAT14((byte)((ulong)local_280 >> 0x20) |
                                                          bVar10 & (byte)((ulong)local_1e0.pctx >>
                                                                         0x20),
                                                          CONCAT13((byte)((ulong)local_280 >> 0x18)
                                                                   | bVar10 & (byte)((ulong)
                                                  local_1e0.pctx >> 0x18),
                                                  CONCAT12((byte)((ulong)local_280 >> 0x10) |
                                                           bVar10 & (byte)((ulong)local_1e0.pctx >>
                                                                          0x10),
                                                           CONCAT11((byte)((ulong)local_280 >> 8) |
                                                                    bVar10 & (byte)((ulong)local_1e0
                                                  .pctx >> 8),
                                                  (byte)local_280 | bVar10 & (byte)local_1e0.pctx)))
                                                  ))));
          if (uVar26 == 4) {
            uStack_268 = CONCAT17((byte)((ulong)uStack_268 >> 0x38) |
                                  bVar10 & (byte)((ulong)uStack_1a8 >> 0x38),
                                  CONCAT16((byte)((ulong)uStack_268 >> 0x30) |
                                           bVar10 & (byte)((ulong)uStack_1a8 >> 0x30),
                                           CONCAT15((byte)((ulong)uStack_268 >> 0x28) |
                                                    bVar10 & (byte)((ulong)uStack_1a8 >> 0x28),
                                                    CONCAT14((byte)((ulong)uStack_268 >> 0x20) |
                                                             bVar10 & (byte)((ulong)uStack_1a8 >>
                                                                            0x20),
                                                             CONCAT13((byte)((ulong)uStack_268 >>
                                                                            0x18) |
                                                                      bVar10 & (byte)((ulong)
                                                  uStack_1a8 >> 0x18),
                                                  CONCAT12((byte)((ulong)uStack_268 >> 0x10) |
                                                           bVar10 & (byte)((ulong)uStack_1a8 >> 0x10
                                                                          ),
                                                           CONCAT11((byte)((ulong)uStack_268 >> 8) |
                                                                    bVar10 & (byte)((ulong)
                                                  uStack_1a8 >> 8),
                                                  (byte)uStack_268 | bVar10 & (byte)uStack_1a8))))))
                                 );
            local_270 = CONCAT17((byte)((ulong)local_270 >> 0x38) |
                                 bVar10 & (byte)((ulong)local_1b0 >> 0x38),
                                 CONCAT16((byte)((ulong)local_270 >> 0x30) |
                                          bVar10 & (byte)((ulong)local_1b0 >> 0x30),
                                          CONCAT15((byte)((ulong)local_270 >> 0x28) |
                                                   bVar10 & (byte)((ulong)local_1b0 >> 0x28),
                                                   CONCAT14((byte)((ulong)local_270 >> 0x20) |
                                                            bVar10 & (byte)((ulong)local_1b0 >> 0x20
                                                                           ),
                                                            CONCAT13((byte)((ulong)local_270 >> 0x18
                                                                           ) | bVar10 & (byte)((
                                                  ulong)local_1b0 >> 0x18),
                                                  CONCAT12((byte)((ulong)local_270 >> 0x10) |
                                                           bVar10 & (byte)((ulong)local_1b0 >> 0x10)
                                                           ,CONCAT11((byte)((ulong)local_270 >> 8) |
                                                                     bVar10 & (byte)((ulong)
                                                  local_1b0 >> 8),
                                                  (byte)local_270 | bVar10 & (byte)local_1b0)))))));
          }
        }
      }
      if (uVar27 != uVar19) {
        auStack_2b0[(ulong)uVar19 + 0x10] =
             bVar10 & *(byte *)((long)&local_1e0.digest + (ulong)uVar19) |
             auStack_2b0[(ulong)uVar19 + 0x10];
        uVar28 = uVar19 + 1;
        if (uVar28 < uVar27) {
          auStack_2b0[(ulong)uVar28 + 0x10] =
               bVar10 & *(byte *)((long)&local_1e0.digest + (ulong)uVar28) |
               auStack_2b0[(ulong)uVar28 + 0x10];
          uVar28 = uVar19 + 2;
          if (uVar28 < uVar27) {
            auStack_2b0[(ulong)uVar28 + 0x10] =
                 bVar10 & *(byte *)((long)&local_1e0.digest + (ulong)uVar28) |
                 auStack_2b0[(ulong)uVar28 + 0x10];
            uVar28 = uVar19 + 3;
            if (uVar28 < uVar27) {
              auStack_2b0[(ulong)uVar28 + 0x10] =
                   bVar10 & *(byte *)((long)&local_1e0.digest + (ulong)uVar28) |
                   auStack_2b0[(ulong)uVar28 + 0x10];
              uVar28 = uVar19 + 4;
              if (uVar28 < uVar27) {
                auStack_2b0[(ulong)uVar28 + 0x10] =
                     bVar10 & *(byte *)((long)&local_1e0.digest + (ulong)uVar28) |
                     auStack_2b0[(ulong)uVar28 + 0x10];
                uVar28 = uVar19 + 5;
                if (uVar28 < uVar27) {
                  auStack_2b0[(ulong)uVar28 + 0x10] =
                       bVar10 & *(byte *)((long)&local_1e0.digest + (ulong)uVar28) |
                       auStack_2b0[(ulong)uVar28 + 0x10];
                  uVar28 = uVar19 + 6;
                  if (uVar28 < uVar27) {
                    auStack_2b0[(ulong)uVar28 + 0x10] =
                         bVar10 & *(byte *)((long)&local_1e0.digest + (ulong)uVar28) |
                         auStack_2b0[(ulong)uVar28 + 0x10];
                    uVar28 = uVar19 + 7;
                    if (uVar28 < uVar27) {
                      auStack_2b0[(ulong)uVar28 + 0x10] =
                           bVar10 & *(byte *)((long)&local_1e0.digest + (ulong)uVar28) |
                           auStack_2b0[(ulong)uVar28 + 0x10];
                      uVar28 = uVar19 + 8;
                      if (uVar28 < uVar27) {
                        auStack_2b0[(ulong)uVar28 + 0x10] =
                             bVar10 & *(byte *)((long)&local_1e0.digest + (ulong)uVar28) |
                             auStack_2b0[(ulong)uVar28 + 0x10];
                        uVar28 = uVar19 + 9;
                        if (uVar28 < uVar27) {
                          auStack_2b0[(ulong)uVar28 + 0x10] =
                               bVar10 & *(byte *)((long)&local_1e0.digest + (ulong)uVar28) |
                               auStack_2b0[(ulong)uVar28 + 0x10];
                          uVar28 = uVar19 + 10;
                          if (uVar28 < uVar27) {
                            auStack_2b0[(ulong)uVar28 + 0x10] =
                                 bVar10 & *(byte *)((long)&local_1e0.digest + (ulong)uVar28) |
                                 auStack_2b0[(ulong)uVar28 + 0x10];
                            uVar28 = uVar19 + 0xb;
                            if (uVar28 < uVar27) {
                              auStack_2b0[(ulong)uVar28 + 0x10] =
                                   bVar10 & *(byte *)((long)&local_1e0.digest + (ulong)uVar28) |
                                   auStack_2b0[(ulong)uVar28 + 0x10];
                              uVar28 = uVar19 + 0xc;
                              if (uVar28 < uVar27) {
                                auStack_2b0[(ulong)uVar28 + 0x10] =
                                     bVar10 & *(byte *)((long)&local_1e0.digest + (ulong)uVar28) |
                                     auStack_2b0[(ulong)uVar28 + 0x10];
                                uVar28 = uVar19 + 0xd;
                                if (uVar28 < uVar27) {
                                  auStack_2b0[(ulong)uVar28 + 0x10] =
                                       bVar10 & *(byte *)((long)&local_1e0.digest + (ulong)uVar28) |
                                       auStack_2b0[(ulong)uVar28 + 0x10];
                                  uVar28 = uVar19 + 0xe;
                                  if (uVar28 < uVar27) {
                                    auStack_2b0[(ulong)uVar28 + 0x10] =
                                         bVar10 & *(byte *)((long)&local_1e0.digest + (ulong)uVar28)
                                         | auStack_2b0[(ulong)uVar28 + 0x10];
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      uVar25 = uVar25 + 1;
    } while (uVar25 <= local_328);
  }
  EVP_MD_CTX_init(&local_1e0);
  iVar14 = EVP_DigestInit_ex(&local_1e0,param_1->digest,(ENGINE *)0x0);
  if (0 < iVar14) {
    if (param_10 == '\0') {
      uVar29 = uVar30 >> 4;
      local_260 = local_260 ^ 0x6a6a6a6a6a6a6a6a;
      uStack_258 = uStack_258 ^ 0x6a6a6a6a6a6a6a6a;
      local_250 = local_250 ^ 0x6a6a6a6a6a6a6a6a;
      uStack_248 = uStack_248 ^ 0x6a6a6a6a6a6a6a6a;
      local_240 = local_240 ^ 0x6a6a6a6a6a6a6a6a;
      uStack_238 = uStack_238 ^ 0x6a6a6a6a6a6a6a6a;
      local_230 = local_230 ^ 0x6a6a6a6a6a6a6a6a;
      uStack_228 = uStack_228 ^ 0x6a6a6a6a6a6a6a6a;
      if (uVar29 != 4) {
        local_220 = local_220 ^ 0x6a6a6a6a6a6a6a6a;
        uStack_218 = uStack_218 ^ 0x6a6a6a6a6a6a6a6a;
        if (uVar29 != 5) {
          local_210 = local_210 ^ 0x6a6a6a6a6a6a6a6a;
          uStack_208 = uStack_208 ^ 0x6a6a6a6a6a6a6a6a;
          if (uVar29 != 6) {
            local_200 = local_200 ^ 0x6a6a6a6a6a6a6a6a;
            uStack_1f8 = uStack_1f8 ^ 0x6a6a6a6a6a6a6a6a;
            if (uVar29 == 8) {
              local_1f0 = local_1f0 ^ 0x6a6a6a6a6a6a6a6a;
              uStack_1e8 = uStack_1e8 ^ 0x6a6a6a6a6a6a6a6a;
            }
          }
        }
      }
      iVar14 = EVP_DigestUpdate(&local_1e0,&local_260,(ulong)uVar30);
    }
    else {
      memset(&local_260,0x5c,local_2d8);
      iVar14 = EVP_DigestUpdate(&local_1e0,param_8,(ulong)param_9);
      if (iVar14 < 1) goto LAB_002151ec;
      iVar14 = EVP_DigestUpdate(&local_1e0,&local_260,local_2d8);
    }
    if ((0 < iVar14) && (iVar14 = EVP_DigestUpdate(&local_1e0,&local_2a0,(ulong)uVar27), 0 < iVar14)
       ) {
      EVP_DigestFinal(&local_1e0,param_2,&local_2c4);
      if (param_3 != (ulong *)0x0) {
        *param_3 = (ulong)local_2c4;
      }
      EVP_MD_CTX_cleanup(&local_1e0);
      return 1;
    }
  }
LAB_002151ec:
  EVP_MD_CTX_cleanup(&local_1e0);
  return 0;
}

