// 功能：功能未能确认；可见对 _mcount、__kmalloc 的调用。
// rea decompile_all
// name: hcd_buffer_alloc
// address: 0x113fb0
// body: available
// range: 0x113fb0-0x1140a3 inclusive
// range: 0x1140a8-0x1140ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 hcd_buffer_alloc(long *param_1,ulong param_2,undefined4 param_3,undefined8 *param_4)

{
  ulong *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 local_8;
  
  _mcount();
  if (param_2 == 0) {
    return 0;
  }
  lVar5 = *param_1;
  lVar3 = 0;
  if ((*(long *)(lVar5 + 0x1d8) == 0) && ((*(uint *)(param_1[0x21] + 0x20) >> 1 & 1) == 0)) {
    *param_4 = 0xffffffffffffffff;
    uVar4 = __kmalloc(param_2,param_3);
  }
  else {
    do {
      puVar1 = &DAT_00126c88 + lVar3;
      iVar2 = (int)lVar3;
      lVar3 = lVar3 + 1;
      if (param_2 <= *puVar1) {
        uVar4 = dma_pool_alloc(param_1[(long)iVar2 + 0x40],param_3,param_4);
        return uVar4;
      }
    } while (lVar3 != 4);
    if ((lVar5 == 0) || (puVar6 = *(undefined8 **)(lVar5 + 0x218), puVar6 == (undefined8 *)0x0)) {
      puVar6 = (undefined8 *)&dummy_dma_ops;
    }
    iVar2 = dma_alloc_from_coherent(lVar5,param_2,param_4,&local_8);
    if (iVar2 != 0) {
      return local_8;
    }
    if ((code *)*puVar6 == (code *)0x0) {
      return 0;
    }
    uVar4 = (*(code *)*puVar6)(lVar5,param_2,param_4,param_3,0);
  }
  return uVar4;
}

