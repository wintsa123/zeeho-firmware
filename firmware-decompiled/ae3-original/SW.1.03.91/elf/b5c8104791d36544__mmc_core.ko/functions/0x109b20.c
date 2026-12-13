// 功能：功能未能确认；可见对 _mcount、mmc_set_bus_mode 的调用。
// rea decompile_all
// name: mmc_attach_mmc
// address: 0x109b20
// body: available
// range: 0x109b20-0x109b6b inclusive
// range: 0x109b70-0x109c3b inclusive
// range: 0x109c40-0x109c43 inclusive
// range: 0x109c48-0x109c4b inclusive
// range: 0x109c50-0x109c7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong mmc_attach_mmc(long param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined4 local_4;
  
  _mcount();
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x109c44);
    (*pcVar1)();
  }
  if ((*(byte *)(param_1 + 0x350) >> 1 & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x109c4c);
    (*pcVar1)();
  }
  if ((*(uint *)(param_1 + 0x314) >> 4 & 1) == 0) {
    mmc_set_bus_mode(param_1,1);
  }
  uVar4 = mmc_send_op_cond(param_1,0,&local_4);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  mmc_attach_bus(param_1,&PTR_FUN_00114328);
  if (*(int *)(param_1 + 0x2e8) != 0) {
    *(int *)(param_1 + 0x2dc) = *(int *)(param_1 + 0x2e8);
  }
  if ((*(uint *)(param_1 + 0x314) >> 4 & 1) != 0) {
    uVar3 = mmc_spi_read_ocr(param_1,1,&local_4);
    uVar4 = (ulong)uVar3;
    if (uVar3 != 0) goto LAB_00109c18;
  }
  iVar2 = mmc_select_voltage(param_1,local_4);
  if (iVar2 == 0) {
    uVar4 = 0xffffffea;
  }
  else {
    uVar3 = FUN_00107c00(param_1,iVar2,0);
    uVar4 = (ulong)uVar3;
    if (uVar3 == 0) {
      mmc_release_host(param_1);
      uVar3 = mmc_add_card(*(undefined8 *)(param_1 + 0x3a0));
      uVar4 = (ulong)uVar3;
      if (uVar3 == 0) {
        __mmc_claim_host(param_1,0);
        return 0;
      }
      mmc_remove_card(*(undefined8 *)(param_1 + 0x3a0));
      __mmc_claim_host(param_1,0);
      *(undefined8 *)(param_1 + 0x3a0) = 0;
    }
  }
LAB_00109c18:
  mmc_detach_bus(param_1);
  lVar5 = *(long *)(param_1 + 0x58);
  if (lVar5 == 0) {
    lVar5 = *(long *)(param_1 + 0x18);
  }
  printk(&DAT_00117230,lVar5,uVar4);
  return uVar4;
}

