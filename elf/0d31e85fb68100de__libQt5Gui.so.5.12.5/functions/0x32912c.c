// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_0032912c
// address: 0x32912c
// body: available
// range: 0x32912c-0x3292f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032912c(int param_1,short param_2,uint param_3,int *param_4,undefined8 param_5,
                 code *param_6,long param_7,undefined8 param_8,undefined8 param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  code *extraout_x12;
  short *local_40;
  short *local_38;
  short local_30;
  undefined2 local_2e;
  short local_2c;
  undefined1 local_2a;
  short local_28;
  undefined2 local_26;
  short local_24;
  undefined1 local_22;
  short local_20;
  short local_1e;
  short local_1c;
  undefined1 local_1a;
  short local_18;
  short local_16;
  short local_14;
  undefined1 local_12;
  short local_10;
  short local_e;
  short local_c;
  undefined1 local_a;
  short local_8;
  short local_6;
  short local_4;
  undefined1 local_2;
  
  if (param_3 == 0) {
    return;
  }
  local_16 = (short)param_3;
  local_40 = &local_20;
  iVar3 = param_4[2] - *param_4;
  iVar1 = (iVar3 + 2) / 2 + *param_4;
  iVar4 = param_4[3] - param_4[1];
  local_1a = 0xff;
  local_12 = 0xff;
  local_a = 0xff;
  sVar6 = (short)((iVar4 + 2) / 2) + (short)param_4[1];
  iVar2 = iVar1 + param_1;
  local_1c = sVar6 - param_2;
  local_20 = ((~((short)iVar3 + 1U) & 1) - local_16) + ((short)iVar1 - (short)param_1);
  uVar5 = iVar2 - local_20;
  local_c = (sVar6 * 2 - ((short)iVar4 + 1U & 1)) - local_1c;
  local_18 = (short)iVar2;
  if ((int)param_3 < (int)uVar5) {
    uVar5 = param_3;
  }
  local_1e = (short)uVar5;
  local_2 = 0xff;
  local_14 = local_1c;
  local_10 = local_20;
  local_e = local_1e;
  local_8 = local_18;
  local_6 = local_16;
  local_4 = local_c;
  if ((param_7 != 0) && ((int)((int)local_20 + (uVar5 & 0xffff)) < (int)local_18)) {
    local_38 = &local_30;
    local_30 = local_1e + local_20 + -1;
    iVar1 = (int)local_18 - (int)local_30;
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    local_2e = (undefined2)iVar1;
    local_2a = 0xff;
    local_22 = 0xff;
    local_2c = local_1c;
    local_28 = local_30;
    local_26 = local_2e;
    local_24 = local_c;
    uVar7 = FUN_00329004(&local_38,(local_1c < local_c) + '\x01',param_5);
    if (0 < (int)uVar7) {
      (*extraout_x12)(uVar7,local_38,param_9);
    }
  }
  if (param_6 != (code *)0x0) {
    uVar8 = 4;
    if (local_40[10] <= local_40[6]) {
      uVar8 = 2;
    }
    uVar7 = FUN_00329004(&local_40,uVar8,param_5);
    if (0 < (int)uVar7) {
      (*param_6)(uVar7,local_40,param_8);
    }
  }
  return;
}

