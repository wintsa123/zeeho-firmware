// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_0022807c
// address: 0x22807c
// body: available
// range: 0x22807c-0x22807f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0022807c(undefined8 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *ptr;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  
  if (param_2 <= *(int *)((long)param_1 + 0xc)) {
    return param_1;
  }
  if (0xffffff < param_2) {
    ERR_put_error(3,0x78,0x72,"bn_lib.c",0x138);
    return (undefined8 *)0x0;
  }
  if ((*(uint *)((long)param_1 + 0x14) >> 1 & 1) != 0) {
    ERR_put_error(3,0x78,0x69,"bn_lib.c",0x13c);
    return (undefined8 *)0x0;
  }
  puVar3 = CRYPTO_malloc(param_2 << 2,"bn_lib.c",0x13f);
  if (puVar3 == (undefined8 *)0x0) {
    ERR_put_error(3,0x78,0x41,"bn_lib.c",0x141);
    return (undefined8 *)0x0;
  }
  ptr = (undefined8 *)*param_1;
  if (ptr == (undefined8 *)0x0) goto LAB_00228174;
  uVar7 = *(uint *)(param_1 + 1);
  uVar1 = (int)uVar7 >> 2;
  if ((int)uVar1 < 1) {
    puVar5 = ptr;
    puVar8 = puVar3;
  }
  else {
    uVar2 = uVar1 - 1;
    if (puVar3 < ptr + 2 && ptr < puVar3 + 2 || uVar1 < 2) {
      puVar5 = puVar3;
      puVar8 = ptr;
      do {
        uVar9 = *puVar8;
        puVar6 = puVar5 + 2;
        puVar5[1] = puVar8[1];
        *puVar5 = uVar9;
        puVar5 = puVar6;
        puVar8 = puVar8 + 2;
      } while (puVar3 + (ulong)uVar2 * 2 + 2 != puVar6);
    }
    else {
      lVar4 = 0;
      do {
        uVar9 = *(undefined8 *)((long)ptr + lVar4);
        ((undefined8 *)((long)puVar3 + lVar4))[1] = ((undefined8 *)((long)ptr + lVar4))[1];
        *(undefined8 *)((long)puVar3 + lVar4) = uVar9;
        lVar4 = lVar4 + 0x10;
      } while (lVar4 != (ulong)uVar2 * 0x10 + 0x10);
    }
    uVar7 = *(uint *)(param_1 + 1);
    puVar5 = ptr + ((long)(int)uVar2 + 1) * 2;
    puVar8 = puVar3 + ((long)(int)uVar2 + 1) * 2;
  }
  uVar7 = uVar7 & 3;
  if (uVar7 == 2) {
LAB_00228198:
    *(undefined4 *)((long)puVar8 + 4) = *(undefined4 *)((long)puVar5 + 4);
  }
  else {
    if (uVar7 == 3) {
      *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(puVar5 + 1);
      goto LAB_00228198;
    }
    if (uVar7 != 1) {
      CRYPTO_free(ptr);
      goto LAB_00228174;
    }
  }
  *(undefined4 *)puVar8 = *(undefined4 *)puVar5;
  CRYPTO_free(ptr);
LAB_00228174:
  *param_1 = puVar3;
  *(int *)((long)param_1 + 0xc) = param_2;
  return param_1;
}

