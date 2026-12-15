// 功能：功能未能确认；可见对 vsnprintf、strcmp 的调用。
// rea decompile_all
// name: FUN_004064dc
// address: 0x4064dc
// body: available
// range: 0x4064dc-0x40675f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1eb0561057cc503513f800eb6882aa820031207a5efe2e35fde4ce5e278ff1a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004064dc(char *param_1,undefined1 *param_2,char *param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *local_520;
  undefined1 *puStack_518;
  undefined1 *local_510;
  undefined8 uStack_508;
  char *local_4f8;
  undefined1 *local_4f0;
  char *local_4e8;
  char acStack_4d8 [1024];
  undefined1 auStack_30 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_510 = auStack_30;
  uStack_508 = 0xffffff80ffffffd8;
  local_520 = (undefined1 *)register0x00000008;
  puStack_518 = (undefined1 *)register0x00000008;
  local_4f8 = param_3;
  local_4f0 = param_2;
  local_4e8 = param_1;
  local_28 = param_4;
  local_20 = param_5;
  local_18 = param_6;
  local_10 = param_7;
  local_8 = param_8;
  iVar1 = vsnprintf(acStack_4d8,0x400,param_3,&local_520);
  if (0 < iVar1) {
    iVar1 = strcmp(local_4e8,"ERROR");
    if (iVar1 == 0) {
      if (local_4f0 == (undefined1 *)0x0) {
        puVar2 = &LAB_00409bc0;
      }
      else {
        puVar2 = local_4f0;
      }
      _mmi_vlog(3,PTR_LAB_0041c310,0x48,"[%s] %s",puVar2,acStack_4d8);
    }
    else {
      iVar1 = strcmp(local_4e8,"WARN");
      if (iVar1 == 0) {
        if (local_4f0 == (undefined1 *)0x0) {
          puVar2 = &LAB_00409bc0;
        }
        else {
          puVar2 = local_4f0;
        }
        _mmi_vlog(4,PTR_LAB_0041c310,0x4a,"[%s] %s",puVar2,acStack_4d8);
      }
      else {
        iVar1 = strcmp(local_4e8,"DEBUG");
        if (iVar1 == 0) {
          if (local_4f0 == (undefined1 *)0x0) {
            puVar2 = &LAB_00409bc0;
          }
          else {
            puVar2 = local_4f0;
          }
          _mmi_vlog(7,PTR_LAB_0041c310,0x4c,"[%s] %s",puVar2,acStack_4d8);
        }
        else {
          if (local_4f0 == (undefined1 *)0x0) {
            puVar2 = &LAB_00409bc0;
          }
          else {
            puVar2 = local_4f0;
          }
          _mmi_vlog(6,PTR_LAB_0041c310,0x4f,"[%s] %s",puVar2,acStack_4d8);
        }
      }
    }
  }
  return;
}

