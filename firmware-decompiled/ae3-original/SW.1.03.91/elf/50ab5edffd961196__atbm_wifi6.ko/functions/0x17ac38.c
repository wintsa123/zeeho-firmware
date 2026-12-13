// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_indirect_read
// address: 0x17ac38
// body: available
// range: 0x17ac38-0x17adf3 inclusive
// range: 0x17adfc-0x17aea3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int atbm_indirect_read(long param_1,undefined4 param_2,undefined8 param_3,uint param_4,uint param_5,
                      undefined2 param_6)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint local_c;
  undefined4 local_8;
  uint local_4;
  
  _mcount();
  local_c = 0;
  if (0x1fff < param_4) {
    printk(&DAT_002c6df0,atbm_log,"atbm_indirect_read");
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x17adf4);
    (*pcVar1)();
  }
  (**(code **)(*(long *)(param_1 + 0x5c0) + 0x30))(*(undefined8 *)(param_1 + 0x5c8));
  (**(code **)(*(long *)(param_1 + 0x5c0) + 0x60))(*(undefined8 *)(param_1 + 0x5c8),0);
  local_8 = param_2;
  iVar2 = FUN_0017a170(param_1,4);
  if (iVar2 < 0) {
    printk(&DAT_002c6e20,atbm_log,"atbm_indirect_read");
  }
  else {
    iVar2 = FUN_0017a098(param_1,0,&local_c,4);
    if (iVar2 < 0) {
      printk(&DAT_002c6e48,atbm_log,"atbm_indirect_read");
    }
    else {
      local_4 = local_c | param_5;
      iVar2 = FUN_0017a170(param_1,0,&local_4,4);
      if (iVar2 < 0) {
        printk(&DAT_002c6e70,atbm_log,"atbm_indirect_read");
      }
      else {
        lVar4 = 0;
        do {
          while( true ) {
            iVar2 = FUN_0017a098(param_1,0,&local_c,4);
            if (iVar2 < 0) {
              printk(&DAT_002c6e98,atbm_log,"atbm_indirect_read");
              goto LAB_0017ad8c;
            }
            if ((param_5 & local_c) == 0) goto LAB_0017ad70;
            if (lVar4 != 0) break;
            lVar4 = 1;
          }
          lVar3 = lVar4;
          do {
            __const_udelay(0x418958);
            lVar3 = lVar3 + -1;
          } while (lVar3 != 0);
          lVar4 = lVar4 + 1;
        } while (lVar4 != 0x14);
        if ((param_5 & local_c) == 0) {
LAB_0017ad70:
          iVar2 = FUN_0017a098(param_1,param_6,param_3,param_4);
          if (iVar2 < 0) {
            printk(&DAT_002c6ee8,atbm_log,"atbm_indirect_read");
          }
        }
        else {
          printk(&DAT_002c6ec0,atbm_log,"atbm_indirect_read");
        }
      }
    }
  }
LAB_0017ad8c:
  (**(code **)(*(long *)(param_1 + 0x5c0) + 0x60))(*(undefined8 *)(param_1 + 0x5c8),1);
  (**(code **)(*(long *)(param_1 + 0x5c0) + 0x38))(*(undefined8 *)(param_1 + 0x5c8));
  return iVar2;
}

