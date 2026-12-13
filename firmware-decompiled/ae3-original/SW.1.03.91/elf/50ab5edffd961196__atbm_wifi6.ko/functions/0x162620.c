// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_rx_multi_rx
// address: 0x162620
// body: available
// range: 0x162620-0x1626f7 inclusive
// range: 0x162700-0x162703 inclusive
// range: 0x162708-0x16271b inclusive
// range: 0x162720-0x16275b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_rx_multi_rx(long param_1)

{
  ushort uVar1;
  ushort uVar2;
  code *pcVar3;
  char cVar4;
  long lVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ushort *puVar10;
  
  _mcount();
  puVar6 = *(ushort **)(*(long *)(param_1 + 8) + 200);
  uVar1 = puVar6[5];
  puVar10 = puVar6 + 4;
  uVar9 = (uint)(byte)puVar6[2];
  uVar2 = puVar6[4];
  uVar8 = *puVar6 - 8;
  *(undefined4 *)(param_1 + 0x28) = 0x804;
  do {
    uVar7 = (uint)uVar2;
    if (uVar8 < uVar7) {
      printk(&DAT_002c1f90,atbm_log,*(undefined4 *)(*(long *)(param_1 + 8) + 0x78),uVar7);
      break;
    }
    if ((uVar1 & 0xd3f) != 0x804) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0x162704);
      (*pcVar3)();
    }
    *(ushort **)(param_1 + 0x20) = puVar10;
    if ((*(char *)(param_1 + 0x18) != '\0') && (cVar4 = FUN_00162370(param_1), cVar4 == '\0')) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0x1626f8);
      (*pcVar3)();
    }
    lVar5 = atbm_rx_alloc_frame(param_1);
    if (lVar5 == 0) {
      printk(&DAT_002c1fb0,atbm_log,uVar7 + 0x10);
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0x16271c);
      (*pcVar3)();
    }
    (**(code **)(param_1 + 0x10))(param_1,lVar5);
    uVar9 = uVar9 - 1;
    uVar7 = uVar7 + 0x3f & 0xfffffffc;
    puVar10 = (ushort *)((long)puVar10 + (ulong)uVar7);
    uVar8 = uVar8 - uVar7;
    uVar1 = puVar10[1];
    uVar2 = *puVar10;
  } while (0 < (int)uVar9);
  if (uVar9 != 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x16275c);
    (*pcVar3)();
  }
  return;
}

