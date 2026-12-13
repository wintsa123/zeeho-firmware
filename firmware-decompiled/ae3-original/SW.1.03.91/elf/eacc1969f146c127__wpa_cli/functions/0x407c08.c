// 功能：功能未能确认；检查函数指针 DAT_00425490 是否为空。
// rea decompile_all
// name: FUN_00407c08
// address: 0x407c08
// body: available
// range: 0x407c08-0x407da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d60cc2251c4574d337b4b5aae27f24dd10dcbfaea295020cd0b3e4c1244e7b84
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00407c08(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined4 param_10,char *param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  uint uVar2;
  char *__s;
  long lVar3;
  size_t __size;
  undefined1 *local_180;
  undefined1 *puStack_178;
  undefined1 *local_170;
  undefined8 uStack_168;
  char local_138 [136];
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 local_40;
  undefined1 auStack_30 [8];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  uStack_168 = 0xffffff80ffffffd8;
  local_180 = (undefined1 *)register0x00000008;
  puStack_178 = (undefined1 *)register0x00000008;
  local_170 = auStack_30;
  local_b0 = param_1;
  local_a0 = param_2;
  local_90 = param_3;
  local_80 = param_4;
  local_70 = param_5;
  local_60 = param_6;
  local_50 = param_7;
  local_40 = param_8;
  local_28 = param_12;
  uStack_20 = param_13;
  local_18 = param_14;
  uStack_10 = param_15;
  local_8 = param_16;
  iVar1 = vsnprintf((char *)0x0,0,param_11,&local_180);
  __size = (size_t)(iVar1 + 1);
  __s = malloc(__size);
  if (__s == (char *)0x0) {
    FUN_00407898(5,"wpa_msg: Failed to allocate message buffer");
  }
  else {
    local_138[0] = '\0';
    if (((DAT_00425498 != (code *)0x0) && (lVar3 = (*DAT_00425498)(param_9), lVar3 != 0)) &&
       (uVar2 = snprintf(local_138,0x82,"%s: ",lVar3), 0x81 < uVar2)) {
      local_138[0] = '\0';
    }
    uStack_168 = 0xffffff80ffffffd8;
    local_180 = (undefined1 *)register0x00000008;
    puStack_178 = (undefined1 *)register0x00000008;
    local_170 = auStack_30;
    iVar1 = vsnprintf(__s,__size,param_11,&local_180);
    FUN_00407898(param_10,&DAT_0041338f,local_138,__s);
    if (DAT_00425490 != (code *)0x0) {
      (*DAT_00425490)(param_9,param_10,0,__s,(long)iVar1);
    }
    FUN_004097ac(__s,__size);
  }
  return;
}

