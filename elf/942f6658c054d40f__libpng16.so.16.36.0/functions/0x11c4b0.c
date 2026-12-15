// 功能：功能未能确认；可见对 png_create_write_struct、png_create_info_struct 的调用。
// rea decompile_all
// name: FUN_0011c4b0
// address: 0x11c4b0
// body: available
// range: 0x11c4b0-0x11c567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011c4b0(undefined8 *param_1)

{
  byte bVar1;
  long *plVar2;
  undefined8 uVar3;
  long local_10;
  long local_8;
  
  local_10 = png_create_write_struct(&DAT_00120bc7,param_1,FUN_00109ae8,FUN_00109b70);
  if (local_10 != 0) {
    local_8 = png_create_info_struct();
    if (local_8 != 0) {
      plVar2 = (long *)png_malloc_warn(local_10,0x30);
      if (plVar2 != (long *)0x0) {
        plVar2[4] = 0;
        plVar2[5] = 0;
        *plVar2 = local_10;
        plVar2[1] = local_8;
        bVar1 = *(byte *)(plVar2 + 5);
        plVar2[2] = 0;
        plVar2[3] = 0;
        *param_1 = plVar2;
        *(byte *)(plVar2 + 5) = bVar1 | 1;
        return 1;
      }
      png_destroy_info_struct(local_10,&local_8);
    }
    png_destroy_write_struct(&local_10,0);
  }
  uVar3 = FUN_001092c4(param_1,"png_image_write_: out of memory");
  return uVar3;
}

