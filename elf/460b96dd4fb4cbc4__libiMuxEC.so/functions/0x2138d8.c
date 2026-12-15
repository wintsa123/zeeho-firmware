// 功能：功能未能确认；可见对 CRYPTO_lock、CRYPTO_malloc 的调用。
// rea decompile_all
// name: ssl3_setup_read_buffer
// address: 0x2138d8
// body: available
// range: 0x2138d8-0x213a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ssl3_setup_read_buffer(long param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  
  puVar8 = *(undefined8 **)(*(long *)(param_1 + 0x80) + 0xf0);
  uVar1 = *(uint *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x70) & 8;
  lVar2 = 0x8148;
  if (uVar1 != 0) {
    lVar2 = 0x8150;
  }
  lVar6 = 0x4148;
  if (uVar1 != 0) {
    lVar6 = 0x4150;
  }
  if (puVar8 == (undefined8 *)0x0) {
    uVar4 = *(ulong *)(param_1 + 0x1a8);
    if (((uint)uVar4 >> 5 & 1) != 0) {
      *(undefined4 *)(*(long *)(param_1 + 0x80) + 0xec) = 1;
      lVar6 = lVar2;
    }
    lVar9 = *(long *)(param_1 + 0x170);
    lVar2 = lVar6 + 0x400;
    if ((uVar4 & 0x20000) != 0) {
      lVar2 = lVar6;
    }
    CRYPTO_lock(9,0xc,"s3_both.c",0x266);
    puVar5 = *(undefined8 **)(lVar9 + 0x230);
    if (((puVar5 == (undefined8 *)0x0) || ((int)lVar2 != (int)*puVar5)) ||
       (puVar8 = (undefined8 *)puVar5[2], puVar8 == (undefined8 *)0x0)) {
      CRYPTO_lock(10,0xc,"s3_both.c",0x270);
      puVar8 = CRYPTO_malloc((int)lVar2,"s3_both.c",0x272);
      if (puVar8 == (undefined8 *)0x0) {
        ERR_put_error(0x14,0x9c,0x41,"s3_both.c",0x2b4);
        return 0;
      }
    }
    else {
      iVar3 = *(int *)(puVar5 + 1);
      uVar7 = *puVar8;
      *(int *)(puVar5 + 1) = iVar3 + -1;
      puVar5[2] = uVar7;
      if (iVar3 + -1 == 0) {
        *puVar5 = 0;
      }
      CRYPTO_lock(10,0xc,"s3_both.c",0x270);
    }
    lVar6 = *(long *)(param_1 + 0x80);
    *(undefined8 **)(lVar6 + 0xf0) = puVar8;
    *(long *)(lVar6 + 0xf8) = lVar2;
  }
  *(undefined8 **)(param_1 + 0x68) = puVar8;
  return 1;
}

