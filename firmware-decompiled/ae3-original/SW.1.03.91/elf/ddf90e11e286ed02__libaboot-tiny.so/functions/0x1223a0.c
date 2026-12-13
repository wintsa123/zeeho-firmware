// 功能：功能未能确认；可见将 0x1000 写入 DAT_00147d26 的操作。
// rea decompile_all
// name: FUN_001223a0
// address: 0x1223a0
// body: available
// range: 0x1223a0-0x12257b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001223a0(undefined8 *param_1,undefined2 param_2)

{
  undefined8 uVar1;
  short sVar2;
  short sVar3;
  undefined8 *__s;
  int local_4;
  
  do {
    DAT_00147d26 = DAT_00147d26 + 1;
    if (31999 < DAT_00147d26) {
      DAT_00147d26 = 0x1000;
    }
    local_4 = 0;
    while( true ) {
      if (7 < local_4) {
        __s = (undefined8 *)0x0;
        local_4 = 0;
        goto LAB_001224d0;
      }
      sVar2 = (&DAT_001522d8)[(long)local_4 * 0x14];
      sVar3 = FUN_0011ee48(DAT_00147d26);
      if (sVar2 == sVar3) break;
      local_4 = local_4 + 1;
    }
  } while( true );
LAB_001224d0:
  if (7 < local_4) {
LAB_001224dc:
    if (__s == (undefined8 *)0x0) {
      __s = (undefined8 *)0x0;
    }
    else {
      *(ushort *)(__s + 2) = DAT_00147d26 << 8 | DAT_00147d26 >> 8;
      *(undefined2 *)((long)__s + 0x12) = param_2;
      if (param_1 == (undefined8 *)0x0) {
        memset(__s,0,0x10);
      }
      else {
        uVar1 = param_1[1];
        *__s = *param_1;
        __s[1] = uVar1;
      }
      *(undefined1 *)((long)__s + 0x14) = DAT_00151b7c;
    }
    return __s;
  }
  if ((&DAT_001522d8)[(long)local_4 * 0x14] == 0) {
    __s = (undefined8 *)(&DAT_001522c8 + (long)local_4 * 0x14);
    goto LAB_001224dc;
  }
  local_4 = local_4 + 1;
  goto LAB_001224d0;
}

