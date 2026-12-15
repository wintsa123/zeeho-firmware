// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irq 的调用。
// rea decompile_all
// name: usb_wwan_resume
// address: 0x100928
// body: available
// range: 0x100928-0x100b13 inclusive
// range: 0x100b18-0x100b97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8429c79717191fb4005625135f453433c01c91f7a8cb656532cb8ccffdd2bea
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 usb_wwan_resume(long param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  undefined8 *puVar15;
  long lVar16;
  int local_c;
  
  _mcount();
  lVar6 = *(long *)(param_1 + 0x90);
  _raw_spin_lock_irq();
  uVar9 = (uint)*(byte *)(param_1 + 0x19);
  if (*(byte *)(param_1 + 0x19) == 0) {
    *(byte *)(lVar6 + 4) = *(byte *)(lVar6 + 4) & 0xfe;
    _raw_spin_unlock_irq(lVar6);
    return 0;
  }
  puVar15 = (undefined8 *)(param_1 + 0x20);
  iVar14 = 0;
  local_c = 0;
  do {
    plVar11 = (long *)*puVar15;
    if ((plVar11[0x1f] & 1U) != 0) {
      plVar2 = plVar11 + 0x5c;
      lVar16 = plVar11[0x70];
      if (plVar11[0x31] == 0) {
        lVar13 = lVar16;
      }
      else {
        iVar3 = usb_submit_urb(plVar11[0x31],0x2080020);
        if (iVar3 != 0) {
          local_c = local_c + 1;
          dev_err(plVar2,"%s: submit int urb failed: %d\n","usb_wwan_resume",iVar3);
        }
        lVar13 = plVar11[0x70];
      }
      lVar7 = *plVar11;
      iVar3 = 0;
      lVar12 = *(long *)(lVar7 + 0x90);
LAB_001009d4:
      lVar8 = usb_get_from_anchor(lVar13 + 0x88);
      if (lVar8 != 0) {
        while (iVar4 = usb_submit_urb(lVar8,0x2080020), iVar4 == 0) {
          *(int *)(lVar12 + 8) = *(int *)(lVar12 + 8) + 1;
          lVar8 = usb_get_from_anchor(lVar13 + 0x88);
          if (lVar8 == 0) goto LAB_00100a0c;
        }
        iVar3 = iVar3 + 1;
        dev_err(plVar2,"%s: submit urb failed: %d\n","usb_wwan_submit_delayed_urbs",iVar4);
        plVar11 = (long *)(lVar13 + 0x40);
        iVar4 = 0;
        do {
          lVar10 = *plVar11;
          plVar11 = plVar11 + 1;
          if (lVar8 == lVar10) {
            clear_bit(iVar4,lVar13 + 0x80);
            usb_autopm_put_interface_async(*(undefined8 *)(lVar7 + 0x10));
            goto LAB_001009d4;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 != 4);
        usb_autopm_put_interface_async(*(undefined8 *)(lVar7 + 0x10));
        goto LAB_001009d4;
      }
LAB_00100a0c:
      lVar13 = 0;
      if (iVar3 != 0) {
        local_c = local_c + 1;
      }
      do {
        puVar1 = (undefined8 *)(lVar16 + lVar13);
        lVar13 = lVar13 + 8;
        iVar3 = usb_submit_urb(*puVar1,0x2080020);
        if (iVar3 < 0) {
          local_c = local_c + 1;
          dev_err(plVar2,"%s: submit read urb %d failed: %d\n","usb_wwan_resume",iVar14,iVar3);
        }
      } while (lVar13 != 0x20);
      uVar9 = (uint)*(byte *)(param_1 + 0x19);
    }
    iVar14 = iVar14 + 1;
    puVar15 = puVar15 + 1;
    if ((int)uVar9 <= iVar14) {
      *(byte *)(lVar6 + 4) = *(byte *)(lVar6 + 4) & 0xfe;
      _raw_spin_unlock_irq(lVar6);
      uVar5 = 0;
      if (local_c != 0) {
        uVar5 = 0xfffffffb;
      }
      return uVar5;
    }
  } while( true );
}

