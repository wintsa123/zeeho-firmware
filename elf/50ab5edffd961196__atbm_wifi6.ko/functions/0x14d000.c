// 功能：功能未能确认；可见对 _mcount、atbm_wifi_bt_comb_get 的调用。
// rea decompile_all
// name: atbm_load_wifi_bt_firmware
// address: 0x14d000
// body: available
// range: 0x14d000-0x14d09b inclusive
// range: 0x14d0a0-0x14d263 inclusive
// range: 0x14d268-0x14d29f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 atbm_load_wifi_bt_firmware(long param_1)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  char *pcVar4;
  
  _mcount();
  cVar1 = *(char *)(param_1 + 0x38);
  if (cVar1 == '\x01') {
    iVar3 = atbm_wifi_bt_comb_get();
    if (iVar3 == 0) {
      printk(&DAT_002bfa40,atbm_log);
      *(undefined4 *)(param_1 + 0x10) = 0;
      pcVar4 = (char *)&DAT_001805a8;
      *(undefined **)(param_1 + 0x20) = &DAT_001b8ab0;
      *(undefined **)(param_1 + 0x28) = &DAT_001d8ab0;
      *(undefined4 *)(param_1 + 8) = 0x20000;
      *(undefined4 *)(param_1 + 0xc) = 0x9000;
      iVar3 = 0;
      *(undefined4 **)(param_1 + 0x30) = &he_loops;
    }
    else {
      printk(&DAT_002bfa18,atbm_log);
      pcVar4 = "x654xX";
      *(undefined4 *)(param_1 + 8) = 0x20000;
      *(undefined4 *)(param_1 + 0xc) = 0x9000;
      iVar3 = 0xf4e4;
      *(undefined4 *)(param_1 + 0x10) = 0xf4e4;
      *(undefined **)(param_1 + 0x20) = &DAT_0018fab0;
      *(undefined **)(param_1 + 0x28) = &DAT_001afab0;
      *(undefined **)(param_1 + 0x30) = &DAT_001805c8;
    }
  }
  else if (cVar1 == '\0') {
    iVar3 = atbm_wifi_bt_comb_get();
    if (iVar3 == 0) {
      printk(&DAT_002bfad0,atbm_log);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined **)(param_1 + 0x20) = &DAT_00280fd8;
      *(undefined **)(param_1 + 0x28) = &DAT_002a0fd8;
      iVar3 = 0;
      pcVar4 = (char *)&DAT_00180568;
      *(undefined4 *)(param_1 + 8) = 0x20000;
      *(undefined4 *)(param_1 + 0xc) = 0xa000;
      *(undefined4 **)(param_1 + 0x30) = &he_loops;
    }
    else {
      printk(&DAT_002bfaa8,atbm_log);
      iVar3 = 0x10000;
      *(undefined4 *)(param_1 + 8) = 0x20000;
      *(undefined4 *)(param_1 + 0xc) = 0x10000;
      *(undefined4 *)(param_1 + 0x10) = 0x10000;
      *(undefined **)(param_1 + 0x20) = &DAT_00250fd8;
      *(undefined **)(param_1 + 0x28) = &DAT_00270fd8;
      *(undefined **)(param_1 + 0x30) = &DAT_00240fd8;
      pcVar4 = "x654xX";
    }
  }
  else {
    if (cVar1 != '\x02') {
      printk(&DAT_002bfaf0,atbm_log);
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0x14d09c);
      (*pcVar2)();
    }
    iVar3 = atbm_wifi_bt_comb_get();
    if (iVar3 == 0) {
      printk(&DAT_002bfa88,atbm_log);
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined **)(param_1 + 0x20) = &DAT_00217fd8;
      *(undefined **)(param_1 + 0x28) = &DAT_00237fd8;
      iVar3 = 0;
      pcVar4 = (char *)&DAT_00180588;
      *(undefined4 *)(param_1 + 8) = 0x20000;
      *(undefined4 *)(param_1 + 0xc) = 0x9000;
      *(undefined4 **)(param_1 + 0x30) = &he_loops;
    }
    else {
      printk(&DAT_002bfa60,atbm_log);
      iVar3 = 0xd524;
      pcVar4 = "x654xX";
      *(undefined4 *)(param_1 + 8) = 0x20000;
      *(undefined4 *)(param_1 + 0xc) = 0x9000;
      *(undefined4 *)(param_1 + 0x10) = 0xd524;
      *(undefined **)(param_1 + 0x20) = &DAT_001eefd8;
      *(undefined **)(param_1 + 0x28) = &DAT_0020efd8;
      *(undefined **)(param_1 + 0x30) = &DAT_001e1ab0;
    }
  }
  if (*(int *)((long)pcVar4 + 0x10) != iVar3) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x14d264);
    (*pcVar2)();
  }
  if (*(int *)pcVar4 == 0x34353678) {
    iVar3 = *(int *)((long)pcVar4 + 0x14);
    *(int *)(param_1 + 0x14) = iVar3;
    printk("atbm_load_wifi_bt_firmware: fwhdr->flags %x sram_addr %x,chip_cat %d\n",*(int *)pcVar4,
           iVar3,*(undefined1 *)(param_1 + 0x38));
    return 0;
  }
  if (iVar3 != 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0x14d2a0);
    (*pcVar2)();
  }
  *(undefined4 *)(param_1 + 0x14) = 0x9018000;
  printk("atbm_load_wifi_bt_firmware: fwhdr->flags %x sram_addr %x,chip_cat %d\n",*(int *)pcVar4,
         0x9018000,*(undefined1 *)(param_1 + 0x38));
  return 0;
}

