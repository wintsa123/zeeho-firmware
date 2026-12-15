// 功能：功能未能确认；可见对 _mcount、atbm_efuse_read_byte 的调用。
// rea decompile_all
// name: FUN_0014c944
// address: 0x14c944
// body: available
// range: 0x14c944-0x14c947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014c944(long param_1)

{
  uint uVar1;
  int iVar2;
  uint uStack_4;
  
  _mcount();
  *(undefined1 *)(param_1 + 0x1444) = 0;
  iVar2 = *(int *)(param_1 + 0x143c);
  if (iVar2 == 0x11) {
    uStack_4 = 0;
    atbm_efuse_read_byte(param_1,1,&uStack_4);
    uVar1 = uStack_4 >> 6;
    if ((uVar1 & 1) == 0) {
      uStack_4 = 0;
      atbm_efuse_read_byte(param_1,1,&uStack_4);
      if ((uStack_4 >> 5 & 1) == 0) {
        iVar2 = atbm_wifi_bt_comb_get();
        if (iVar2 != 0) {
          *(undefined1 *)(param_1 + 0x1444) = 1;
        }
      }
      else {
        printk(&DAT_002bf870,atbm_log);
        *(undefined4 *)(param_1 + 0x143c) = 0x15;
        *(undefined1 *)(param_1 + 0x1444) = 0;
      }
    }
    else {
      iVar2 = atbm_wifi_bt_comb_get();
      if (iVar2 != 0) {
        *(byte *)(param_1 + 0x1444) = (byte)uVar1 & 1;
      }
      uStack_4 = 0;
      atbm_efuse_read_byte(param_1,1,&uStack_4);
      if ((uStack_4 >> 7 & 1) == 0) {
        printk(&DAT_002bf858,atbm_log);
        *(undefined4 *)(param_1 + 0x143c) = 0x13;
      }
      else {
        printk(&DAT_002bf838,atbm_log);
        *(undefined4 *)(param_1 + 0x143c) = 0x14;
      }
    }
    uStack_4 = 0;
    atbm_efuse_read_byte(param_1,2,&uStack_4);
    if ((uStack_4 & 1) != 0) {
      *(undefined4 *)(param_1 + 0x143c) = 0x19;
      printk(&DAT_002bf888,atbm_log);
    }
    uStack_4 = 0;
    atbm_efuse_read_byte(param_1,2,&uStack_4);
    if ((uStack_4 >> 1 & 1) != 0) goto LAB_0014cad8;
  }
  else {
    if (iVar2 == 0x12) {
      *(undefined4 *)(param_1 + 0x143c) = 0x12;
      iVar2 = atbm_wifi_bt_comb_get();
      if (iVar2 != 0) {
        *(undefined1 *)(param_1 + 0x1444) = 1;
      }
      uStack_4 = 0;
      atbm_efuse_read_byte(param_1,2);
      if ((uStack_4 >> 1 & 1) == 0) {
        return 0;
      }
LAB_0014cad8:
      *(undefined1 *)(param_1 + 0x1445) = 1;
      return 0;
    }
    if (iVar2 == 0xc) {
      uStack_4 = 0;
      atbm_efuse_read_byte(param_1,1,&uStack_4);
      uVar1 = uStack_4 >> 6;
      if ((uVar1 & 1) == 0) {
        uStack_4 = 0;
        atbm_efuse_read_byte(param_1,1,&uStack_4);
        if ((uStack_4 >> 5 & 1) == 0) {
          iVar2 = atbm_wifi_bt_comb_get();
          if (iVar2 != 0) {
            *(undefined1 *)(param_1 + 0x1444) = 1;
          }
        }
        else {
          printk(&DAT_002bf870,atbm_log);
          *(undefined4 *)(param_1 + 0x143c) = 0xf;
          *(undefined1 *)(param_1 + 0x1444) = 0;
        }
      }
      else {
        iVar2 = atbm_wifi_bt_comb_get();
        if (iVar2 != 0) {
          *(byte *)(param_1 + 0x1444) = (byte)uVar1 & 1;
        }
        uStack_4 = 0;
        atbm_efuse_read_byte(param_1,1,&uStack_4);
        if ((uStack_4 >> 7 & 1) == 0) {
          printk(&DAT_002bf858,atbm_log);
          *(undefined4 *)(param_1 + 0x143c) = 0xd;
        }
        else {
          printk(&DAT_002bf838,atbm_log);
          *(undefined4 *)(param_1 + 0x143c) = 0xe;
        }
      }
    }
    else {
      printk(&DAT_002bf8a0,atbm_log);
    }
  }
  return 0;
}

