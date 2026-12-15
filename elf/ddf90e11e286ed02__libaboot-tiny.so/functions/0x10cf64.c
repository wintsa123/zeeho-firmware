// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0010cf64
// address: 0x10cf64
// body: available
// range: 0x10cf64-0x10d29f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010cf64(undefined8 param_1)

{
  int iVar1;
  void *__ptr;
  undefined8 local_28;
  undefined8 local_20;
  int local_14;
  long local_10;
  long local_8;
  
  local_28 = 0;
  local_20 = 0;
  local_14 = 0;
  FUN_00124b84(0,4,"libusb_exit",&DAT_00126860);
  __ptr = (void *)FUN_00123e6c(param_1);
  FUN_00124e34(&DAT_001478e8);
  if (__ptr == DAT_00151ae8) {
    if (DAT_00151ae8 == (void *)0x0) {
      FUN_00124b84(0,4,"libusb_exit","no default context, not initialized?");
      FUN_00124edc(&DAT_001478e8);
      return;
    }
    DAT_00147918 = DAT_00147918 + -1;
    if (0 < DAT_00147918) {
      FUN_00124b84(0,4,"libusb_exit","not destroying default context");
      FUN_00124edc(&DAT_001478e8);
      return;
    }
    FUN_00124b84(0,4,"libusb_exit","destroying default context");
    local_14 = 1;
  }
  else {
    FUN_00124edc(&DAT_001478e8);
  }
  FUN_00124e34(&DAT_00143c30);
  FUN_00110290((long)__ptr + 600);
  FUN_00124edc(&DAT_00143c30);
  iVar1 = FUN_0010dca8(1);
  if (iVar1 != 0) {
    FUN_00124560(__ptr,1);
    if (*(long *)((long)__ptr + 0x60) == (long)__ptr + 0x58) {
      FUN_0010da98(__ptr,&local_28);
    }
    FUN_00124d54((long)__ptr + 0x28);
    local_8 = *(long *)((long)__ptr + 0x20) + -0x50;
    local_10 = *(long *)(*(long *)((long)__ptr + 0x20) + 8);
    while (local_10 = local_10 + -0x50, local_8 + 0x50 != (long)__ptr + 0x18) {
      FUN_00110290(local_8 + 0x50);
      FUN_0010e82c(local_8);
      local_8 = local_10;
      local_10 = *(long *)(local_10 + 0x58);
    }
    FUN_00124fe4((long)__ptr + 0x28);
  }
  if (*(long *)((long)__ptr + 0x20) != (long)__ptr + 0x18) {
    FUN_00124b84(__ptr,2,"libusb_exit","some libusb_devices were leaked");
  }
  if (*(long *)((long)__ptr + 0x60) != (long)__ptr + 0x58) {
    FUN_00124b84(__ptr,2,"libusb_exit","application left some devices open");
  }
  FUN_00124930(__ptr);
  if (PTR_FUN_0013b240 != (undefined *)0x0) {
    (*(code *)PTR_FUN_0013b240)(__ptr);
  }
  FUN_00124c6c((long)__ptr + 0x68);
  FUN_00124c6c((long)__ptr + 0x28);
  FUN_00124c6c((long)__ptr + 0xb0);
  free(__ptr);
  if (local_14 != 0) {
    DAT_00151ae8 = (void *)0x0;
    FUN_00124edc(&DAT_001478e8);
  }
  return;
}

