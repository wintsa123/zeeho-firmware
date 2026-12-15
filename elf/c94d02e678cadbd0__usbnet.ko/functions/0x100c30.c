// 功能：功能未能确认；可见对 _mcount、usb_autopm_get_interface 的调用。
// rea decompile_all
// name: usbnet_open
// address: 0x100c30
// body: available
// range: 0x100c30-0x100dab inclusive
// range: 0x100db0-0x100dfb inclusive
// range: 0x100e00-0x100e0b inclusive
// range: 0x100e10-0x100e33 inclusive
// range: 0x100e38-0x100e57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 571da3ee846eb4db867708feb060521df9151d3caf4b9adccdb4d7690221b606
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int usbnet_open(long param_1)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  
  lVar1 = param_1 + 0x880;
  _mcount();
  puVar3 = *(undefined8 **)(param_1 + 0x890);
  iVar5 = usb_autopm_get_interface(*(undefined8 *)(param_1 + 0x888));
  if (iVar5 < 0) {
    if ((*(uint *)(param_1 + 0x950) >> 5 & 1) == 0) {
      return iVar5;
    }
    netdev_info(*(undefined8 *)(param_1 + 0x948),"resumption fail (%d) usbnet usb-%s-%s, %s\n",iVar5
                ,*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x880) + 0x40) + 0x10),
                *(long *)(param_1 + 0x880) + 4,*puVar3);
    return iVar5;
  }
  if ((code *)puVar3[4] != (code *)0x0) {
    iVar5 = (*(code *)puVar3[4])(lVar1);
    if (iVar5 < 0) {
      if ((*(uint *)(param_1 + 0x950) >> 5 & 1) != 0) {
        netdev_info(*(undefined8 *)(param_1 + 0x948),"open reset fail (%d) usbnet usb-%s-%s, %s\n",
                    iVar5,*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x880) + 0x40) + 0x10),
                    *(long *)(param_1 + 0x880) + 4,*puVar3);
      }
      goto LAB_00100d28;
    }
  }
  usbnet_update_max_qlen(lVar1);
  if ((code *)puVar3[6] != (code *)0x0) {
    iVar5 = (*(code *)puVar3[6])(lVar1);
    if (iVar5 < 0) goto LAB_00100d28;
  }
  if (*(long *)(param_1 + 0xa20) != 0) {
    iVar5 = usbnet_status_start(lVar1,0x24000c0);
    if (iVar5 < 0) {
      if ((*(uint *)(param_1 + 0x950) >> 5 & 1) != 0) {
        netdev_err(*(undefined8 *)(param_1 + 0x948),"intr submit %d\n",iVar5);
      }
      goto LAB_00100d28;
    }
  }
  lVar2 = param_1 + 0xad8;
  set_bit(7,lVar2);
  clear_bit(0,*(long *)(param_1 + 0x400) + 0x90);
  if ((*(uint *)(param_1 + 0x950) >> 5 & 1) != 0) {
    uVar4 = *(uint *)(*(long *)(param_1 + 0x890) + 8);
    if ((uVar4 & 1) == 0) {
      if ((uVar4 >> 1 & 1) == 0) {
        if ((uVar4 >> 2 & 1) == 0) {
          if ((uVar4 >> 3 & 1) == 0) {
            if ((uVar4 >> 6 & 1) == 0) {
              pcVar7 = "simple";
            }
            else {
              pcVar7 = "ASIX";
            }
          }
          else {
            pcVar7 = "RNDIS";
          }
        }
        else {
          pcVar7 = "Zaurus";
        }
      }
      else {
        pcVar7 = "GeneSys";
      }
    }
    else {
      pcVar7 = "NetChip";
    }
    netdev_info(*(long *)(param_1 + 0x948),
                "open: enable queueing (rx %d, tx %d) mtu %d %s framing\n",
                *(undefined2 *)(param_1 + 0x8ec),*(undefined2 *)(param_1 + 0x8ee),
                *(undefined4 *)(*(long *)(param_1 + 0x948) + 0x240),pcVar7);
  }
  *(undefined1 *)(param_1 + 0x8e9) = 0;
  *(undefined1 *)(param_1 + 0x8ea) = 0;
  clear_bit(10,lVar2);
  iVar6 = test_and_set_bit(0,param_1 + 0xa98);
  if (iVar6 == 0) {
    __tasklet_schedule(param_1 + 0xa90);
  }
  if ((code *)puVar3[7] == (code *)0x0) {
    return iVar5;
  }
  iVar5 = (*(code *)puVar3[7])(lVar1,1);
  if (iVar5 < 0) {
    set_bit(9,lVar2);
    return 0;
  }
LAB_00100d28:
  usb_autopm_put_interface(*(undefined8 *)(param_1 + 0x888));
  return iVar5;
}

