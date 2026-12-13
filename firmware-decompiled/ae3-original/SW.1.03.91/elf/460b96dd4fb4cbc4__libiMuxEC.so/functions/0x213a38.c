// 功能：功能未能确认；可见对 CRYPTO_lock、CRYPTO_malloc 的调用。
// rea decompile_all
// name: ssl3_setup_write_buffer
// address: 0x213a38
// body: available
// range: 0x213a38-0x213ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ssl3_setup_write_buffer(long param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  
  uVar1 = *(uint *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x70) & 8;
  lVar2 = 0x58;
  if (uVar1 != 0) {
    lVar2 = 0x61;
  }
  lVar7 = 5;
  if (uVar1 != 0) {
    lVar7 = 0xe;
  }
  if (*(long *)(*(long *)(param_1 + 0x80) + 0x108) != 0) {
    return 1;
  }
  lVar9 = *(long *)(param_1 + 0x170);
  lVar7 = (ulong)(*(int *)(param_1 + 0x1c8) + 0x50) + lVar7;
  lVar3 = lVar7 + 0x403;
  if ((*(ulong *)(param_1 + 0x1a8) & 0x20000) != 0) {
    lVar3 = lVar7 + 3;
  }
  lVar2 = lVar3 + lVar2;
  if ((*(ulong *)(param_1 + 0x1a8) & 0x800) != 0) {
    lVar2 = lVar3;
  }
  CRYPTO_lock(9,0xc,"s3_both.c",0x266);
  puVar5 = *(undefined8 **)(lVar9 + 0x228);
  if (((puVar5 == (undefined8 *)0x0) || ((int)lVar2 != (int)*puVar5)) ||
     (puVar6 = (undefined8 *)puVar5[2], puVar6 == (undefined8 *)0x0)) {
    CRYPTO_lock(10,0xc,"s3_both.c",0x270);
    puVar6 = CRYPTO_malloc((int)lVar2,"s3_both.c",0x272);
    if (puVar6 == (undefined8 *)0x0) {
      ERR_put_error(0x14,0x123,0x41,"s3_both.c",0x2d9);
      return 0;
    }
  }
  else {
    iVar4 = *(int *)(puVar5 + 1);
    uVar8 = *puVar6;
    *(int *)(puVar5 + 1) = iVar4 + -1;
    puVar5[2] = uVar8;
    if (iVar4 + -1 == 0) {
      *puVar5 = 0;
    }
    CRYPTO_lock(10,0xc,"s3_both.c",0x270);
  }
  lVar7 = *(long *)(param_1 + 0x80);
  *(undefined8 **)(lVar7 + 0x108) = puVar6;
  *(long *)(lVar7 + 0x110) = lVar2;
  return 1;
}

