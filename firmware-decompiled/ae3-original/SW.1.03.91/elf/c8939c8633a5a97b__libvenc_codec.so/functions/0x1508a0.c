// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: h265SetIspInfo
// address: 0x1508a0
// body: available
// range: 0x1508a0-0x151493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 h265SetIspInfo(long param_1,long param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x62b0) = *(undefined4 *)(param_1 + 0x5fd0);
  if ((*(int *)(param_2 + 0x38) == 0) ||
     ((*(int *)(param_1 + 0x5fbc) == *(int *)(param_2 + 0x44) &&
      (*(int *)(param_1 + 0x5fc0) == *(int *)(param_2 + 0x48))))) {
    if ((*(char *)(param_1 + 0x7704) == '\0') &&
       (*(int *)(param_1 + (long)*(int *)(param_1 + 0x10c) * 0x7c + 0x11c) == 0)) {
      if (*(int *)(param_1 + 0x7700) == 0) {
        if (*(int *)(param_1 + 0x600c) != *(int *)(param_1 + 0x6014)) {
          *(int *)(param_1 + 0x600c) = *(int *)(param_1 + 0x600c) + -1;
        }
      }
      else if (((*(int *)(param_1 + 0x7700) == 0xb4) || (*(int *)(param_1 + 0x7700) == 0x5a)) ||
              (*(int *)(param_1 + 0x7700) == 0x10e)) {
        *(int *)(param_1 + 0x600c) = *(int *)(param_1 + 0x600c) + -1;
      }
    }
    iVar1 = *(int *)(param_1 + 0x5fac);
    if (iVar1 == 1) {
      *(undefined4 *)(param_1 + 0x6294) = *(undefined4 *)(param_1 + 0x6008);
      *(uint *)(param_1 + 0x6298) = *(uint *)(param_1 + 0x600c) >> 1;
      *(undefined8 *)(param_1 + 0x62b8) = *(undefined8 *)(param_2 + 0x18);
      *(undefined8 *)(param_1 + 0x62c0) = *(undefined8 *)(param_2 + 0x20);
      *(ulong *)(param_1 + 0x62c8) =
           *(long *)(param_2 + 0x20) +
           (ulong)((uint)(*(int *)(param_1 + 0x6018) * *(int *)(param_1 + 0x5fc0)) >> 2);
    }
    else if (iVar1 == 2) {
      *(undefined4 *)(param_1 + 0x6294) = *(undefined4 *)(param_1 + 0x6008);
      *(uint *)(param_1 + 0x6298) = *(uint *)(param_1 + 0x600c) >> 1;
      *(ulong *)(param_1 + 0x62b8) = *(long *)(param_2 + 0x18) + (ulong)*(uint *)(param_1 + 0x6018);
      *(ulong *)(param_1 + 0x62c0) = *(long *)(param_2 + 0x20) + (ulong)*(uint *)(param_1 + 0x6018);
      *(ulong *)(param_1 + 0x62c8) =
           *(long *)(param_2 + 0x20) +
           (ulong)*(uint *)(param_1 + 0x6018) +
           (ulong)((uint)(*(int *)(param_1 + 0x6018) * *(int *)(param_1 + 0x5fc0)) >> 2);
    }
    else if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x6294) = *(undefined4 *)(param_1 + 0x601c);
      *(undefined4 *)(param_1 + 0x6298) = *(undefined4 *)(param_1 + 0x6020);
      *(undefined8 *)(param_1 + 0x62b8) = *(undefined8 *)(param_2 + 0x18);
      *(undefined8 *)(param_1 + 0x62c0) = *(undefined8 *)(param_2 + 0x20);
      *(ulong *)(param_1 + 0x62c8) =
           *(long *)(param_2 + 0x20) +
           (ulong)((uint)(*(int *)(param_1 + 0x6018) * *(int *)(param_1 + 0x5fc0)) >> 2);
      if (*(char *)(param_1 + 0x7d1c) != '\0') {
        *(undefined8 *)(param_1 + 0x62c0) = *(undefined8 *)(param_1 + 0x7d28);
        *(ulong *)(param_1 + 0x62c8) =
             *(long *)(param_1 + 0x7d28) +
             (ulong)((uint)(*(int *)(param_1 + 0x6018) * *(int *)(param_1 + 0x5fc0)) >> 2);
      }
    }
    *(undefined4 *)(param_1 + 0x62f0) = *(undefined4 *)(param_1 + 0x5fac);
  }
  else {
    if ((((*(int *)(param_1 + 0x5fbc) < *(int *)(param_2 + 0x3c) + *(int *)(param_2 + 0x44)) ||
         (*(int *)(param_1 + 0x5fc0) < *(int *)(param_2 + 0x40) + *(int *)(param_2 + 0x48))) ||
        ((*(int *)(param_2 + 0x44) < 0x20 ||
         ((*(int *)(param_2 + 0x48) < 0x20 ||
          (*(int *)(param_1 + 0x5fbc) < *(int *)(param_2 + 0x3c))))))) ||
       (*(int *)(param_1 + 0x5fc0) < *(int *)(param_2 + 0x40))) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m[%s,%d],the crop parameter error!    crop_left=%d,crop_top=%d,crop_width=%d,                crop_height=%d,input_width=%d,input_height=%d..\n\x1b[0m\n"
               ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265SetIspInfo",0xdaa,
               "h265SetIspInfo",0xdaa,(ulong)*(uint *)(param_2 + 0x3c),
               *(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x44),
               *(undefined4 *)(param_2 + 0x48),*(undefined4 *)(param_1 + 0x5fbc),
               *(undefined4 *)(param_1 + 0x5fc0));
      }
      return 0xffffffff;
    }
    *(uint *)(param_1 + 0x7708) = *(uint *)(param_2 + 0x3c) & 0xfffffff0;
    *(uint *)(param_1 + 0x770c) = *(uint *)(param_2 + 0x40) & 0xfffffff8;
    *(uint *)(param_1 + 0x7710) = *(uint *)(param_2 + 0x44) & 0xfffffff8;
    *(uint *)(param_1 + 0x7714) = *(uint *)(param_2 + 0x48) & 0xfffffff8;
    *(uint *)(param_1 + 0x62e0) = *(uint *)(param_2 + 0x3c) & 0xf;
    *(uint *)(param_1 + 0x62e4) = *(uint *)(param_2 + 0x40) & 7;
    if (*(int *)(param_1 + 0x5fbc) < *(int *)(param_1 + 0x7708) + *(int *)(param_1 + 0x7710)) {
      *(uint *)(param_1 + 0x7710) = *(uint *)(param_2 + 0x44) & 0xfffffff8;
    }
    if (*(int *)(param_1 + 0x5fc0) < *(int *)(param_1 + 0x770c) + *(int *)(param_1 + 0x7714)) {
      *(uint *)(param_1 + 0x7714) = *(uint *)(param_2 + 0x48) & 0xfffffff8;
    }
    *(int *)(param_1 + 0x6294) = *(int *)(param_1 + 0x7710) >> 3;
    *(int *)(param_1 + 0x6298) = *(int *)(param_1 + 0x7714) >> 3;
    if ((*(int *)(param_1 + 0x62b0) == 2) || (*(int *)(param_1 + 0x62b0) == 3)) {
      *(ulong *)(param_1 + 0x62b8) =
           *(long *)(param_2 + 0x18) +
           (ulong)(uint)(*(int *)(param_1 + 0x770c) * *(int *)(param_1 + 0x6018)) +
           (long)*(int *)(param_1 + 0x7708);
      *(ulong *)(param_1 + 0x62c0) =
           *(long *)(param_2 + 0x20) +
           (ulong)((uint)((*(int *)(param_1 + 0x770c) / 2) * *(int *)(param_1 + 0x6018)) >> 1) +
           (long)(*(int *)(param_1 + 0x7708) / 2);
      *(ulong *)(param_1 + 0x62c8) =
           *(long *)(param_2 + 0x20) +
           (ulong)((uint)(*(int *)(param_1 + 0x6018) * *(int *)(param_1 + 0x5fc0)) >> 2) +
           (ulong)((uint)((*(int *)(param_1 + 0x770c) / 2) * *(int *)(param_1 + 0x6018)) >> 1) +
           (long)(*(int *)(param_1 + 0x7708) / 2);
    }
    else if ((*(int *)(param_1 + 0x62b0) == 0) || (*(int *)(param_1 + 0x62b0) == 1)) {
      *(ulong *)(param_1 + 0x62b8) =
           *(long *)(param_2 + 0x18) +
           (ulong)(uint)(*(int *)(param_1 + 0x770c) * *(int *)(param_1 + 0x6018)) +
           (long)*(int *)(param_1 + 0x7708);
      *(ulong *)(param_1 + 0x62c0) =
           *(long *)(param_2 + 0x20) +
           (ulong)((uint)((*(int *)(param_1 + 0x770c) / 2) * *(int *)(param_1 + 0x6018)) >> 1) +
           (long)(*(int *)(param_1 + 0x7708) / 2);
      *(ulong *)(param_1 + 0x62c8) =
           *(long *)(param_2 + 0x20) +
           (ulong)((uint)(*(int *)(param_1 + 0x6018) * *(int *)(param_1 + 0x5fc0)) >> 2) +
           (ulong)((uint)((*(int *)(param_1 + 0x770c) / 2) * *(int *)(param_1 + 0x6018)) >> 1) +
           (long)(*(int *)(param_1 + 0x7708) / 2);
    }
    else if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: this colorFormat can\'t allocate the correct phyAddress of chroma\n",
             ___gmon_start__,"cedarc","h265SetIspInfo",0xde8);
    }
  }
  iVar1 = *(int *)(param_1 + 0x5fac);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x629c) = *(undefined4 *)(param_1 + 0x6024);
    *(undefined4 *)(param_1 + 0x62a0) = *(undefined4 *)(param_1 + 0x6028);
    *(uint *)(param_1 + 0x62a4) = *(uint *)(param_1 + 0x6018) >> 4;
  }
  else if ((-1 < iVar1) && (iVar1 < 3)) {
    *(undefined4 *)(param_1 + 0x629c) = *(undefined4 *)(param_1 + 0x6010);
    *(uint *)(param_1 + 0x62a0) = *(uint *)(param_1 + 0x6014) >> 1;
    *(uint *)(param_1 + 0x62a4) = (*(uint *)(param_1 + 0x6018) >> 4) << 1;
  }
  *(uint *)(param_1 + 0x62a8) = (uint)*(byte *)(param_1 + 0x6388);
  *(uint *)(param_1 + 0x6290) = *(uint *)(param_1 + 0x7700) / 0x5a;
  *(undefined4 *)(param_1 + 0x631c) = *(undefined4 *)(param_1 + 0x743c);
  *(undefined4 *)(param_1 + 0x62e8) = *(undefined4 *)(param_1 + 0x63b0);
  *(undefined4 *)(param_1 + 0x62ec) = *(undefined4 *)(param_1 + 0x63b4);
  *(undefined4 *)(param_1 + 0x62f4) = *(undefined4 *)(param_1 + 0x66a0);
  *(undefined1 *)(param_1 + 0x6360) = *(undefined1 *)(param_1 + 0x7705);
  return 0;
}

