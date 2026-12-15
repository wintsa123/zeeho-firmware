// 功能：功能未能确认；可见对 EVP_MD_size、EVP_MD_CTX_init 的调用。
// rea decompile_all
// name: ECDH_KDF_X9_62
// address: 0x2b2a28
// body: available
// range: 0x2b2a28-0x2b2bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
ECDH_KDF_X9_62(uchar *param_1,ulong param_2,void *param_3,size_t param_4,void *param_5,
              size_t param_6,EVP_MD *param_7)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  ulong len;
  undefined1 local_78;
  undefined1 local_77;
  undefined1 local_76;
  undefined1 local_75;
  EVP_MD_CTX EStack_70;
  uchar auStack_40 [64];
  
  if ((0x40000000 < param_2 || 0x40000000 < param_4) || 0x40000000 < param_6) {
    return 0;
  }
  iVar1 = EVP_MD_size(param_7);
  iVar2 = 1;
  len = (ulong)iVar1;
  EVP_MD_CTX_init(&EStack_70);
  while( true ) {
    EVP_DigestInit_ex(&EStack_70,param_7,(ENGINE *)0x0);
    local_78 = (undefined1)((uint)iVar2 >> 0x18);
    local_77 = (undefined1)((uint)iVar2 >> 0x10);
    local_76 = (undefined1)((uint)iVar2 >> 8);
    local_75 = (undefined1)iVar2;
    iVar1 = EVP_DigestUpdate(&EStack_70,param_3,param_4);
    if (((iVar1 == 0) || (iVar1 = EVP_DigestUpdate(&EStack_70,&local_78,4), iVar1 == 0)) ||
       (iVar1 = EVP_DigestUpdate(&EStack_70,param_5,param_6), iVar1 == 0)) goto LAB_002b2b48;
    if (param_2 < len) break;
    iVar1 = EVP_DigestFinal(&EStack_70,param_1,(uint *)0x0);
    if (iVar1 == 0) goto LAB_002b2b48;
    param_2 = param_2 - len;
    if (param_2 == 0) goto LAB_002b2bac;
    iVar2 = iVar2 + 1;
    param_1 = param_1 + len;
  }
  iVar2 = EVP_DigestFinal(&EStack_70,auStack_40,(uint *)0x0);
  if (iVar2 != 0) {
    memcpy(param_1,auStack_40,param_2);
    OPENSSL_cleanse(auStack_40,len);
LAB_002b2bac:
    uVar3 = 1;
    goto LAB_002b2b4c;
  }
LAB_002b2b48:
  uVar3 = 0;
LAB_002b2b4c:
  EVP_MD_CTX_cleanup(&EStack_70);
  return uVar3;
}

