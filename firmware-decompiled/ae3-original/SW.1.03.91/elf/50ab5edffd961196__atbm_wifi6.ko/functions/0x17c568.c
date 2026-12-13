// 功能：功能未能确认；可见对 _mcount、atbm_indirect_read 的调用。
// rea decompile_all
// name: atbm_after_load_firmware
// address: 0x17c568
// body: available
// range: 0x17c568-0x17c7b3 inclusive
// range: 0x17c7b8-0x17c7f3 inclusive
// range: 0x17c7f8-0x17c8bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int atbm_after_load_firmware(long param_1)

{
  int iVar1;
  code *pcVar2;
  long lVar3;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  _mcount();
  atbm_indirect_read(param_1,0x161000ac,&local_14,4,0x800,3);
  local_14 = local_14 & 0xfffff7f8 | 0x1000;
  local_10 = local_14;
  iVar1 = atbm_ahb_write(param_1,0x161000ac,&local_10,4);
  if (iVar1 < 0) {
    printk(&DAT_002c71a0,atbm_log,"atbm_after_load_firmware");
  }
  iVar1 = (**(code **)(*(long *)(param_1 + 0x5c0) + 0x40))
                    (*(undefined8 *)(param_1 + 0x5c8),atbm_irq_handler,param_1);
  if (iVar1 < 0) {
    printk(&DAT_002c7388,atbm_log,"atbm_after_load_firmware");
  }
  else {
    iVar1 = atbm_indirect_read(param_1,0x1610102c,&local_14,4,0x800,3);
    if (-1 < iVar1) {
      local_14 = local_14 & 0xffff | 0x60003;
      local_c = local_14;
      iVar1 = atbm_ahb_write(param_1,0x1610102c,&local_c,4);
      lVar3 = 10;
      do {
        __const_udelay(0x418958);
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
      if (iVar1 < 0) {
        printk(&DAT_002c73e0,atbm_log,"atbm_after_load_firmware");
        return iVar1;
      }
      iVar1 = atbm_indirect_read(param_1,0x1610102c,&local_14,4,0x800,3);
      if (-1 < iVar1) {
        msleep(10);
        iVar1 = atbm_reg_read(param_1,0,&local_14,4);
        if (iVar1 < 0) {
          printk(&DAT_002c71a0,atbm_log,"atbm_after_load_firmware");
        }
        else {
          printk(&DAT_002c7410,atbm_log,local_14);
          local_14 = local_14 & 0xffff3fff | 0x30000;
          local_8 = local_14;
          iVar1 = atbm_reg_write(param_1,0,&local_8,4);
          if (iVar1 < 0) {
            printk(&DAT_002c7030,atbm_log,"atbm_after_load_firmware");
          }
          else {
            iVar1 = atbm_reg_read(param_1,0,&local_14,4);
            if (iVar1 < 0) {
              printk(&DAT_002c7438,atbm_log,"atbm_after_load_firmware");
            }
            else {
              local_4 = local_14 & 0xfffffbff;
              iVar1 = atbm_reg_write(param_1,0,&local_4,4);
              if (-1 < iVar1) {
                lVar3 = 10;
                *(undefined4 *)(param_1 + 0x5d0) = 1;
                do {
                  __const_udelay(0x418958);
                  lVar3 = lVar3 + -1;
                } while (lVar3 != 0);
                atbm_reg_read(param_1,0,&local_14,4);
                pcVar2 = *(code **)(*(long *)(param_1 + 0x5c0) + 0xd0);
                if (pcVar2 == (code *)0x0) {
                  return 0;
                }
                iVar1 = (*pcVar2)(*(undefined8 *)(param_1 + 0x5c8));
                return iVar1;
              }
              printk(&DAT_002c7468,atbm_log,"atbm_after_load_firmware");
            }
          }
        }
        (**(code **)(*(long *)(param_1 + 0x5c0) + 0x48))(*(undefined8 *)(param_1 + 0x5c8));
        return iVar1;
      }
    }
    printk(&DAT_002c73b0,atbm_log,"atbm_after_load_firmware");
  }
  return iVar1;
}

