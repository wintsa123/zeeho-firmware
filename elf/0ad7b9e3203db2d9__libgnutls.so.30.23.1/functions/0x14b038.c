// 功能：功能未能确认；可见对 strlen、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_0014b038
// address: 0x14b038
// body: available
// range: 0x14b038-0x14b3f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014b038(char *param_1,long param_2,ulong param_3,long *param_4)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  size_t sVar6;
  void *pvVar7;
  ulong uVar8;
  undefined8 uVar9;
  int iVar10;
  ulong __n;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 auStack_e8 [72];
  char acStack_a0 [80];
  char acStack_50 [80];
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    bVar4 = true;
    iVar10 = 0;
    uVar13 = 0;
  }
  else {
    sVar6 = strlen(param_1);
    if (0x32 < sVar6) {
      if (2 < _gnutls_log_level) {
        uVar9 = 0x41;
LAB_0014b0b8:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_b64.c","_gnutls_fbase64_encode",uVar9);
      }
      return -0xc9;
    }
    FUN_0015cd88(acStack_a0,0x50,"-----BEGIN ");
    FUN_0015cd04(acStack_a0,0x50,param_1);
    FUN_0015cd04(acStack_a0,0x50,"-----\n");
    FUN_0015cd88(acStack_50,0x50,"-----END ");
    FUN_0015cd04(acStack_50,0x50,param_1);
    FUN_0015cd04(acStack_50,0x50,"-----\n");
    bVar4 = false;
    sVar6 = strlen(acStack_a0);
    uVar13 = sVar6 & 0xffffffff;
    sVar6 = strlen(acStack_50);
    iVar10 = (int)sVar6;
  }
  if (param_3 % 3 == 0) {
    uVar8 = (param_3 << 2) / 3;
  }
  else {
    uVar8 = (param_3 / 3 + 1) * 4;
  }
  if (param_3 % 3 == 0) {
    uVar11 = (param_3 << 2) / 0xc0;
    uVar12 = (param_3 << 2) / 3 & 0x3f;
  }
  else {
    uVar11 = param_3 / 3 + 1;
    uVar12 = uVar11 * 4 & 0x3c;
    uVar11 = (uVar11 & 0x3fffffffffffffff) >> 4;
  }
  uVar8 = (uVar12 != 0) + uVar11 + uVar8 + (long)((int)uVar13 + iVar10);
  pvVar7 = (void *)(*(code *)gnutls_malloc)(uVar8 + 1);
  *param_4 = (long)pvVar7;
  if (pvVar7 == (void *)0x0) {
    if (_gnutls_log_level < 3) {
      return -0x19;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_b64.c","_gnutls_fbase64_encode",0x55);
    return -0x19;
  }
  uVar11 = (ulong)(int)uVar13;
  if (uVar8 < uVar11) {
    if (_gnutls_log_level < 3) goto LAB_0014b294;
    uVar9 = 0x5a;
  }
  else {
    memcpy(pvVar7,acStack_a0,uVar11);
    for (uVar12 = 0; uVar12 < param_3; uVar12 = (ulong)((int)uVar12 + 0x30)) {
      iVar5 = (int)param_3 - (int)uVar12;
      if (0x2f < param_3 - uVar12) {
        iVar5 = 0x30;
      }
      iVar3 = ((iVar5 + 2) / 3) * 4;
      __n = (ulong)iVar3;
      if (0x42 < __n) {
        if (_gnutls_log_level < 3) {
          return -0xc9;
        }
        uVar9 = 0x67;
        goto LAB_0014b0b8;
      }
      nettle_base64_encode_raw(auStack_e8,(long)iVar5,param_2 + uVar12);
      uVar1 = uVar11 + __n + 1;
      if (uVar8 < uVar1) {
        if (_gnutls_log_level < 3) goto LAB_0014b294;
        uVar9 = 0x6b;
        goto LAB_0014b274;
      }
      uVar2 = (int)uVar13 + iVar3;
      pvVar7 = memcpy((void *)(*param_4 + (long)(int)uVar13),auStack_e8,__n);
      uVar11 = uVar11 + __n;
      if (!bVar4) {
        uVar2 = uVar2 + 1;
        *(undefined1 *)((long)pvVar7 + __n) = 10;
        uVar11 = uVar1;
      }
      uVar13 = (ulong)uVar2;
    }
    uVar13 = (long)iVar10 + uVar11;
    if (uVar13 <= uVar8) {
      memcpy((void *)(*param_4 + uVar11),acStack_50,(long)iVar10);
      *(undefined1 *)(*param_4 + uVar13) = 0;
      *(int *)(param_4 + 1) = (int)uVar13;
      return (int)uVar8 + 1;
    }
    if (_gnutls_log_level < 3) goto LAB_0014b294;
    uVar9 = 0x79;
  }
LAB_0014b274:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_b64.c","_gnutls_fbase64_encode",uVar9);
LAB_0014b294:
  (*(code *)gnutls_free)(*param_4);
  *param_4 = 0;
  return -0x3b;
}

