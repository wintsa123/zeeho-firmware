// 功能：功能未能确认；可见对 _mcount、kfree 的调用。
// rea decompile_all
// name: hcd_buffer_free
// address: 0x114100
// body: available
// range: 0x114100-0x1141f3 inclusive
// range: 0x1141f8-0x114213 inclusive
// range: 0x114218-0x114243 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void hcd_buffer_free(long *param_1,ulong param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined *puVar8;
  
  _mcount();
  if (param_3 != 0) {
    lVar7 = *param_1;
    if ((*(long *)(lVar7 + 0x1d8) == 0) && ((*(uint *)(param_1[0x21] + 0x20) >> 1 & 1) == 0)) {
      kfree(param_3);
    }
    else {
      lVar5 = 0;
      do {
        lVar1 = lVar5 + 1;
        if (param_2 <= (ulong)(&DAT_00126c88)[lVar5]) {
          dma_pool_free(param_1[(long)(int)lVar5 + 0x40],param_3,param_4);
          return;
        }
        lVar5 = lVar1;
      } while (lVar1 != 4);
      if ((lVar7 == 0) || (puVar8 = *(undefined **)(lVar7 + 0x218), puVar8 == (undefined *)0x0)) {
        puVar8 = &dummy_dma_ops;
      }
      uVar2 = daif;
      if (((uint)uVar2 >> 7 & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0x114244);
        (*pcVar3)();
      }
      uVar6 = param_2 - 1 >> 0xc;
      if (uVar6 == 0) {
        iVar4 = dma_release_from_coherent(lVar7,0,param_3);
      }
      else {
        iVar4 = dma_release_from_coherent(lVar7,0x40 - (int)LZCOUNT(uVar6),param_3);
      }
      if ((iVar4 == 0) && (*(code **)(puVar8 + 8) != (code *)0x0)) {
        (**(code **)(puVar8 + 8))(lVar7,param_2,param_3,param_4,0);
      }
    }
  }
  return;
}

