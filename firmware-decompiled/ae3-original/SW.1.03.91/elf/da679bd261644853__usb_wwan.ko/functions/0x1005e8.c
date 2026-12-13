// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: usb_wwan_write
// address: 0x1005e8
// body: available
// range: 0x1005e8-0x100663 inclusive
// range: 0x100668-0x10077b inclusive
// range: 0x100780-0x1008db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8429c79717191fb4005625135f453433c01c91f7a8cb656532cb8ccffdd2bea
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usb_wwan_write(undefined8 param_1,long *param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  undefined1 *puVar10;
  undefined1 *puVar9;
  long lVar11;
  long *plVar12;
  
  _mcount();
  lVar6 = param_2[0x70];
  lVar11 = *(long *)(*param_2 + 0x90);
  if (DAT_00101c80 == 0) {
LAB_0010063c:
    if (param_4 < 1) {
      return 0;
    }
  }
  else {
    lVar4 = param_2[0x66];
    if (lVar4 == 0) {
      lVar4 = param_2[0x5e];
    }
    printk("%s enter usb_wwan_write %d chars\n",lVar4,param_4);
    if (DAT_00101c80 == 0) goto LAB_0010063c;
    lVar4 = param_2[0x66];
    if (lVar4 == 0) {
      lVar4 = param_2[0x5e];
    }
    printk("%s send: ",lVar4);
    if (0 < param_4) {
      puVar10 = param_3;
      do {
        puVar9 = puVar10 + 1;
        printk(&DAT_00101770,*puVar10);
        puVar10 = puVar9;
      } while (puVar9 != param_3 + (ulong)(param_4 - 1) + 1);
    }
    iVar8 = 0;
    printk(&DAT_00101768);
    if (param_4 < 1) goto LAB_00100750;
  }
  lVar4 = lVar6 + 0x80;
  iVar5 = 0;
  plVar12 = (long *)(lVar6 + 0xd8);
  iVar8 = param_4;
  do {
    while( true ) {
      lVar7 = plVar12[-0x13];
      iVar1 = test_and_set_bit(iVar5,lVar4);
      if (iVar1 != 0) break;
      iVar1 = usb_autopm_get_interface_async(*(undefined8 *)(*param_2 + 0x10));
      if (iVar1 < 0) {
        iVar8 = param_4 - iVar8;
        clear_bit(iVar5,lVar4);
        goto LAB_00100750;
      }
      iVar1 = iVar8;
      if (0x1000 < iVar8) {
        iVar1 = 0x1000;
      }
      memcpy(*(void **)(lVar7 + 0x68),param_3,(long)iVar1);
      *(int *)(lVar7 + 0x88) = iVar1;
      uVar3 = _raw_spin_lock_irqsave(lVar11);
      if ((*(byte *)(lVar11 + 4) & 1) == 0) {
        *(int *)(lVar11 + 8) = *(int *)(lVar11 + 8) + 1;
        _raw_spin_unlock_irqrestore(lVar11,uVar3);
        iVar2 = usb_submit_urb(lVar7,0x2080020);
        if (iVar2 != 0) {
          iVar8 = param_4 - iVar8;
          dev_err(param_2 + 0x5c,"%s: submit urb %d failed: %d\n","usb_wwan_write",iVar5,iVar2);
          clear_bit(iVar5,lVar4);
          uVar3 = _raw_spin_lock_irqsave(lVar11);
          *(int *)(lVar11 + 8) = *(int *)(lVar11 + 8) + -1;
          _raw_spin_unlock_irqrestore(lVar11,uVar3);
          usb_autopm_put_interface_async(*(undefined8 *)(*param_2 + 0x10));
          goto LAB_00100750;
        }
      }
      else {
        usb_anchor_urb(lVar7,lVar6 + 0x88);
        _raw_spin_unlock_irqrestore(lVar11,uVar3);
      }
      iVar8 = iVar8 - iVar1;
      iVar5 = iVar5 + 1;
      param_3 = param_3 + iVar1;
      *plVar12 = _jiffies;
      plVar12 = plVar12 + 1;
      if (iVar8 < 1 || 3 < iVar5) goto LAB_00100748;
    }
    if (-1 < (_jiffies - *plVar12) + -0x9c4) {
      usb_unlink_urb(lVar7);
    }
    iVar5 = iVar5 + 1;
    plVar12 = plVar12 + 1;
  } while (0 < iVar8 && iVar5 < 4);
LAB_00100748:
  iVar8 = param_4 - iVar8;
LAB_00100750:
  if (DAT_00101c80 != 0) {
    lVar6 = param_2[0x66];
    if (lVar6 == 0) {
      lVar6 = param_2[0x5e];
    }
    printk("%s exit usb_wwan_write %d chars\n",lVar6,iVar8);
  }
  return iVar8;
}

