// 功能：功能未能确认；可见对 EVP_MD_CTX_md、EVP_MD_type 的调用。
// rea decompile_all
// name: FUN_00126f64
// address: 0x126f64
// body: available
// range: 0x126f64-0x1276bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00126f64(EVP_MD_CTX *param_1,uchar *param_2,ulong *param_3,undefined8 *param_4,void *param_5,
            long param_6,ulong param_7,void *param_8,ulong param_9,char param_10)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  EVP_MD *pEVar8;
  void *pvVar9;
  ulong uVar10;
  byte *pbVar11;
  EVP_MD_CTX *ctx;
  code *pcVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  code *pcVar16;
  size_t __n;
  ulong cnt;
  ulong uVar17;
  ulong uVar18;
  size_t __n_00;
  size_t __n_01;
  long lVar19;
  size_t __n_02;
  ulong local_2f0;
  ulong local_2e8;
  ulong local_2b8;
  byte bStack_2b0;
  byte abStack_2af [23];
  byte local_298 [192];
  undefined5 local_1d8;
  undefined3 uStack_1d3;
  undefined5 uStack_1d0;
  undefined1 auStack_1cb [115];
  uint local_158 [32];
  SHA512_CTX SStack_d8;
  
  if (0xfffff < param_7) {
    return 0;
  }
  pEVar8 = EVP_MD_CTX_md(param_1);
  iVar7 = EVP_MD_type(pEVar8);
  if (iVar7 == 0x2a0) {
    iVar7 = SHA256_Init((SHA256_CTX *)&SStack_d8);
    if (iVar7 < 1) {
      return 0;
    }
    cnt = 0x20;
LAB_00127024:
    bVar2 = true;
    __n_01 = 0x40;
    __n_00 = 0x28;
    __n = 8;
    pcVar12 = (code *)&LAB_00126e68;
    pcVar16 = SHA256_Transform;
  }
  else if (iVar7 < 0x2a1) {
    if (iVar7 == 4) {
      iVar7 = MD5_Init((MD5_CTX *)&SStack_d8);
      if (iVar7 < 1) {
        return 0;
      }
      pcVar12 = (code *)&LAB_00126d1c;
      pcVar16 = MD5_Transform;
      bVar2 = false;
      __n = 8;
      __n_00 = 0x30;
      __n_01 = 0x40;
      cnt = 0x10;
    }
    else {
      if (iVar7 != 0x40) {
LAB_00126fdc:
        if (param_3 == (ulong *)0x0) {
          return 0;
        }
        *param_3 = 0;
        return 0;
      }
      iVar7 = SHA1_Init((SHA_CTX *)&SStack_d8);
      if (iVar7 < 1) {
        return 0;
      }
      pcVar12 = FUN_00126db0;
      bVar2 = true;
      __n = 8;
      __n_00 = 0x28;
      __n_01 = 0x40;
      cnt = 0x14;
      pcVar16 = SHA1_Transform;
    }
  }
  else {
    if (iVar7 == 0x2a2) {
      iVar7 = SHA512_Init(&SStack_d8);
      if (iVar7 < 1) {
        return 0;
      }
      cnt = 0x40;
    }
    else {
      if (0x2a1 < iVar7) {
        if (iVar7 != 0x2a3) goto LAB_00126fdc;
        iVar7 = SHA224_Init((SHA256_CTX *)&SStack_d8);
        if (iVar7 < 1) {
          return 0;
        }
        cnt = 0x1c;
        goto LAB_00127024;
      }
      iVar7 = SHA384_Init(&SStack_d8);
      if (iVar7 < 1) {
        return 0;
      }
      cnt = 0x30;
    }
    bVar2 = true;
    __n_01 = 0x80;
    __n_00 = 0x28;
    __n = 0x10;
    pcVar12 = (code *)&LAB_00126eac;
    pcVar16 = SHA512_Transform;
  }
  if (param_10 == '\0') {
    local_2f0 = 0;
    if (__n_01 != 0) {
      local_2f0 = (cnt + __n_01 + 0xff) / __n_01;
    }
    local_2f0 = local_2f0 + 1;
    local_2b8 = 0xd;
  }
  else {
    local_2b8 = param_9 + 0xb + __n_00;
    local_2f0 = 2;
  }
  uVar14 = (param_6 - cnt) + local_2b8;
  local_2e8 = 0;
  if (__n_01 != 0) {
    local_2e8 = (~cnt + param_7 + local_2b8 + __n_01 + __n) / __n_01;
  }
  uVar17 = local_2f0;
  if (param_10 != '\0') {
    uVar17 = local_2f0 + 1;
  }
  if (uVar17 < local_2e8) {
    local_2e8 = local_2e8 - local_2f0;
    uVar17 = __n_01 * local_2e8;
  }
  else {
    uVar17 = 0;
    local_2e8 = 0;
  }
  iVar7 = (int)uVar14 * 8;
  if (param_10 == '\0') {
    pvVar9 = memset(local_298 + 0x40,0,__n_01);
    if (0x80 < param_9) {
      return 0;
    }
    pvVar9 = memcpy(pvVar9,param_8,param_9);
    uVar10 = 0;
    do {
      *(byte *)((long)pvVar9 + uVar10) = *(byte *)((long)pvVar9 + uVar10) ^ 0x36;
      uVar10 = uVar10 + 1;
    } while (__n_01 != uVar10);
    iVar7 = iVar7 + (int)__n_01 * 8;
    (*pcVar16)(&SStack_d8,pvVar9);
  }
  bVar6 = (byte)((uint)iVar7 >> 8);
  bVar3 = (byte)((uint)iVar7 >> 0x10);
  bVar1 = (byte)((uint)iVar7 >> 0x18);
  if (bVar2) {
    pvVar9 = memset(abStack_2af + 7,0,__n - 4);
    *(byte *)((long)pvVar9 + (__n - 4)) = bVar1;
    abStack_2af[__n + 4] = bVar3;
    abStack_2af[__n + 5] = bVar6;
    pbVar11 = abStack_2af + 6;
  }
  else {
    memset(abStack_2af + 7,0,__n);
    abStack_2af[__n + 2] = bVar1;
    abStack_2af[__n + 1] = bVar3;
    abStack_2af[__n] = bVar6;
    pbVar11 = &bStack_2b0;
  }
  pbVar11[__n] = (byte)iVar7;
  if (uVar17 != 0) {
    if (param_10 == '\0') {
      local_1d8 = (undefined5)*param_4;
      uStack_1d3 = (undefined3)*(undefined8 *)((long)param_4 + 5);
      uStack_1d0 = (undefined5)((ulong)*(undefined8 *)((long)param_4 + 5) >> 0x18);
      memcpy(auStack_1cb,param_5,__n_01 - 0xd);
      (*pcVar16)(&SStack_d8,&local_1d8);
      uVar10 = 1;
      uVar18 = 0;
      if (__n_01 != 0) {
        uVar18 = uVar17 / __n_01;
      }
      lVar19 = (long)param_5 + (__n_01 - 0xd);
      for (; uVar10 < uVar18; uVar10 = uVar10 + 1) {
        (*pcVar16)(&SStack_d8,lVar19);
        lVar19 = lVar19 + __n_01;
      }
    }
    else {
      if (local_2b8 <= __n_01) {
        return 0;
      }
      __n_02 = local_2b8 - __n_01;
      (*pcVar16)(&SStack_d8,param_4);
      memcpy(&local_1d8,(void *)((long)param_4 + __n_01),__n_02);
      memcpy((void *)((long)&local_1d8 + __n_02),param_5,__n_01 - __n_02);
      (*pcVar16)(&SStack_d8,&local_1d8);
      uVar10 = 1;
      uVar18 = 0;
      if (__n_01 != 0) {
        uVar18 = uVar17 / __n_01;
      }
      lVar19 = (long)param_5 + (__n_01 - __n_02);
      for (; uVar10 < uVar18 - 1; uVar10 = uVar10 + 1) {
        (*pcVar16)(&SStack_d8,lVar19);
        lVar19 = lVar19 + __n_01;
      }
    }
  }
  local_298[0] = 0;
  local_298[1] = 0;
  local_298[2] = 0;
  local_298[3] = 0;
  local_298[4] = 0;
  local_298[5] = 0;
  local_298[6] = 0;
  local_298[7] = 0;
  local_298[8] = 0;
  local_298[9] = 0;
  local_298[10] = 0;
  local_298[0xb] = 0;
  local_298[0xc] = 0;
  local_298[0xd] = 0;
  local_298[0xe] = 0;
  local_298[0xf] = 0;
  local_298[0x10] = 0;
  local_298[0x11] = 0;
  local_298[0x12] = 0;
  local_298[0x13] = 0;
  local_298[0x14] = 0;
  local_298[0x15] = 0;
  local_298[0x16] = 0;
  local_298[0x17] = 0;
  local_298[0x18] = 0;
  local_298[0x19] = 0;
  local_298[0x1a] = 0;
  local_298[0x1b] = 0;
  local_298[0x1c] = 0;
  local_298[0x1d] = 0;
  local_298[0x1e] = 0;
  local_298[0x1f] = 0;
  uVar10 = 0;
  if (__n_01 != 0) {
    uVar10 = uVar14 / __n_01;
  }
  uVar18 = uVar14 - uVar10 * __n_01;
  local_298[0x20] = 0;
  local_298[0x21] = 0;
  local_298[0x22] = 0;
  local_298[0x23] = 0;
  local_298[0x24] = 0;
  local_298[0x25] = 0;
  local_298[0x26] = 0;
  local_298[0x27] = 0;
  local_298[0x28] = 0;
  local_298[0x29] = 0;
  local_298[0x2a] = 0;
  local_298[0x2b] = 0;
  local_298[0x2c] = 0;
  local_298[0x2d] = 0;
  local_298[0x2e] = 0;
  local_298[0x2f] = 0;
  local_298[0x30] = 0;
  local_298[0x31] = 0;
  local_298[0x32] = 0;
  local_298[0x33] = 0;
  local_298[0x34] = 0;
  local_298[0x35] = 0;
  local_298[0x36] = 0;
  local_298[0x37] = 0;
  local_298[0x38] = 0;
  local_298[0x39] = 0;
  local_298[0x3a] = 0;
  local_298[0x3b] = 0;
  local_298[0x3c] = 0;
  local_298[0x3d] = 0;
  local_298[0x3e] = 0;
  local_298[0x3f] = 0;
  for (uVar10 = local_2e8; uVar10 <= local_2e8 + local_2f0; uVar10 = uVar10 + 1) {
    uVar13 = 0;
    if (__n_01 != 0) {
      uVar13 = uVar14 / __n_01;
    }
    bVar1 = (char)((byte)((uVar13 ^ uVar10) - 1 >> 0x38) &
                  ((byte)((uVar13 ^ uVar10) >> 0x38) ^ 0xff)) >> 7;
    uVar13 = 0;
    if (__n_01 != 0) {
      uVar13 = (__n + uVar14) / __n_01;
    }
    uVar15 = 0;
    bVar3 = (char)((byte)((uVar13 ^ uVar10) - 1 >> 0x38) &
                  ((byte)((uVar13 ^ uVar10) >> 0x38) ^ 0xff)) >> 7;
    do {
      if (uVar17 + uVar15 < local_2b8) {
        bVar6 = *(byte *)((long)param_4 + uVar15 + uVar17);
      }
      else if (uVar17 + uVar15 < param_7 + local_2b8) {
        bVar6 = *(byte *)((long)param_5 + uVar15 + (uVar17 - local_2b8));
      }
      else {
        bVar6 = 0;
      }
      bVar4 = (byte)(uVar18 + 1 >> 0x38);
      bVar5 = (byte)(uVar15 >> 0x38);
      bVar6 = ((char)(((byte)(~uVar18 + uVar15 >> 0x38) ^ bVar4 | bVar4 ^ bVar5) ^ bVar5) >> 7 |
              bVar1 ^ 0xff) & (bVar1 | bVar3 ^ 0xff) &
              (bVar6 ^ bVar1 & -(-1 < (long)((uVar15 - uVar18 ^ uVar18 | uVar18 ^ uVar15) ^ uVar15))
                       & (bVar6 ^ 0x80));
      if (__n_01 - __n <= uVar15) {
        bVar6 = bVar6 ^ bVar3 & (bVar6 ^ abStack_2af[uVar15 + (__n - __n_01) + 7]);
      }
      *(byte *)(uVar15 + (long)local_158) = bVar6;
      uVar15 = uVar15 + 1;
    } while (__n_01 != uVar15);
    uVar17 = uVar17 + __n_01;
    (*pcVar16)(&SStack_d8,local_158);
    (*pcVar12)(&SStack_d8,local_158);
    uVar13 = 0;
    do {
      local_298[uVar13] = bVar3 & *(byte *)((long)local_158 + uVar13) | local_298[uVar13];
      uVar13 = uVar13 + 1;
    } while (cnt != uVar13);
  }
  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx != (EVP_MD_CTX *)0x0) {
    pEVar8 = EVP_MD_CTX_md(param_1);
    iVar7 = EVP_DigestInit_ex(ctx,pEVar8,(ENGINE *)0x0);
    if (0 < iVar7) {
      pbVar11 = local_298 + 0x40;
      if (param_10 == '\0') {
        uVar14 = 0;
        do {
          pbVar11[uVar14] = pbVar11[uVar14] ^ 0x6a;
          uVar14 = uVar14 + 1;
        } while (__n_01 != uVar14);
      }
      else {
        memset(pbVar11,0x5c,__n_00);
        iVar7 = EVP_DigestUpdate(ctx,param_8,param_9);
        if (iVar7 < 1) goto LAB_00127690;
        __n_01 = __n_00;
      }
      iVar7 = EVP_DigestUpdate(ctx,pbVar11,__n_01);
      if ((0 < iVar7) && (iVar7 = EVP_DigestUpdate(ctx,local_298,cnt), 0 < iVar7)) {
        iVar7 = EVP_DigestFinal(ctx,param_2,local_158);
        if (iVar7 != 0 && param_3 != (ulong *)0x0) {
          *param_3 = (ulong)local_158[0];
        }
        EVP_MD_CTX_free(ctx);
        return 1;
      }
    }
  }
LAB_00127690:
  EVP_MD_CTX_free(ctx);
  return 0;
}

