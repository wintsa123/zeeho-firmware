// 功能：功能未能确认；可见对 strcat 的调用。
// rea decompile_all
// name: FUN_001078a8
// address: 0x1078a8
// body: available
// range: 0x1078a8-0x1079c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001078a8(char *param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char *__dest;
  uint uVar4;
  uint uVar5;
  char local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  
  uVar3 = (uint)((ulong)param_2 >> 0x18);
  uVar5 = uVar3 & 0xff;
  uVar4 = (uint)param_2;
  uVar1 = uVar4 >> 0x10 & 0xff;
  uVar2 = uVar4 >> 8 & 0xff;
  local_8 = (char)((ulong)param_2 >> 0x18);
  local_7 = (undefined1)((ulong)param_2 >> 0x10);
  local_6 = (undefined1)((ulong)param_2 >> 8);
  local_5 = (undefined1)param_2;
  local_4 = 0;
  if (((((((uVar3 & 0xdf) - 0x41 & 0xff) < 0x1a) || ((uVar5 - 0x30 & 0xff) < 10)) || (uVar5 == 0x20)
       ) && ((((((uVar4 >> 0x10 & 0xdf) - 0x41 & 0xff) < 0x1a || ((uVar1 - 0x30 & 0xff) < 10)) ||
              (uVar1 == 0x20)) &&
             (((((uVar4 >> 8 & 0xdf) - 0x41 & 0xff) < 0x1a || ((uVar2 - 0x30 & 0xff) < 10)) ||
              (uVar2 == 0x20)))))) &&
     (((((uVar4 & 0xdf) - 0x41 & 0xff) < 0x1a || (((uVar4 & 0xff) - 0x30 & 0xff) < 10)) ||
      ((uVar4 & 0xff) == 0x20)))) {
    if (*param_1 != '\0') {
      param_1 = strcat(param_1," ");
    }
    __dest = strcat(param_1,"otlayout:");
    strcat(__dest,&local_8);
  }
  return;
}

