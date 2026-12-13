// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_0010de7c
// address: 0x10de7c
// body: available
// range: 0x10de7c-0x10e1bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0010de7c(undefined8 param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6,long param_7,undefined8 param_8,undefined4 *param_9)

{
  int iVar1;
  long lVar2;
  long local_20;
  long local_18;
  byte *local_10;
  long local_8;
  
  if (((((param_2 == 0) || ((param_2 & 0xfffffffc) != 0)) || ((param_3 & 0xfffffffe) != 0)) ||
      ((param_4 != 0xffffffff && ((param_4 & 0xffff0000) != 0)))) ||
     (((param_5 != 0xffffffff && ((param_5 & 0xffff0000) != 0)) ||
      (((param_6 != 0xffffffff && ((param_6 & 0xffffff00) != 0)) || (param_7 == 0)))))) {
    lVar2 = 0xfffffffe;
  }
  else {
    iVar1 = FUN_0010dca8(1);
    if (iVar1 == 0) {
      lVar2 = 0xfffffff4;
    }
    else {
      lVar2 = FUN_00123e9c(param_1);
      local_10 = calloc(1,0x30);
      if (local_10 == (byte *)0x0) {
        lVar2 = 0xfffffff5;
      }
      else {
        *local_10 = (byte)param_2;
        if (param_4 != 0xffffffff) {
          *local_10 = *local_10 | 8;
          *(short *)(local_10 + 2) = (short)param_4;
        }
        if (param_5 != 0xffffffff) {
          *local_10 = *local_10 | 0x10;
          *(short *)(local_10 + 4) = (short)param_5;
        }
        if (param_6 != 0xffffffff) {
          *local_10 = *local_10 | 0x20;
          local_10[6] = (byte)param_6;
        }
        *(long *)(local_10 + 8) = param_7;
        *(undefined8 *)(local_10 + 0x18) = param_8;
        FUN_00124d8c(lVar2 + 0xb0);
        iVar1 = *(int *)(lVar2 + 0xa8);
        *(int *)(lVar2 + 0xa8) = iVar1 + 1;
        *(int *)(local_10 + 0x10) = iVar1;
        if (*(int *)(lVar2 + 0xa8) < 0) {
          *(undefined4 *)(lVar2 + 0xa8) = 1;
        }
        FUN_001100cc(local_10 + 0x20,lVar2 + 0x98);
        FUN_0012501c(lVar2 + 0xb0);
        FUN_00124b84(0,4,"libusb_hotplug_register_callback","new hotplug cb %p with handle %d",
                     local_10,*(undefined4 *)(local_10 + 0x10));
        if (((param_3 & 1) != 0) && ((param_2 & 1) != 0)) {
          local_18 = FUN_0010d47c(lVar2,&local_20);
          if (local_18 < 0) {
            FUN_0010dd30(lVar2,*(undefined4 *)(local_10 + 0x10));
            return local_18;
          }
          for (local_8 = 0; local_8 < local_18; local_8 = local_8 + 1) {
            FUN_00124748(lVar2,*(undefined8 *)(local_20 + local_8 * 8),1,local_10);
          }
          FUN_0010d2a0(local_20,1);
        }
        if (param_9 != (undefined4 *)0x0) {
          *param_9 = *(undefined4 *)(local_10 + 0x10);
        }
        lVar2 = 0;
      }
    }
  }
  return lVar2;
}

