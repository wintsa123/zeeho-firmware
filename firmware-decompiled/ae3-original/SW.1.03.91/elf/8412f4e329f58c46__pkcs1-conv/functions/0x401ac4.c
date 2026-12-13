// 功能：功能未能确认；可见对 nettle_rsa_public_key_init、nettle_rsa_private_key_init 的调用。
// rea decompile_all
// name: FUN_00401ac4
// address: 0x401ac4
// body: available
// range: 0x401ac4-0x401f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ade9bd0e84c295dd494693090480a7a42e1c48639f21eeb3bae90aade5860cc0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401b04 to 0x401560 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00401ac4(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  int *piVar4;
  char *pcVar5;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [24];
  int local_b0;
  undefined1 auStack_98 [24];
  int local_80;
  long local_78;
  void *local_70;
  undefined1 auStack_68 [104];
  
  switch(param_2) {
  case 0x200:
    nettle_rsa_public_key_init(auStack_98);
    nettle_rsa_private_key_init(auStack_68);
    iVar2 = nettle_rsa_keypair_from_der(auStack_98,auStack_68,0,param_3,param_4);
    if (iVar2 == 0) {
      FUN_0040230c("Invalid PKCS#1 private key.\n");
      iVar2 = 0;
    }
    else {
      nettle_buffer_reset(param_1);
      iVar2 = nettle_rsa_keypair_to_sexp(param_1,0,auStack_98,auStack_68);
    }
    nettle_rsa_public_key_clear(auStack_98);
    nettle_rsa_private_key_clear(auStack_68);
    break;
  case 0x201:
    nettle_rsa_public_key_init(auStack_68);
    iVar2 = nettle_rsa_keypair_from_der(auStack_68,0,0,param_3,param_4);
    if (iVar2 == 0) {
      FUN_0040230c("Invalid PKCS#1 public key.\n");
      iVar2 = 0;
    }
    else {
      nettle_buffer_reset(param_1);
      iVar2 = nettle_rsa_keypair_to_sexp(param_1,0,auStack_68,0);
    }
    nettle_rsa_public_key_clear(auStack_68);
    break;
  case 0x202:
    nettle_dsa_params_init(auStack_68);
    __gmpz_init(auStack_c8);
    __gmpz_init(auStack_98);
    iVar2 = nettle_openssl_provate_key_from_der(auStack_68,auStack_c8,auStack_98,0,param_3,param_4);
    if (iVar2 == 0) {
      FUN_0040230c("Invalid OpenSSL private key.\n");
      iVar2 = 0;
    }
    else {
      nettle_buffer_reset(param_1);
      iVar2 = nettle_dsa_keypair_to_sexp(param_1,0,auStack_68,auStack_c8,auStack_98);
    }
    nettle_dsa_params_clear(auStack_68);
    __gmpz_clear(auStack_c8);
    __gmpz_clear(auStack_98);
    break;
  case 0x203:
    iVar2 = nettle_asn1_der_iterator_first(auStack_c8,param_3,param_4);
    if (((((iVar2 == 2) && (local_b0 == 0x1010)) &&
         (iVar2 = nettle_asn1_der_decode_constructed_last(auStack_c8), iVar2 == 2)) &&
        (((local_b0 == 0x1010 &&
          (iVar2 = nettle_asn1_der_decode_constructed(auStack_c8,auStack_98), iVar2 == 1)) &&
         ((local_80 == 6 &&
          ((iVar2 = nettle_asn1_der_iterator_next(auStack_c8), iVar2 == 1 && (local_b0 == 3))))))))
       && (iVar2 = nettle_asn1_der_decode_bitstring_last(auStack_c8), iVar2 != 0)) {
      if (local_78 == 7) {
        iVar2 = memcmp(local_70,&DAT_00402478,7);
        if (iVar2 != 0) goto LAB_00401ba8;
        iVar2 = nettle_asn1_der_iterator_next(auStack_98);
        if ((iVar2 == 2) &&
           (iVar2 = nettle_asn1_der_decode_constructed_last(auStack_98), iVar2 == 1)) {
          nettle_dsa_params_init(auStack_68);
          __gmpz_init(auStack_d8);
          iVar2 = nettle_dsa_params_from_der_iterator(auStack_68,0,0,auStack_c8);
          if ((iVar2 == 0) ||
             (iVar2 = nettle_dsa_public_key_from_der_iterator(auStack_68,auStack_d8,auStack_98),
             iVar2 == 0)) {
            bVar1 = false;
          }
          else {
            nettle_buffer_reset(param_1);
            iVar2 = nettle_dsa_keypair_to_sexp(param_1,0,auStack_68,auStack_d8,0);
            bVar1 = 0 < iVar2;
          }
          nettle_dsa_params_clear(auStack_68);
          __gmpz_clear(auStack_d8);
          if (bVar1) goto LAB_00401c58;
        }
        pcVar5 = "SubjectPublicKeyInfo: Invalid DSA key.\n";
        goto LAB_00401c00;
      }
      if ((local_78 != 9) || (iVar2 = memcmp(local_70,&DAT_0040247f,9), iVar2 != 0)) {
LAB_00401ba8:
        FUN_0040230c("SubjectPublicKeyInfo: Unsupported algorithm.\n");
        return -1;
      }
      iVar2 = nettle_asn1_der_iterator_next(auStack_98);
      if ((((iVar2 != 1) || (local_80 != 5)) || (local_78 != 0)) ||
         (iVar2 = nettle_asn1_der_iterator_next(auStack_98), iVar2 != 3)) {
LAB_00401d08:
        pcVar5 = "SubjectPublicKeyInfo: Invalid RSA key.\n";
LAB_00401c00:
        FUN_0040230c(pcVar5);
        return 0;
      }
      nettle_rsa_public_key_init(auStack_68);
      iVar2 = nettle_rsa_public_key_from_der_iterator(auStack_68,0,auStack_c8);
      bVar1 = false;
      if (iVar2 != 0) {
        nettle_buffer_reset(param_1);
        iVar2 = nettle_rsa_keypair_to_sexp(param_1,0,auStack_68,0);
        bVar1 = 0 < iVar2;
      }
      nettle_rsa_public_key_clear(auStack_68);
      if (!bVar1) goto LAB_00401d08;
      goto LAB_00401c58;
    }
    FUN_0040230c("SubjectPublicKeyInfo: Invalid object.\n");
    goto LAB_00401d98;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (0 < iVar2) {
LAB_00401c58:
    sVar3 = fwrite((void *)*param_1,1,param_1[4],stdout);
    if (sVar3 < (ulong)param_1[4]) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      FUN_0040230c("Write failed: %s.\n",pcVar5);
LAB_00401d98:
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
  }
  return iVar2;
}

