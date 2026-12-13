// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_free 的调用。
// rea decompile_all
// name: i2o_SCT
// address: 0x1bd6f4
// body: available
// range: 0x1bd6f4-0x1bd8db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong i2o_SCT(int *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  int iVar2;
  ulong uVar3;
  undefined1 *puVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined1 *ptr;
  undefined1 *local_8;
  
  local_8 = (undefined1 *)0x0;
  iVar2 = FUN_001be7a0();
  if (iVar2 == 0) {
    ptr = (undefined1 *)0x0;
    ERR_put_error(0x32,0x6b,0x6a,"crypto/ct/ct_oct.c",0xce);
LAB_001bd73c:
    CRYPTO_free(ptr);
    uVar3 = 0xffffffff;
  }
  else {
    if (*param_1 == 0) {
      uVar3 = *(long *)(param_1 + 0xe) + *(long *)(param_1 + 0x14) + 0x2f;
    }
    else {
      uVar3 = *(ulong *)(param_1 + 4);
    }
    if (param_2 != (undefined8 *)0x0) {
      puVar4 = (undefined1 *)*param_2;
      if (puVar4 == (undefined1 *)0x0) {
        ptr = CRYPTO_malloc((int)uVar3,"crypto/ct/ct_oct.c",0xe3);
        local_8 = ptr;
        if (ptr == (undefined1 *)0x0) {
          ERR_put_error(0x32,0x6b,0x41,"crypto/ct/ct_oct.c",0xe5);
          goto LAB_001bd73c;
        }
        *param_2 = ptr;
      }
      else {
        ptr = (undefined1 *)0x0;
        *param_2 = puVar4 + uVar3;
        local_8 = puVar4;
      }
      if (*param_1 == 0) {
        *local_8 = 0;
        puVar6 = *(undefined8 **)(param_1 + 6);
        uVar1 = puVar6[1];
        *(undefined8 *)(local_8 + 1) = *puVar6;
        *(undefined8 *)(local_8 + 9) = uVar1;
        uVar1 = puVar6[3];
        *(undefined8 *)(local_8 + 0x11) = puVar6[2];
        *(undefined8 *)(local_8 + 0x19) = uVar1;
        puVar4 = local_8 + 0x2b;
        local_8[0x21] = *(undefined1 *)((long)param_1 + 0x2f);
        local_8[0x22] = (char)*(undefined2 *)((long)param_1 + 0x2e);
        local_8[0x23] = (char)((ulong)*(undefined8 *)(param_1 + 10) >> 0x28);
        local_8[0x24] = (char)param_1[0xb];
        local_8[0x25] = (char)((ulong)*(undefined8 *)(param_1 + 10) >> 0x18);
        local_8[0x26] = (char)((ulong)*(undefined8 *)(param_1 + 10) >> 0x10);
        local_8[0x27] = (char)((ulong)*(undefined8 *)(param_1 + 10) >> 8);
        local_8[0x28] = (char)*(undefined8 *)(param_1 + 10);
        local_8[0x29] = (char)((ulong)*(undefined8 *)(param_1 + 0xe) >> 8);
        local_8[0x2a] = (char)*(undefined8 *)(param_1 + 0xe);
        local_8 = puVar4;
        if (*(size_t *)(param_1 + 0xe) != 0) {
          pvVar5 = memcpy(puVar4,*(void **)(param_1 + 0xc),*(size_t *)(param_1 + 0xe));
          local_8 = (undefined1 *)((long)pvVar5 + *(long *)(param_1 + 0xe));
        }
        iVar2 = FUN_001bd5ec(param_1,&local_8);
        if (iVar2 < 1) goto LAB_001bd73c;
      }
      else {
        memcpy(local_8,*(void **)(param_1 + 2),uVar3);
      }
    }
    uVar3 = uVar3 & 0xffffffff;
  }
  return uVar3;
}

