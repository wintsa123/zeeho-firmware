// 功能：功能未能确认；可见对 _mcount、seq_puts 的调用。
// rea decompile_all
// name: FUN_00101fd8
// address: 0x101fd8
// body: available
// range: 0x101fd8-0x10212b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0722c940b2c26c4eaf537129e96390a9c80abf29e75ebde0089d76cfe61a4692
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00101fd8(undefined8 param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined *extraout_x1;
  undefined *extraout_x1_00;
  undefined *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  int iVar6;
  char acStack_28 [40];
  
  _mcount();
  seq_puts(param_1,"usbserinfo:1.0 driver:2.0\n");
  puVar3 = extraout_x1;
  iVar6 = 0;
  do {
    puVar2 = (undefined8 *)usb_serial_port_get_by_minor(iVar6,puVar3);
    iVar1 = iVar6 + 1;
    puVar3 = &DAT_00104428;
    if (puVar2 != (undefined8 *)0x0) {
      plVar5 = (long *)*puVar2;
      seq_printf(param_1,&DAT_00104428,iVar6);
      puVar4 = (undefined8 *)plVar5[1];
      if (puVar4[7] != 0) {
        seq_printf(param_1," module:%s",puVar4[7] + 0x18);
        puVar4 = (undefined8 *)plVar5[1];
      }
      seq_printf(param_1," name:\"%s\"",*puVar4);
      seq_printf(param_1," vendor:%04x product:%04x",*(undefined2 *)(*plVar5 + 0x350),
                 *(undefined2 *)(*plVar5 + 0x352));
      seq_printf(param_1," num_ports:%d",*(undefined1 *)((long)plVar5 + 0x19));
      seq_printf(param_1," port:%d",*(undefined1 *)(puVar2 + 0x2f));
      snprintf(acStack_28,0x28,"usb-%s-%s",*(char **)(*(long *)(*plVar5 + 0x40) + 0x10),
               (char *)(*plVar5 + 4));
      seq_printf(param_1," path:%s",acStack_28);
      seq_putc(param_1,10);
      usb_serial_put(plVar5);
      mutex_unlock(plVar5 + 0xd);
      puVar3 = extraout_x1_00;
    }
    iVar6 = iVar1;
  } while (iVar1 != 0x200);
  return 0;
}

