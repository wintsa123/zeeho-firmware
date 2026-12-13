// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_001054ec
// address: 0x1054ec
// body: available
// range: 0x1054ec-0x105507 inclusive
// range: 0x105514-0x105557 inclusive
// range: 0x105560-0x105563 inclusive
// range: 0x105568-0x10557b inclusive
// range: 0x105580-0x105583 inclusive
// range: 0x105588-0x10558b inclusive
// range: 0x105590-0x105593 inclusive
// range: 0x105598-0x10559b inclusive
// range: 0x1055a0-0x10560b inclusive
// range: 0x105610-0x10561b inclusive
// range: 0x105620-0x10562b inclusive
// range: 0x105630-0x10563b inclusive
// range: 0x105640-0x10564b inclusive
// range: 0x105650-0x10565f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 012ae75e2e90e86ffaa10ed960d636a46f37edf75e9d27212915cd12698be18a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001054ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                  undefined8 param_17,undefined1 param_18)

{
  code *pcVar1;
  uint uVar2;
  ulong uVar3;
  long in_x17;
  undefined1 uStack0000000000000000;
  undefined8 local_100 [2];
  undefined8 uStack_f0;
  undefined8 local_e0;
  undefined8 uStack_d0;
  undefined8 local_c0;
  undefined8 uStack_b0;
  undefined8 local_a0;
  undefined8 uStack_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  byte local_40;
  undefined1 uStack_3f;
  undefined2 uStack_3e;
  undefined4 uStack_3c;
  
  local_100[0] = param_2;
  uStack_f0 = param_3;
  local_e0 = param_4;
  uStack_d0 = param_5;
  local_c0 = param_6;
  uStack_b0 = param_7;
  local_a0 = param_8;
  uStack_90 = param_9;
  local_80 = param_10;
  uStack_78 = param_11;
  local_70 = param_12;
  uStack_68 = param_13;
  local_60 = param_14;
  uStack_58 = param_15;
  local_50 = param_16;
  uStack_48 = param_17;
  uVar2 = FUN_001050fc(*(undefined8 *)(in_x17 + 0x18),*(undefined8 *)(in_x17 + 0x20),
                       *(undefined8 *)(in_x17 + 0x28),local_100,&param_18,&local_40,param_1);
  uVar3 = (ulong)(uVar2 & 0x1f);
  switch(uVar2 & 0x1f) {
  case 0:
    break;
  case 1:
    uVar3 = CONCAT44(uStack_3c,CONCAT22(uStack_3e,CONCAT11(uStack_3f,local_40)));
    break;
  case 2:
    uVar3 = CONCAT44(uStack_3c,CONCAT22(uStack_3e,CONCAT11(uStack_3f,local_40)));
    break;
  case 3:
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x10557c);
    (*pcVar1)();
  case 4:
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x105584);
    (*pcVar1)();
  case 5:
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x10558c);
    (*pcVar1)();
  case 6:
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x105594);
    (*pcVar1)();
  case 7:
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x10559c);
    (*pcVar1)();
  case 8:
  case 9:
  case 10:
    break;
  case 0xb:
    break;
  case 0xc:
  case 0xd:
  case 0xe:
    break;
  case 0xf:
    break;
  case 0x10:
  case 0x11:
  case 0x12:
    break;
  case 0x13:
    break;
  case 0x14:
    uVar3 = (ulong)local_40;
    break;
  case 0x15:
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x10560c);
    (*pcVar1)();
  case 0x16:
    uVar3 = (ulong)CONCAT11(uStack_3f,local_40);
    break;
  case 0x17:
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x10561c);
    (*pcVar1)();
  case 0x18:
    uVar3 = (ulong)CONCAT22(uStack_3e,CONCAT11(uStack_3f,local_40));
    break;
  case 0x19:
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x10562c);
    (*pcVar1)();
  case 0x1a:
    uVar3 = (ulong)(char)local_40;
    break;
  case 0x1b:
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x10563c);
    (*pcVar1)();
  case 0x1c:
    uVar3 = (ulong)CONCAT11(uStack_3f,local_40);
    break;
  case 0x1d:
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x10564c);
    (*pcVar1)();
  case 0x1e:
    uVar3 = (ulong)CONCAT22(uStack_3e,CONCAT11(uStack_3f,local_40));
  }
  return uVar3;
}

