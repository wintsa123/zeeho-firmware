// 功能：功能未能确认；函数体调用了 FUN_00123e3c、FUN_001254a4。
// rea decompile_all
// name: FUN_0010d6b4
// address: 0x10d6b4
// body: available
// range: 0x10d6b4-0x10d987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010d6b4(undefined8 param_1,long *param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  local_28 = 0;
  local_20 = 0;
  lVar3 = FUN_00123e3c(param_1);
  iVar2 = FUN_001254a4(lVar3);
  if (iVar2 == 0) {
    FUN_00124d1c(lVar3 + 0xf0);
    if (*(long *)(lVar3 + 0xe8) == lVar3 + 0xe0) {
      FUN_00124fac(lVar3 + 0xf0);
      FUN_00124b84(0,4,"libusb_get_next_timeout","no URBs, no timeout!");
      uVar4 = 0;
    }
    else {
      for (lVar5 = *(long *)(lVar3 + 0xe8); local_8 = lVar5 + -8, lVar5 != lVar3 + 0xe0;
          lVar5 = *(long *)(lVar5 + 8)) {
        if ((*(uint *)(lVar5 + 0x3c) & 3) == 0) {
          if ((*(long *)(lVar5 + 0x20) != 0) || (*(long *)(lVar5 + 0x28) != 0)) {
            local_28 = *(long *)(lVar5 + 0x20);
            local_20 = *(long *)(lVar5 + 0x28);
          }
          break;
        }
      }
      FUN_00124fac(lVar3 + 0xf0);
      if ((local_28 == 0) && (local_20 == 0)) {
        FUN_00124b84(0,4,"libusb_get_next_timeout",
                     "no URB with timeout or all handled by OS; no timeout!");
        uVar4 = 0;
      }
      else {
        FUN_00123f94(&local_18);
        if (local_18 == local_28) {
          bVar1 = local_20 <= local_10;
        }
        else {
          bVar1 = local_28 <= local_18;
        }
        if (bVar1) {
          FUN_00124b84(0,4,"libusb_get_next_timeout","first timeout already expired");
          param_2[1] = 0;
          *param_2 = param_2[1];
        }
        else {
          local_28 = local_28 - local_18;
          local_20 = local_20 - local_10;
          if (local_20 < 0) {
            local_28 = local_28 + -1;
            local_20 = local_20 + 1000000000;
          }
          *param_2 = local_28;
          param_2[1] = local_20 / 1000;
          FUN_00124b84(0,4,"libusb_get_next_timeout","next timeout in %ld.%06lds",*param_2,
                       param_2[1]);
        }
        uVar4 = 1;
      }
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

