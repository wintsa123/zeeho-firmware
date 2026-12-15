// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_0010e1c0
// address: 0x10e1c0
// body: available
// range: 0x10e1c0-0x10e633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010e1c0(undefined8 *param_1)

{
  int iVar1;
  int *__ptr;
  long lVar2;
  int local_14;
  long local_10;
  long local_8;
  
  lVar2 = DAT_0013b330;
  FUN_00124e34(&DAT_001478e8);
  if (DAT_00151100 == 0) {
    FUN_00123fd0(&DAT_00151100);
  }
  if ((param_1 == (undefined8 *)0x0) && (DAT_00151ae8 != (int *)0x0)) {
    FUN_00124b84(0,4,"libusb_init","reusing default context");
    DAT_00147918 = DAT_00147918 + 1;
    FUN_00124edc(&DAT_001478e8);
    return 0;
  }
  __ptr = calloc(1,lVar2 + 0x268);
  if (__ptr == (int *)0x0) {
    local_14 = -0xb;
  }
  else {
    iVar1 = FUN_00109784();
    *__ptr = iVar1;
    if (*__ptr != 0) {
      __ptr[1] = 1;
    }
    if (DAT_00151ae8 == (int *)0x0) {
      DAT_00147918 = DAT_00147918 + 1;
      DAT_00151ae8 = __ptr;
      FUN_00124b84(0,4,"libusb_init","created default context");
    }
    FUN_00124b84(0,4,"libusb_init","libusb v%u.%u.%u.%u%s",1,0,0x18,0x2d40,&DAT_001267b0);
    FUN_00124ce0(__ptr + 10);
    FUN_00124ce0(__ptr + 0x1a);
    FUN_00124ce0(__ptr + 0x2c);
    FUN_0011039c(__ptr + 6);
    FUN_0011039c(__ptr + 0x16);
    FUN_0011039c(__ptr + 0x26);
    __ptr[0x2a] = 1;
    FUN_00124e34(&DAT_00143c30);
    if (DAT_0013bdcc != 0) {
      DAT_0013bdcc = 0;
      FUN_0011039c(&DAT_00151ad8);
    }
    FUN_0011007c(__ptr + 0x96,&DAT_00151ad8);
    FUN_00124edc(&DAT_00143c30);
    if ((PTR_FUN_0013b238 == (undefined *)0x0) ||
       (local_14 = (*(code *)PTR_FUN_0013b238)(__ptr), local_14 == 0)) {
      local_14 = FUN_001249c4(__ptr);
      if (-1 < local_14) {
        FUN_00124edc(&DAT_001478e8);
        if (param_1 != (undefined8 *)0x0) {
          *param_1 = __ptr;
        }
        return 0;
      }
      if (PTR_FUN_0013b240 != (undefined *)0x0) {
        (*(code *)PTR_FUN_0013b240)(__ptr);
      }
    }
    if (__ptr == DAT_00151ae8) {
      DAT_00151ae8 = (int *)0x0;
      DAT_00147918 = DAT_00147918 + -1;
    }
    FUN_00124e34(&DAT_00143c30);
    FUN_00110290(__ptr + 0x96);
    FUN_00124edc(&DAT_00143c30);
    FUN_00124d54(__ptr + 10);
    local_8 = *(long *)(__ptr + 8) + -0x50;
    lVar2 = *(long *)(*(long *)(__ptr + 8) + 8);
    while (local_10 = lVar2 + -0x50, (int *)(local_8 + 0x50) != __ptr + 6) {
      FUN_00110290(local_8 + 0x50);
      FUN_0010e82c(local_8);
      local_8 = local_10;
      lVar2 = *(long *)(lVar2 + 8);
    }
    FUN_00124fe4(__ptr + 10);
    FUN_00124c6c(__ptr + 0x1a);
    FUN_00124c6c(__ptr + 10);
    FUN_00124c6c(__ptr + 0x2c);
    free(__ptr);
  }
  FUN_00124edc(&DAT_001478e8);
  return local_14;
}

