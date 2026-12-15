// 功能：功能未能确认；可见对 _mcount、atbm_reg_read 的调用。
// rea decompile_all
// name: atbm_reset_lmc_cpu
// address: 0x1798c0
// body: available
// range: 0x1798c0-0x179c03 inclusive
// range: 0x179c08-0x179c0b inclusive
// range: 0x179c10-0x179c13 inclusive
// range: 0x179c18-0x179c1b inclusive
// range: 0x179c20-0x179c23 inclusive
// range: 0x179c28-0x179c2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int atbm_reset_lmc_cpu(long param_1)

{
  bool bVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  _mcount();
  if (param_1 == 0) {
    return -1;
  }
  iVar4 = 2;
  while( true ) {
    iVar3 = atbm_reg_read(param_1,0,&local_10,4);
    if (iVar3 == 0) {
      local_10 = local_10 | 0x404000;
      iVar4 = 0;
      while( true ) {
        local_c = local_10;
        iVar3 = atbm_reg_write(param_1,0,&local_c,4);
        if (iVar3 == 0) {
          iVar4 = 0;
          while( true ) {
            iVar3 = atbm_reg_read(param_1,0,&local_10,4);
            if (iVar3 == 0) {
              iVar4 = 2;
              local_10 = local_10 & 0xffbfffff;
              while( true ) {
                local_8 = local_10;
                iVar3 = atbm_reg_write(param_1,0,&local_8,4);
                if (iVar3 == 0) {
                  iVar4 = 2;
                  while( true ) {
                    iVar3 = atbm_reg_read(param_1,0,&local_10,4);
                    if (iVar3 == 0) {
                      bVar1 = false;
                      local_10 = local_10 | 0x400;
                      while( true ) {
                        local_4 = local_10;
                        iVar4 = atbm_reg_write(param_1,0,&local_4,4);
                        if (iVar4 == 0) {
                          return 0;
                        }
                        iVar3 = (**(code **)(*(long *)(param_1 + 0x5c0) + 0xa8))
                                          (*(undefined8 *)(param_1 + 0x5c8));
                        if (iVar3 != 0) break;
                        __const_udelay(0x418958);
                        printk(&DAT_002c6b58,atbm_log,"atbm_reset_lmc_cpu",0x88b);
                        if (bVar1) {
                          return iVar4;
                        }
                        bVar1 = true;
                      }
                    /* WARNING: Does not return */
                      pcVar2 = (code *)SoftwareBreakpoint(0x800,0x179c24);
                      (*pcVar2)();
                    }
                    iVar5 = (**(code **)(*(long *)(param_1 + 0x5c0) + 0xa8))
                                      (*(undefined8 *)(param_1 + 0x5c8));
                    if (iVar5 != 0) break;
                    __const_udelay(0x418958);
                    printk(&DAT_002c6b20,atbm_log,"atbm_reset_lmc_cpu",0x87c);
                    iVar4 = iVar4 + -1;
                    if (iVar4 == 0) {
                      return iVar3;
                    }
                  }
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(0x800,0x179c04);
                  (*pcVar2)();
                }
                iVar5 = (**(code **)(*(long *)(param_1 + 0x5c0) + 0xa8))
                                  (*(undefined8 *)(param_1 + 0x5c8));
                if (iVar5 != 0) break;
                __const_udelay(0x418958);
                printk(&DAT_002c6ae8,atbm_log,"atbm_reset_lmc_cpu",0x86e);
                iVar4 = iVar4 + -1;
                if (iVar4 == 0) {
                  return iVar3;
                }
              }
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(0x800,0x179c14);
              (*pcVar2)();
            }
            iVar5 = (**(code **)(*(long *)(param_1 + 0x5c0) + 0xa8))
                              (*(undefined8 *)(param_1 + 0x5c8));
            if (iVar5 != 0) break;
            iVar4 = iVar4 + 1;
            __const_udelay(0x418958);
            printk(&DAT_002c6ab0,atbm_log,"atbm_reset_lmc_cpu",0x85d);
            if (iVar4 == 2) {
              return iVar3;
            }
          }
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0x179c1c);
          (*pcVar2)();
        }
        iVar5 = (**(code **)(*(long *)(param_1 + 0x5c0) + 0xa8))(*(undefined8 *)(param_1 + 0x5c8));
        if (iVar5 != 0) break;
        iVar4 = iVar4 + 1;
        __const_udelay(0x418958);
        printk(&DAT_002c6ae8,atbm_log,"atbm_reset_lmc_cpu",0x84e);
        if (iVar4 == 2) {
          return iVar3;
        }
      }
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0x179c0c);
      (*pcVar2)();
    }
    iVar5 = (**(code **)(*(long *)(param_1 + 0x5c0) + 0xa8))(*(undefined8 *)(param_1 + 0x5c8));
    if (iVar5 != 0) break;
    __const_udelay(0x418958);
    printk(&DAT_002c6ab0,atbm_log,"atbm_reset_lmc_cpu",0x83c);
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      return iVar3;
    }
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(0x800,0x179c2c);
  (*pcVar2)();
}

