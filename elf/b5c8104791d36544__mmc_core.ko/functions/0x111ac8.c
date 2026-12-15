// 功能：功能未能确认；可见对 _mcount、kthread_stop 的调用。
// rea decompile_all
// name: sdio_release_irq
// address: 0x111ac8
// body: available
// range: 0x111ac8-0x111b9b inclusive
// range: 0x111ba0-0x111bc3 inclusive
// range: 0x111bc8-0x111bcb inclusive
// range: 0x111bd0-0x111be3 inclusive
// range: 0x111be8-0x111beb inclusive
// range: 0x111bf0-0x111bf3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sdio_release_irq(long *param_1)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  byte local_1;
  
  _mcount();
  if (param_1 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x111bc4);
    (*pcVar3)();
  }
  plVar5 = (long *)*param_1;
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x111bcc);
    (*pcVar3)();
  }
  if (param_1[0x57] != 0) {
    param_1[0x57] = 0;
    lVar6 = *plVar5;
    if ((*(byte *)(lVar6 + 0x350) >> 1 & 1) == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0x111bec);
      (*pcVar3)();
    }
    if (*(int *)(lVar6 + 0x454) == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0x111bf4);
      (*pcVar3)();
    }
    iVar4 = *(int *)(lVar6 + 0x454) + -1;
    *(int *)(lVar6 + 0x454) = iVar4;
    if (iVar4 == 0) {
      if ((*(uint *)(lVar6 + 0x318) >> 0x11 & 1) == 0) {
        *(undefined4 *)(lVar6 + 0x464) = 1;
        kthread_stop(*(undefined8 *)(lVar6 + 0x458));
      }
      else if ((*(uint *)(lVar6 + 0x314) >> 3 & 1) != 0) {
        (**(code **)(*(long *)(lVar6 + 0x2c0) + 0x30))(lVar6,0);
      }
    }
    FUN_00111888(*param_1);
    plVar5 = (long *)*param_1;
  }
  iVar4 = mmc_io_rw_direct(plVar5,0,0,4,0,&local_1);
  if (iVar4 == 0) {
    uVar2 = (uint)local_1 & (1 << (ulong)(*(uint *)(param_1 + 0x58) & 0x1f) ^ 0xffffffffU);
    local_1 = (byte)uVar2;
    uVar1 = uVar2 & 0xfe;
    if ((uVar2 & 0xfe) == 0) {
      local_1 = 0;
    }
    else {
      uVar1 = uVar2;
    }
    mmc_io_rw_direct(*param_1,1,0,4,uVar1,0);
  }
  return;
}

