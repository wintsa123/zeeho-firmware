// 功能：功能未能确认；可见对 CRYPTO_malloc、EVP_sha256 的调用。
// rea decompile_all
// name: EVP_PBE_scrypt
// address: 0x225f6c
// body: available
// range: 0x225f6c-0x226317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
EVP_PBE_scrypt(char *param_1,int param_2,uchar *param_3,int param_4,ulong param_5,ulong param_6,
              ulong param_7,ulong param_8,uchar *param_9,int param_10)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  ulong uVar7;
  ushort uVar8;
  uint3 uVar9;
  int iVar10;
  byte *out;
  EVP_MD *pEVar11;
  long lVar12;
  int reason;
  byte *pbVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  ulong local_20;
  byte *local_8;
  
  if (param_6 == 0 || param_7 == 0) {
    return 0;
  }
  if (param_5 < 2) {
    return 0;
  }
  if ((param_5 - 1 & param_5) != 0) {
    return 0;
  }
  uVar15 = 0;
  if (param_6 != 0) {
    uVar15 = 0x3fffffff / param_6;
  }
  if (uVar15 < param_7) {
    iVar10 = 0xae;
  }
  else if ((param_6 * 0x10 < 0x40) &&
          ((ulong)(1L << ((ulong)(uint)((int)param_6 << 4) & 0x3f)) <= param_5)) {
    iVar10 = 0xb9;
  }
  else {
    uVar15 = param_7 * 0x80 * param_6;
    if (uVar15 < 0x80000000) {
      uVar17 = 0;
      if (param_6 != 0) {
        uVar17 = 0x1ffffffffffffff / param_6;
      }
      if (uVar17 < param_5 + 2) {
        iVar10 = 0xd5;
      }
      else {
        lVar19 = (param_5 + 2) * 0x80;
        uVar17 = param_6 * lVar19;
        if (~uVar17 < uVar15) {
          iVar10 = 0xdc;
        }
        else {
          if (param_8 == 0) {
            param_8 = 0x2000000;
          }
          uVar17 = uVar15 + uVar17;
          if (uVar17 <= param_8) {
            if (param_9 == (uchar *)0x0) {
              return 1;
            }
            out = CRYPTO_malloc((int)uVar17,"crypto/evp/pbe_scrypt.c",0xf0);
            if (out != (byte *)0x0) {
              pEVar11 = EVP_sha256();
              iVar10 = PKCS5_PBKDF2_HMAC(param_1,param_2,param_3,param_4,1,pEVar11,(int)uVar15,out);
              if (iVar10 != 0) {
                lVar20 = param_6 * 0x80;
                pbVar1 = out + uVar15;
                pbVar2 = pbVar1 + lVar20;
                pbVar3 = pbVar2 + lVar20;
                local_20 = 0;
                local_8 = out;
                do {
                  pbVar13 = local_8;
                  for (lVar18 = 0; lVar18 != param_6 << 5; lVar18 = lVar18 + 1) {
                    bVar6 = *pbVar13;
                    *(uint *)(pbVar3 + lVar18 * 4) = (uint)bVar6;
                    uVar8 = CONCAT11(pbVar13[1],bVar6);
                    *(uint *)(pbVar3 + lVar18 * 4) = (uint)uVar8;
                    uVar9 = CONCAT12(pbVar13[2],uVar8);
                    *(uint *)(pbVar3 + lVar18 * 4) = (uint)uVar9;
                    *(uint *)(pbVar3 + lVar18 * 4) = CONCAT13(pbVar13[3],uVar9);
                    pbVar13 = pbVar13 + 4;
                  }
                  uVar14 = 1;
                  pbVar13 = pbVar3;
                  do {
                    pbVar13 = pbVar13 + lVar20;
                    FUN_00225ccc(pbVar13,pbVar13 + param_6 * -0x80,param_6);
                    uVar14 = uVar14 + 1;
                  } while (uVar14 < param_5);
                  FUN_00225ccc(pbVar1,pbVar3 + (lVar19 + -0x180) * param_6,param_6);
                  uVar14 = 0;
                  do {
                    uVar4 = *(uint *)(pbVar2 + -0x40);
                    uVar7 = 0;
                    if (param_5 != 0) {
                      uVar7 = uVar4 / param_5;
                    }
                    for (lVar12 = 0; lVar18 != lVar12; lVar12 = lVar12 + 1) {
                      *(uint *)(pbVar2 + lVar12 * 4) =
                           *(uint *)(pbVar1 + lVar12 * 4) ^
                           *(uint *)(pbVar3 + lVar12 * 4 + ((ulong)uVar4 - uVar7 * param_5) * lVar20
                                    );
                    }
                    FUN_00225ccc(pbVar1,pbVar2,param_6);
                    uVar14 = uVar14 + 1;
                  } while (uVar14 < param_5);
                  pbVar13 = local_8;
                  for (lVar12 = 0; lVar18 != lVar12; lVar12 = lVar12 + 1) {
                    uVar5 = *(undefined4 *)(pbVar1 + lVar12 * 4);
                    *pbVar13 = (byte)uVar5;
                    pbVar13[1] = (byte)((uint)uVar5 >> 8);
                    pbVar13[2] = (byte)((uint)uVar5 >> 0x10);
                    pbVar13[3] = (byte)((uint)uVar5 >> 0x18);
                    pbVar13 = pbVar13 + 4;
                  }
                  local_20 = local_20 + 1;
                  local_8 = local_8 + lVar20;
                } while (local_20 < param_7);
                pEVar11 = EVP_sha256();
                iVar10 = PKCS5_PBKDF2_HMAC(param_1,param_2,out,(int)uVar15,1,pEVar11,param_10,
                                           param_9);
                if (iVar10 != 0) {
                  uVar16 = 1;
                  goto LAB_00226120;
                }
              }
              uVar16 = 0;
              ERR_put_error(6,0xb5,0xb5,"crypto/evp/pbe_scrypt.c",0x105);
LAB_00226120:
              CRYPTO_clear_free(out,uVar17,"crypto/evp/pbe_scrypt.c",0x107);
              return uVar16;
            }
            iVar10 = 0xf2;
            reason = 0x41;
            goto LAB_00225fd8;
          }
          iVar10 = 0xe8;
        }
      }
    }
    else {
      iVar10 = 0xcb;
    }
  }
  reason = 0xac;
LAB_00225fd8:
  ERR_put_error(6,0xb5,reason,"crypto/evp/pbe_scrypt.c",iVar10);
  return 0;
}

