// 功能：功能未能确认；可见对 _dl_profile_fixup、memcpy 的调用。
// rea decompile_all
// name: _dl_runtime_profile
// address: 0x112fd4
// body: available
// range: 0x112fd4-0x1130f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _dl_runtime_profile(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
                        ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8
                        ,undefined8 param_9,undefined8 param_10,undefined8 param_11,
                        undefined8 param_12,undefined8 param_13,undefined8 param_14,
                        undefined8 param_15,undefined8 param_16,long param_17,code *param_18,
                        undefined1 param_19)

{
  undefined8 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  ulong uVar2;
  undefined8 extraout_x1;
  long in_x16;
  undefined8 extraout_d0;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auStack_170 [128];
  size_t local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined1 *local_10;
  code *local_8;
  
  local_10 = &param_19;
  local_8 = param_18;
  uVar1 = *(undefined8 *)(in_x16 + -8);
  uVar2 = (param_17 - in_x16) * 0x18 - 0xc0U >> 3;
  local_90 = param_9;
  uStack_88 = param_10;
  local_80 = param_11;
  uStack_78 = param_12;
  local_70 = param_13;
  uStack_68 = param_14;
  local_60 = param_15;
  uStack_58 = param_16;
  local_50 = param_1;
  uStack_48 = param_2;
  local_40 = param_3;
  uStack_38 = param_4;
  local_30 = param_5;
  uStack_28 = param_6;
  local_20 = param_7;
  uStack_18 = param_8;
  UNRECOVERED_JUMPTABLE = (code *)_dl_profile_fixup(uVar1,uVar2,param_18,&local_90,&local_c8);
  if ((long)local_c8 < 0) {
                    /* WARNING: Could not recover jumptable at 0x00113074. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)
              (local_50,uStack_48,local_40,uStack_38,local_30,uStack_28,local_20,uStack_18,local_90,
               uStack_88,local_80,uStack_78,local_70,uStack_68,local_60,uStack_58);
    return;
  }
  memcpy((void *)((ulong)(auStack_170 + (0x80 - local_c8)) & 0xfffffffffffffff0),&param_19,local_c8)
  ;
  uVar3 = uStack_48;
  uVar4 = local_40;
  uVar5 = uStack_38;
  local_c0 = (*UNRECOVERED_JUMPTABLE)
                       (local_50,local_90,uStack_88,local_80,uStack_78,local_70,uStack_68,local_60,
                        uStack_58);
  uStack_b8 = extraout_x1;
  local_b0 = extraout_d0;
  uStack_a8 = uVar3;
  local_a0 = uVar4;
  uStack_98 = uVar5;
  _dl_call_pltexit(uVar1,uVar2,&local_90,&local_c0);
                    /* WARNING: Could not recover jumptable at 0x001130f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*local_8)(local_b0,uStack_a8,local_a0,uStack_98,local_c0,uStack_b8);
  return;
}

