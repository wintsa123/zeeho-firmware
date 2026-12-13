// 功能：功能未能确认；可见对 OPENSSL_sk_find、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: FUN_0012d6a8
// address: 0x12d6a8
// body: available
// range: 0x12d6a8-0x12d94b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0012d6a8(int *param_1,undefined8 *param_2,long *param_3,int *param_4,undefined8 *param_5,
            undefined8 *param_6,int param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  EVP_CIPHER *pEVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  int local_18 [6];
  
  lVar7 = *(long *)(param_1 + 0x7e);
  if (lVar7 != 0) {
    if (param_6 != (undefined8 *)0x0) {
      FUN_0012c98c();
      lVar5 = DAT_0017d4e8;
      local_18[0] = param_1[0x7c];
      *param_6 = 0;
      if (lVar5 != 0) {
        uVar1 = OPENSSL_sk_find(lVar5,local_18);
        uVar3 = OPENSSL_sk_value(DAT_0017d4e8,uVar1);
        *param_6 = uVar3;
      }
      if (param_2 == (undefined8 *)0x0 && param_3 == (long *)0x0) {
        return 1;
      }
    }
    if (param_2 != (undefined8 *)0x0 && param_3 != (long *)0x0) {
      iVar2 = FUN_0012c8e4(&DAT_0015ad14,0x16,*(undefined4 *)(lVar7 + 0x24));
      if (iVar2 == -1) {
        *param_2 = 0;
      }
      else {
        if (iVar2 == 5) {
          pEVar4 = EVP_enc_null();
        }
        else {
          pEVar4 = (EVP_CIPHER *)(&DAT_0017d4f8)[iVar2];
        }
        *param_2 = pEVar4;
      }
      iVar2 = FUN_0012c8e4(&DAT_0015adc4,0xc,*(undefined4 *)(lVar7 + 0x28));
      if (iVar2 == -1) {
        *param_3 = 0;
        if (param_4 != (int *)0x0) {
          *param_4 = 0;
        }
        if (param_5 != (undefined8 *)0x0) {
          *param_5 = 0;
        }
        if (*(int *)(lVar7 + 0x28) == 0x40) {
          param_4 = (int *)0x0;
        }
      }
      else {
        lVar5 = (long)iVar2;
        *param_3 = (&DAT_0017d5b0)[lVar5];
        if (param_4 != (int *)0x0) {
          *param_4 = *(int *)(&DAT_0017d37c + lVar5 * 4);
        }
        if (param_5 != (undefined8 *)0x0) {
          *param_5 = (&DAT_0017d610)[lVar5];
        }
      }
      if ((((EVP_CIPHER *)*param_2 != (EVP_CIPHER *)0x0) &&
          ((*param_3 != 0 ||
           (uVar6 = EVP_CIPHER_flags((EVP_CIPHER *)*param_2), ((uint)uVar6 >> 0x15 & 1) != 0)))) &&
         ((param_4 == (int *)0x0 || (*param_4 != 0)))) {
        if ((((param_7 == 0) && (*param_1 >> 8 == 3)) && (*param_1 != 0x300)) &&
           (((((*(int *)(lVar7 + 0x24) == 4 && (*(int *)(lVar7 + 0x28) == 1)) &&
              (pEVar4 = EVP_get_cipherbyname("RC4-HMAC-MD5"), pEVar4 != (EVP_CIPHER *)0x0)) ||
             (((((*(int *)(lVar7 + 0x24) == 0x40 && (*(int *)(lVar7 + 0x28) == 2)) &&
                (pEVar4 = EVP_get_cipherbyname("AES-128-CBC-HMAC-SHA1"), pEVar4 != (EVP_CIPHER *)0x0
                )) || (((*(int *)(lVar7 + 0x24) == 0x80 && (*(int *)(lVar7 + 0x28) == 2)) &&
                       (pEVar4 = EVP_get_cipherbyname("AES-256-CBC-HMAC-SHA1"),
                       pEVar4 != (EVP_CIPHER *)0x0)))) ||
              (((*(int *)(lVar7 + 0x24) == 0x40 && (*(int *)(lVar7 + 0x28) == 0x10)) &&
               (pEVar4 = EVP_get_cipherbyname("AES-128-CBC-HMAC-SHA256"),
               pEVar4 != (EVP_CIPHER *)0x0)))))) ||
            (((*(int *)(lVar7 + 0x24) == 0x80 && (*(int *)(lVar7 + 0x28) == 0x10)) &&
             (pEVar4 = EVP_get_cipherbyname("AES-256-CBC-HMAC-SHA256"), pEVar4 != (EVP_CIPHER *)0x0)
             ))))) {
          *param_2 = pEVar4;
          *param_3 = 0;
        }
        return 1;
      }
    }
  }
  return 0;
}

