// 功能：功能未能确认；可见对 CRYPTO_malloc、EC_GROUP_dup 的调用。
// rea decompile_all
// name: FUN_002a4280
// address: 0x2a4280
// body: available
// range: 0x2a4280-0x2a435f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002a4280(long param_1,long param_2)

{
  undefined8 *puVar1;
  EC_GROUP *pEVar2;
  EC_KEY *pEVar3;
  void *pvVar4;
  undefined8 uVar5;
  size_t siz;
  undefined8 *puVar6;
  
  puVar1 = CRYPTO_malloc(0x40,"ec_pmeth.c",0x5e);
  if (puVar1 == (undefined8 *)0x0) {
    return 0;
  }
  puVar1[2] = 0;
  puVar1[1] = 0;
  *puVar1 = 0;
  *(undefined1 *)(puVar1 + 3) = 0xff;
  *(undefined1 *)((long)puVar1 + 0x19) = 1;
  puVar1[5] = 0;
  puVar1[4] = 0;
  puVar1[7] = 0;
  puVar1[6] = 0;
  *(undefined8 **)(param_1 + 0x28) = puVar1;
  puVar6 = *(undefined8 **)(param_2 + 0x28);
  if ((EC_GROUP *)*puVar6 != (EC_GROUP *)0x0) {
    pEVar2 = EC_GROUP_dup((EC_GROUP *)*puVar6);
    *puVar1 = pEVar2;
    if (pEVar2 == (EC_GROUP *)0x0) {
      return 0;
    }
  }
  pEVar3 = (EC_KEY *)puVar6[2];
  puVar1[1] = puVar6[1];
  if (pEVar3 != (EC_KEY *)0x0) {
    pEVar3 = EC_KEY_dup(pEVar3);
    puVar1[2] = pEVar3;
    if (pEVar3 == (EC_KEY *)0x0) {
      return 0;
    }
  }
  *(undefined1 *)((long)puVar1 + 0x19) = *(undefined1 *)((long)puVar6 + 0x19);
  pvVar4 = (void *)puVar6[5];
  uVar5 = puVar6[7];
  puVar1[4] = puVar6[4];
  puVar1[7] = uVar5;
  siz = puVar6[6];
  if (pvVar4 == (void *)0x0) {
    puVar1[5] = 0;
  }
  else {
    pvVar4 = BUF_memdup(pvVar4,siz);
    puVar1[5] = pvVar4;
    if (pvVar4 == (void *)0x0) {
      return 0;
    }
    siz = puVar6[6];
  }
  puVar1[6] = siz;
  return 1;
}

