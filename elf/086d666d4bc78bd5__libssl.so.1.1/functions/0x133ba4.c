// 功能：功能未能确认；可见对 SSL_version、X509_get_key_usage 的调用。
// rea decompile_all
// name: FUN_00133ba4
// address: 0x133ba4
// body: available
// range: 0x133ba4-0x133daf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00133ba4(SSL *param_1)

{
  void **ppvVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  void *pvVar12;
  
  pvVar12 = param_1[1].tlsext_debug_arg;
  if (pvVar12 == (void *)0x0) {
    return;
  }
  if ((*(long *)((long)pvVar12 + 8) == 0) && (*(long *)((long)pvVar12 + 0x10) == 0)) {
    uVar10 = (uint)(*(int *)((long)pvVar12 + 0x18) != 0);
  }
  else {
    uVar10 = 1;
  }
  ppvVar1 = &param_1[1].tlsext_debug_arg;
  lVar11 = *(long *)&param_1->hit;
  uVar2 = *(uint *)(lVar11 + 0x318);
  uVar5 = *(uint *)(lVar11 + 0x310) & 1;
  uVar3 = *(uint *)(lVar11 + 0x31c);
  iVar4 = FUN_001303d4(ppvVar1,6);
  uVar7 = 0x80;
  uVar6 = 0x10;
  uVar9 = 0;
  if (iVar4 != 0) {
    uVar9 = 0x80;
  }
  uVar8 = 0;
  if (iVar4 != 0) {
    uVar8 = 0x10;
  }
  iVar4 = FUN_001303d4(ppvVar1,5);
  if (iVar4 != 0) {
    uVar8 = uVar6;
    uVar9 = uVar7;
  }
  iVar4 = FUN_001303d4(ppvVar1,4);
  if (iVar4 != 0) {
    uVar9 = uVar9 | 0x20;
    uVar8 = uVar6;
  }
  if (uVar5 == 0) {
    if (uVar10 != 0) goto LAB_00133c60;
LAB_00133c68:
    iVar4 = FUN_001303d4(ppvVar1,1);
    if ((((iVar4 == 0) || ((*(uint *)(lVar11 + 0x314) >> 8 & 1) == 0)) ||
        (iVar4 = SSL_version(param_1), iVar4 >> 8 != 3)) ||
       (iVar4 = SSL_version(param_1), iVar4 != 0x303)) goto LAB_00133ca8;
  }
  else {
    uVar8 = uVar8 | 1;
    if (uVar10 != 0) {
LAB_00133c60:
      uVar8 = uVar8 | 2;
      if (uVar5 == 0) goto LAB_00133c68;
    }
  }
  uVar9 = uVar9 | 1;
LAB_00133ca8:
  if ((uVar2 & 1) != 0) {
    uVar9 = uVar9 | 2;
  }
  uVar10 = uVar9 | 4;
  if ((((uVar3 & 1) != 0) &&
      (uVar5 = X509_get_key_usage(*(undefined8 *)((long)pvVar12 + 0x98)),
      (*(uint *)(lVar11 + 0x31c) >> 1 & 1) != 0)) && ((uVar5 >> 7 & 1) != 0)) {
    uVar10 = uVar9 | 0xc;
  }
  if ((((uVar10 >> 3 & 1) == 0) && (iVar4 = FUN_001303d4(ppvVar1,7), iVar4 != 0)) &&
     (((*(uint *)(lVar11 + 0x32c) >> 8 & 1) != 0 &&
      ((iVar4 = SSL_version(param_1), iVar4 >> 8 == 3 &&
       (iVar4 = SSL_version(param_1), iVar4 == 0x303)))))) {
    uVar10 = uVar10 | 8;
  }
  if (((((uVar10 >> 3 & 1) == 0) && (iVar4 = FUN_001303d4(ppvVar1,8), iVar4 != 0)) &&
      ((*(uint *)(lVar11 + 0x330) >> 8 & 1) != 0)) &&
     ((iVar4 = SSL_version(param_1), iVar4 >> 8 == 3 &&
      (iVar4 = SSL_version(param_1), iVar4 == 0x303)))) {
    uVar10 = uVar10 | 8;
  }
  uVar5 = (uint)uVar8 | 0x4c;
  if ((uVar8 & 1) == 0) {
    uVar5 = (uint)uVar8 | 0xc;
  }
  if ((uVar5 >> 1 & 1) != 0) {
    uVar5 = uVar5 | 0x100;
  }
  lVar11 = *(long *)&param_1->hit;
  *(uint *)(lVar11 + 0x334) = uVar5 | 0x80;
  *(uint *)(lVar11 + 0x338) = uVar10 | 0x10;
  return;
}

