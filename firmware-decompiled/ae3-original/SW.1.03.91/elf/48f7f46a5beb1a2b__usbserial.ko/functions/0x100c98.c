// 功能：功能未能确认；可见对 _mcount、kmem_cache_alloc_trace 的调用。
// rea decompile_all
// name: usb_serial_register_drivers
// address: 0x100c98
// body: available
// range: 0x100c98-0x100e4b inclusive
// range: 0x100e50-0x100edb inclusive
// range: 0x100ee0-0x100eeb inclusive
// range: 0x100ef0-0x100efb inclusive
// range: 0x100f00-0x100f0b inclusive
// range: 0x100f10-0x100f1b inclusive
// range: 0x100f20-0x100f2b inclusive
// range: 0x100f30-0x100f3b inclusive
// range: 0x100f40-0x100f4b inclusive
// range: 0x100f50-0x100f6b inclusive
// range: 0x100f70-0x100f7b inclusive
// range: 0x100f80-0x100f8b inclusive
// range: 0x100f90-0x100faf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0722c940b2c26c4eaf537129e96390a9c80abf29e75ebde0089d76cfe61a4692
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usb_serial_register_drivers(long *param_1,undefined8 param_2,undefined8 param_3)

{
  long *plVar1;
  undefined *puVar2;
  code *pcVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  
  _mcount();
  puVar5 = (undefined8 *)kmem_cache_alloc_trace(_DAT_00105378,0x24080c0,0xf0);
  if (puVar5 == (undefined8 *)0x0) {
    iVar4 = -0xc;
  }
  else {
    lVar6 = *param_1;
    *(byte *)(puVar5 + 0x1d) = *(byte *)(puVar5 + 0x1d) | 3;
    *puVar5 = param_2;
    puVar5[1] = FUN_001013e8;
    puVar5[2] = 0x1012d0;
    puVar5[4] = usb_serial_suspend;
    puVar5[5] = usb_serial_resume;
    if (lVar6 != 0) {
      if (*(long *)(lVar6 + 0x118) == 0) {
        plVar7 = param_1;
        do {
          plVar7 = plVar7 + 1;
          if (*plVar7 == 0) goto LAB_00100d38;
        } while (*(long *)(*plVar7 + 0x118) == 0);
      }
      puVar5[6] = FUN_00100870;
    }
LAB_00100d38:
    iVar4 = usb_register_driver(puVar5,&__this_module,"usbserial");
    if (iVar4 == 0) {
      lVar6 = *param_1;
      if (lVar6 == 0) {
LAB_00100eac:
        puVar5[9] = param_3;
        driver_attach(puVar5 + 0xd);
        return 0;
      }
      plVar7 = param_1;
      while( true ) {
        *(undefined8 **)(lVar6 + 0xa0) = puVar5;
        plVar8 = (long *)*plVar7;
        iVar4 = usb_disabled();
        if (iVar4 != 0) {
          iVar4 = -0x13;
          goto LAB_00100e58;
        }
        if (*plVar8 == 0) {
          *plVar8 = plVar8[5];
        }
        if (plVar8[0x14] == 0) {
          printk("Serial driver %s has no usb_driver\n",*plVar8);
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0x100fb0);
          (*pcVar3)();
        }
        if (plVar8[0x24] == 0) {
          plVar8[0x24] = (long)usb_serial_generic_open;
        }
        if (plVar8[0x26] == 0) {
          plVar8[0x26] = (long)usb_serial_generic_write;
        }
        if (plVar8[0x25] == 0) {
          plVar8[0x25] = (long)usb_serial_generic_close;
        }
        if (plVar8[0x27] == 0) {
          plVar8[0x27] = (long)usb_serial_generic_write_room;
        }
        if (plVar8[0x2b] == 0) {
          plVar8[0x2b] = (long)usb_serial_generic_chars_in_buffer;
        }
        if ((plVar8[0x2d] != 0) && (plVar8[0x2c] == 0)) {
          plVar8[0x2c] = (long)usb_serial_generic_wait_until_sent;
        }
        if (plVar8[0x39] == 0) {
          plVar8[0x39] = (long)usb_serial_generic_read_bulk_callback;
        }
        if (plVar8[0x3a] == 0) {
          plVar8[0x3a] = (long)usb_serial_generic_write_bulk_callback;
        }
        if (plVar8[0x3b] == 0) {
          plVar8[0x3b] = (long)usb_serial_generic_process_read_urb;
        }
        if (plVar8[0x3c] == 0) {
          plVar8[0x3c] = (long)usb_serial_generic_prepare_write_buffer;
        }
        mutex_lock(&DAT_001048e0);
        puVar2 = PTR_LOOP_00104908;
        plVar1 = (long *)(PTR_LOOP_00104908 + 8);
        PTR_LOOP_00104908 = (undefined *)(plVar8 + 3);
        *plVar1 = (long)(plVar8 + 3);
        plVar8[3] = (long)puVar2;
        plVar8[4] = (long)&PTR_LOOP_00104908;
        iVar4 = usb_serial_bus_register(plVar8);
        if (iVar4 != 0) break;
        printk(&DAT_001042c0,*plVar8);
        mutex_unlock(&DAT_001048e0);
        plVar7 = plVar7 + 1;
        lVar6 = *plVar7;
        if (lVar6 == 0) goto LAB_00100eac;
      }
      printk(&DAT_00104288,iVar4,*plVar8);
      lVar6 = plVar8[3];
      plVar1 = (long *)plVar8[4];
      *(long **)(lVar6 + 8) = plVar1;
      *plVar1 = lVar6;
      plVar8[3] = -0x2152ffffffffff00;
      plVar8[4] = -0x2152fffffffffe00;
      mutex_unlock(&DAT_001048e0);
LAB_00100e58:
      while (param_1 < plVar7) {
        plVar7 = plVar7 + -1;
        FUN_00100c08(*plVar7);
      }
      usb_deregister(puVar5);
    }
    kfree(puVar5);
  }
  return iVar4;
}

