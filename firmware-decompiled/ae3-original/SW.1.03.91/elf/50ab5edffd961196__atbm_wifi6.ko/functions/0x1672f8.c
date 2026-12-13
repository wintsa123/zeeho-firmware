// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_internal_gpio_config
// address: 0x1672f8
// body: available
// range: 0x1672f8-0x167463 inclusive
// range: 0x167468-0x16748b inclusive
// range: 0x167490-0x1674fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
atbm_internal_gpio_config(undefined8 param_1,int param_2,byte param_3,byte param_4,byte param_5)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  _mcount();
  puVar4 = &DAT_002cd638;
  if (param_2 != DAT_002cd638) {
    if (param_2 == DAT_002cd688) {
      lVar3 = 1;
    }
    else if (param_2 == DAT_002cd6d8) {
      lVar3 = 2;
    }
    else {
      lVar3 = 3;
      if (DAT_002cd728 != param_2) {
        puVar2 = &DAT_002c2568;
        goto LAB_00167374;
      }
    }
    puVar4 = &DAT_002cd638 + lVar3 * 0x14;
  }
  uVar5 = 3;
  puVar4[3] = 3;
  puVar4[6] = (uint)param_4;
  puVar4[9] = param_4 ^ 1;
  puVar4[0xc] = (uint)param_3;
  iVar1 = FUN_00167258(param_1,puVar4 + 2);
  if (iVar1 != 0) {
    printk(&DAT_002c2588,atbm_log,"atbm_internal_gpio_config",param_2,iVar1);
    return 0;
  }
  iVar1 = FUN_00167258(param_1,puVar4 + 0xb);
  if (iVar1 == 0) {
    iVar1 = FUN_00167258(param_1,puVar4 + 5);
    if (iVar1 == 0) {
      iVar1 = FUN_00167258(param_1,puVar4 + 5);
      if (iVar1 == 0) {
        if (param_3 == 0) {
          puVar4[1] = 3;
        }
        else {
          puVar4[0xf] = (uint)param_5;
          iVar1 = FUN_00167258(param_1,puVar4 + 0xe);
          if (iVar1 != 0) {
            puVar2 = &DAT_002c2610;
            goto LAB_00167374;
          }
          uVar5 = 5;
          puVar4[1] = 5;
        }
        if (param_4 == 0) {
          puVar4[1] = uVar5 | 0x10;
          return 1;
        }
        puVar4[1] = uVar5 | 8;
        return 1;
      }
      puVar2 = &DAT_002c25f0;
    }
    else {
      puVar2 = &DAT_002c25d0;
    }
  }
  else {
    puVar2 = &DAT_002c25b0;
  }
LAB_00167374:
  printk(puVar2,atbm_log,"atbm_internal_gpio_config",param_2);
  return 0;
}

