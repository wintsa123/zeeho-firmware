// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_0010d47c
// address: 0x10d47c
// body: available
// range: 0x10d47c-0x10d69b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0010d47c(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long *local_38;
  long local_30;
  void *local_28;
  long local_20;
  long local_18;
  long local_10;
  int local_4;
  
  local_38 = (long *)FUN_00107170();
  local_4 = 0;
  FUN_00124b84(0,4,"libusb_get_device_list",&DAT_00126860);
  if (local_38 == (long *)0x0) {
    local_18 = -0xb;
  }
  else {
    lVar3 = FUN_00123e6c(param_1);
    iVar2 = FUN_0010dca8(1);
    if (iVar2 == 0) {
      local_4 = (*DAT_0013b250)(lVar3,&local_38);
    }
    else {
      if (PTR_FUN_0013b258 != (undefined *)0x0) {
        (*(code *)PTR_FUN_0013b258)();
      }
      FUN_00124d54(lVar3 + 0x28);
      lVar4 = *(long *)(lVar3 + 0x20);
      while (local_20 = lVar4 + -0x50, lVar4 != lVar3 + 0x18) {
        local_38 = (long *)FUN_001071b0(local_38,local_20);
        if (local_38 == (long *)0x0) {
          local_4 = -0xb;
          break;
        }
        lVar4 = *(long *)(local_20 + 0x58);
      }
      FUN_00124fe4(lVar3 + 0x28);
    }
    if (local_4 < 0) {
      local_18 = (long)local_4;
    }
    else {
      local_18 = *local_38;
      local_28 = calloc(local_18 + 1,8);
      if (local_28 == (void *)0x0) {
        local_18 = -0xb;
      }
      else {
        *(undefined8 *)((long)local_28 + local_18 * 8) = 0;
        for (local_10 = 0; local_10 < local_18; local_10 = local_10 + 1) {
          local_30 = local_38[local_10 + 2];
          puVar1 = (undefined8 *)((long)local_28 + local_10 * 8);
          uVar5 = FUN_0010e664(local_30);
          *puVar1 = uVar5;
        }
        *param_2 = local_28;
      }
    }
    if (local_38 != (long *)0x0) {
      FUN_001072d4(local_38);
    }
  }
  return local_18;
}

