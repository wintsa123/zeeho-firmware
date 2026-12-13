// 功能：功能未能确认；可见将 0 写入 DAT_00117a10 的操作。
// rea decompile_all
// name: FUN_00103d50
// address: 0x103d50
// body: available
// range: 0x103d50-0x103e2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d1d9cd2a875154f3675c37ca6beda2925bb93f408d570f35b69ccb4878064a34
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00103d50(undefined8 param_1,char *param_2)

{
  undefined8 uVar1;
  undefined8 *local_8;
  
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    (*DAT_00117240)(0,0xfffff762,
                    "imuxsock: socket name must be specified, but is not - listener not created\n");
    if (param_2 != (char *)0x0) {
      free(param_2);
    }
    uVar1 = 0xfffff762;
  }
  else {
    uVar1 = FUN_00102ad8(&local_8);
    if ((int)uVar1 == 0) {
      *local_8 = param_2;
      *(undefined4 *)(local_8 + 3) = _DAT_00117a3c;
      local_8[1] = DAT_00117a10;
      *(undefined4 *)((long)local_8 + 0x1c) = _DAT_00117a44;
      *(undefined4 *)(local_8 + 4) = _DAT_00117a4c;
      *(char *)(local_8 + 2) = (char)DAT_00117a18;
      *(char *)((long)local_8 + 0x11) = (char)DAT_00117a20;
      *(undefined4 *)((long)local_8 + 0x14) = DAT_00117a38;
      *(char *)((long)local_8 + 0x13) = (char)DAT_00117a28;
      *(char *)((long)local_8 + 0x12) = (char)DAT_00117a30;
      DAT_00117a10 = 0;
      *(undefined4 *)((long)local_8 + 0x24) = _DAT_00117a54;
      *(undefined4 *)(local_8 + 5) = DAT_00117a5c;
      local_8[8] = 0;
      *(undefined1 *)((long)local_8 + 0x2f) = 0xff;
    }
  }
  return uVar1;
}

