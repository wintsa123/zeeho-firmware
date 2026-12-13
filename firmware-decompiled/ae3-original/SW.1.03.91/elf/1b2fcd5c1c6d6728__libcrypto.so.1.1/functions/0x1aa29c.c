// 功能：功能未能确认；可见对 BN_set_word、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_001aa29c
// address: 0x1aa29c
// body: available
// range: 0x1aa29c-0x1aa4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001aa29c(int param_1,BIGNUM *param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int num;
  bool bVar2;
  byte bVar3;
  int iVar4;
  byte *buf;
  BIGNUM *pBVar5;
  long lVar6;
  byte local_1;
  
  if (param_3 == 0) {
    if (param_5 == 0 && param_4 == -1) {
      BN_set_word(param_2,0);
      return true;
    }
LAB_001aa4c4:
    ERR_put_error(3,0x7f,0x76,"crypto/bn/bn_rand.c",0x5d);
    return false;
  }
  if ((param_3 < 0) || (0 < param_4 && param_3 == 1)) goto LAB_001aa4c4;
  num = param_3 + 7 >> 3;
  buf = CRYPTO_malloc(num,"crypto/bn/bn_rand.c",0x27);
  if (buf == (byte *)0x0) {
    ERR_put_error(3,0x7f,0x41,"crypto/bn/bn_rand.c",0x29);
  }
  else if (param_1 == 0) {
    iVar4 = RAND_bytes(buf,num);
    if (0 < iVar4) {
LAB_001aa394:
      uVar1 = param_3 - 1U & 7;
      if (-1 < param_4) {
        if (param_4 == 0) {
          bVar3 = (byte)(1 << (ulong)uVar1);
        }
        else {
          if (uVar1 == 0) {
            *buf = 1;
            buf[1] = buf[1] | 0x80;
            goto LAB_001aa3c0;
          }
          bVar3 = (byte)(3 << (ulong)(uVar1 - 1 & 0x1f));
        }
        *buf = bVar3 | *buf;
      }
LAB_001aa3c0:
      *buf = *buf & ((byte)(0xff << (ulong)(uVar1 + 1)) ^ 0xff);
      if (param_5 != 0) {
        lVar6 = (long)num + -1;
        buf[lVar6] = buf[lVar6] | 1;
      }
      pBVar5 = BN_bin2bn(buf,num,param_2);
      bVar2 = pBVar5 != (BIGNUM *)0x0;
      goto LAB_001aa368;
    }
  }
  else {
    iVar4 = RAND_priv_bytes();
    if (0 < iVar4) {
      if (param_1 == 1) {
        for (lVar6 = 0; (int)lVar6 < num; lVar6 = lVar6 + 1) {
          iVar4 = RAND_bytes(&local_1,1);
          if (iVar4 < 1) goto LAB_001aa364;
          if ((char)local_1 < '\0') {
            if ((int)lVar6 != 0) {
              buf[lVar6] = buf[lVar6 + -1];
            }
          }
          else if (local_1 < 0x2a) {
            buf[lVar6] = 0;
          }
          else if (local_1 < 0x54) {
            buf[lVar6] = 0xff;
          }
        }
      }
      goto LAB_001aa394;
    }
  }
LAB_001aa364:
  bVar2 = false;
LAB_001aa368:
  CRYPTO_clear_free(buf,(long)num,"crypto/bn/bn_rand.c",0x58);
  return bVar2;
}

