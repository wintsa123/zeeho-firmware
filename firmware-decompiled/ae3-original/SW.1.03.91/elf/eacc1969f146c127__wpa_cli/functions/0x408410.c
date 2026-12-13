// 功能：功能未能确认；检查函数指针 DAT_004254a0 是否为空。
// rea decompile_all
// name: FUN_00408410
// address: 0x408410
// body: available
// range: 0x408410-0x4085a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d60cc2251c4574d337b4b5aae27f24dd10dcbfaea295020cd0b3e4c1244e7b84
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00408410(undefined8 param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
                 char *param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  char *__s;
  size_t __size;
  undefined1 *local_e0;
  undefined1 *puStack_d8;
  undefined1 *local_d0;
  undefined8 uStack_c8;
  undefined1 auStack_20 [8];
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  uStack_c8 = 0xffffff80ffffffe8;
  local_e0 = (undefined1 *)register0x00000008;
  puStack_d8 = (undefined1 *)register0x00000008;
  local_d0 = auStack_20;
  local_18 = param_6;
  uStack_10 = param_7;
  local_8 = param_8;
  iVar1 = vsnprintf((char *)0x0,0,param_5,&local_e0);
  __size = (size_t)(iVar1 + 1);
  __s = malloc(__size);
  if (__s == (char *)0x0) {
    FUN_00407898(5,"hostapd_logger: Failed to allocate message buffer");
  }
  else {
    uStack_c8 = 0xffffff80ffffffe8;
    local_e0 = (undefined1 *)register0x00000008;
    puStack_d8 = (undefined1 *)register0x00000008;
    local_d0 = auStack_20;
    iVar1 = vsnprintf(__s,__size,param_5,&local_e0);
    if (DAT_004254a0 == (code *)0x0) {
      if (param_2 == (undefined1 *)0x0) {
        FUN_00407898(2,"hostapd_logger: %s",__s);
      }
      else {
        FUN_00407898(2,"hostapd_logger: STA %02x:%02x:%02x:%02x:%02x:%02x - %s",*param_2,param_2[1],
                     param_2[2],param_2[3],param_2[4],param_2[5],__s);
      }
    }
    else {
      (*DAT_004254a0)(param_1,param_2,param_3,param_4,__s,(long)iVar1);
    }
    FUN_004097ac(__s,__size);
  }
  return;
}

