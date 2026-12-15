// 功能：功能未能确认；可见对 _gnutls_cipher_to_entry、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001a4e9c
// address: 0x1a4e9c
// body: available
// range: 0x1a4e9c-0x1a50c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a4e9c(undefined8 *param_1,undefined4 *param_2,undefined8 param_3,undefined8 *param_4)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  void *__dest;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *local_60;
  undefined4 local_58;
  long local_50 [2];
  code *local_40;
  
  lVar5 = _gnutls_cipher_to_entry(*param_2);
  if (lVar5 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = (uint)*(ushort *)(lVar5 + 0xc);
  }
  uVar7 = uVar7 & 0xff;
  if (uVar7 == 1) {
    uVar7 = 0;
  }
  else if (*(int *)(lVar5 + 0x10) == 0) {
    uVar7 = 0;
  }
  __dest = (void *)(*(code *)gnutls_malloc)(uVar7 + *(int *)(param_1 + 1));
  if (__dest == (void *)0x0) {
    if (_gnutls_log_level < 3) {
      return -0x19;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_pkcs_raw_encrypt_data",0x6ea);
    return -0x19;
  }
  memcpy(__dest,(void *)*param_1,(ulong)*(uint *)(param_1 + 1));
  uVar8 = uVar7;
  if (uVar7 != 0) {
    uVar1 = *(uint *)(param_1 + 1);
    uVar8 = 0;
    if (uVar7 != 0) {
      uVar8 = uVar1 / uVar7;
    }
    uVar8 = uVar7 - (uVar1 - uVar8 * uVar7) & 0xff;
    if (uVar8 == 0) {
      uVar8 = uVar7;
    }
    memset((void *)((long)__dest + (ulong)uVar1),uVar8,(ulong)uVar8);
  }
  local_60 = param_2 + 1;
  local_58 = param_2[0x11];
  iVar2 = *(int *)(param_1 + 1);
  uVar6 = _gnutls_cipher_to_entry(*param_2);
  iVar4 = FUN_001483c0(local_50,uVar6,param_3,&local_60,1);
  if (iVar4 < 0) {
    bVar3 = false;
    if (_gnutls_log_level < 3) goto LAB_001a5034;
    uVar6 = 0x701;
  }
  else {
    if (local_50[0] == 0) {
LAB_001a5088:
      *param_4 = __dest;
      *(uint *)(param_4 + 1) = uVar8 + iVar2;
      FUN_001a2410(local_50);
      return 0;
    }
    if (local_40 == (code *)0x0) {
      iVar4 = -0x32;
    }
    else {
      iVar4 = (*local_40)(local_50[0],__dest,(long)(int)(uVar8 + iVar2),__dest);
      if (-1 < iVar4) goto LAB_001a5088;
    }
    bVar3 = true;
    if (_gnutls_log_level < 3) goto LAB_001a5034;
    uVar6 = 0x709;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_pkcs_raw_encrypt_data",uVar6);
LAB_001a5034:
  (*(code *)gnutls_free)(__dest);
  if (bVar3) {
    FUN_001a2410(local_50);
  }
  return iVar4;
}

