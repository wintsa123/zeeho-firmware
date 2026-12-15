// 功能：功能未能确认；可见对 _mcount、set_bit 的调用。
// rea decompile_all
// name: usb_stor_probe2
// address: 0x103220
// body: available
// range: 0x103220-0x1032a3 inclusive
// range: 0x1032a8-0x103473 inclusive
// range: 0x103478-0x1034ab inclusive
// range: 0x1034b0-0x103537 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 87e13ae6a364ec097e3c6690423dfee92a37dba3447eca7f5ca519f4faecd0d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong usb_stor_probe2(long param_1)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  code *pcVar7;
  int *piVar8;
  long lVar9;
  char *param3;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  
  _mcount();
  if ((*(code **)(param_1 + 0x88) == (code *)0x0) || (*(long *)(param_1 + 0x98) == 0)) {
    uVar13 = 0xfffffffa;
    goto LAB_00103458;
  }
  lVar12 = *(long *)(param_1 + 0x30);
  uVar4 = (uint)*(ulong *)(param_1 + 0x40);
  if ((uVar4 >> 2 & 1) == 0) {
    *(undefined4 *)(param_1 + -0x624) = 1;
    if (*(code **)(param_1 + 0x88) == usb_stor_Bulk_transport) {
      *(byte *)(param_1 + -0x5b8) = *(byte *)(param_1 + -0x5b8) | 1;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x7e) = 7;
    *(undefined4 *)(param_1 + -0x610) = 7;
  }
  if ((*(ulong *)(param_1 + 0x40) & 1) != 0) {
    *(undefined1 *)(param_1 + 0x7e) = 0;
  }
  lVar6 = *(long *)(lVar12 + 8);
  uVar3 = (uint)*(byte *)(lVar6 + 4);
  if (uVar3 != 0) {
    lVar6 = *(long *)(lVar6 + 0x18);
    lVar9 = 0;
    lVar10 = 0;
    lVar11 = 0;
    lVar1 = lVar6 + ((ulong)(uVar3 - 1) + 1) * 0x50;
LAB_001032cc:
    do {
      bVar2 = *(byte *)(lVar6 + 3) & 3;
      if (bVar2 == 2) {
        if (-1 < *(char *)(lVar6 + 2)) {
          if (lVar10 == 0) {
            lVar10 = lVar6;
          }
          lVar6 = lVar6 + 0x50;
          if (lVar1 == lVar6) break;
          goto LAB_001032cc;
        }
        if (lVar11 == 0) {
          lVar11 = lVar6;
        }
      }
      else if ((bVar2 == 3) && (*(char *)(lVar6 + 2) < '\0' && lVar9 == 0)) {
        lVar9 = lVar6;
      }
      lVar6 = lVar6 + 0x50;
    } while (lVar1 != lVar6);
    if ((lVar11 != 0 && lVar10 != 0) && (*(char *)(param_1 + 0x7d) != '\0' || lVar9 != 0)) {
      piVar8 = *(int **)(param_1 + 0x28);
      *(uint *)(param_1 + 0x58) = *piVar8 << 8 | 0x80000000;
      *(uint *)(param_1 + 0x5c) = *piVar8 << 8 | 0x80000080;
      *(uint *)(param_1 + 0x50) = (*(byte *)(lVar10 + 2) & 0xf) << 0xf | *piVar8 << 8 | 0xc0000000U;
      *(uint *)(param_1 + 0x54) = (*(byte *)(lVar11 + 2) & 0xf) << 0xf | *piVar8 << 8 | 0xc0000080U;
      if (lVar9 != 0) {
        *(uint *)(param_1 + 0x60) = (*(byte *)(lVar9 + 2) & 0xf) << 0xf | *piVar8 << 8 | 0x40000080U
        ;
        *(undefined1 *)(param_1 + 0x80) = *(undefined1 *)(lVar9 + 6);
      }
      if ((uVar4 >> 0x14 & 1) != 0) {
        set_bit(7,param_1 + 0x48);
      }
      lVar6 = usb_alloc_urb(0,0x24000c0);
      *(long *)(param_1 + 0xd0) = lVar6;
      if (lVar6 == 0) {
        uVar13 = 0xfffffff4;
      }
      else {
        pcVar7 = *(code **)(*(long *)(param_1 + 0x38) + 0x18);
        if (pcVar7 != (code *)0x0) {
          uVar4 = (*pcVar7)(param_1);
          uVar13 = (ulong)uVar4;
          if (uVar4 != 0) goto LAB_00103458;
        }
        uVar5 = kthread_create_on_node(FUN_00103848,param_1,0xffffffff,"usb-storage");
        if (uVar5 < 0xfffffffffffff001) {
          wake_up_process();
          *(ulong *)(param_1 + 0x148) = uVar5;
        }
        else {
          uVar13 = uVar5 & 0xffffffff;
          dev_warn(*(long *)(param_1 + 0x30) + 0x30,"Unable to start control thread\n");
          if ((int)uVar5 != 0) goto LAB_00103458;
        }
        usb_autopm_get_interface_no_resume(*(undefined8 *)(param_1 + 0x30));
        param3 = *(char **)(*(long *)(param_1 + 0x30) + 0x80);
        if (param3 == (char *)0x0) {
          param3 = *(char **)(*(long *)(param_1 + 0x30) + 0x40);
        }
        lVar12 = lVar12 + 0x30;
        snprintf((char *)(param_1 + 0xac),0x20,"usb-storage %s",param3);
        uVar4 = scsi_add_host_with_dma(param_1 + -0x790,lVar12,lVar12);
        uVar13 = (ulong)uVar4;
        if (uVar4 == 0) {
          set_bit(6,param_1 + 0x48);
          queue_delayed_work_on(4,_system_freezable_wq,param_1 + 0x1a8,DAT_0010b198 * 0xfa);
          return 0;
        }
        dev_warn(lVar12,"Unable to add the scsi host\n");
        usb_autopm_put_interface_no_suspend(*(undefined8 *)(param_1 + 0x30));
      }
      goto LAB_00103458;
    }
  }
  uVar13 = 0xfffffffb;
LAB_00103458:
  FUN_00102c60(param_1);
  return uVar13;
}

