// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00105380
// address: 0x105380
// body: available
// range: 0x105380-0x1053e3 inclusive
// range: 0x1053f0-0x1053f3 inclusive
// range: 0x1053f8-0x10540b inclusive
// range: 0x105410-0x105413 inclusive
// range: 0x105418-0x10541b inclusive
// range: 0x105420-0x105423 inclusive
// range: 0x105428-0x10542b inclusive
// range: 0x105430-0x10549b inclusive
// range: 0x1054a0-0x1054ab inclusive
// range: 0x1054b0-0x1054bb inclusive
// range: 0x1054c0-0x1054cb inclusive
// range: 0x1054d0-0x1054db inclusive
// range: 0x1054e0-0x1054eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 012ae75e2e90e86ffaa10ed960d636a46f37edf75e9d27212915cd12698be18a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00105380(undefined8 param_1,undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined8 *param_5,undefined8 *param_6,code *param_7,
                 undefined8 param_8,undefined8 param_9)

{
  ulong *puVar1;
  code *pcVar2;
  ulong uVar3;
  ulong extraout_x1;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined4 uVar4;
  ulong extraout_d0;
  ulong extraout_var;
  undefined4 uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  
  uVar11 = param_4._8_8_;
  uVar10 = param_4._0_8_;
  uVar9 = param_3._8_8_;
  uVar8 = param_3._0_8_;
  uVar7 = param_2._8_8_;
  uVar6 = param_2._0_8_;
  *param_6 = unaff_x29;
  param_6[1] = unaff_x30;
  param_6[2] = param_8;
  param_6[3] = param_9;
  if (((uint)param_9 >> 7 & 1) != 0) {
    param_1 = *param_5;
    uVar7 = param_5[3];
    uVar6 = param_5[2];
    uVar9 = param_5[5];
    uVar8 = param_5[4];
    uVar11 = param_5[7];
    uVar10 = param_5[6];
  }
  uVar3 = (*param_7)(param_8,param_1,param_5[0x10],param_5[0x11],param_5[0x12],param_5[0x13],
                     param_5[0x14],param_5[0x15],param_5[0x16],param_5[0x17]);
  puVar1 = (ulong *)param_6[2];
  uVar4 = (undefined4)extraout_d0;
  uVar5 = (undefined4)uVar6;
  switch((uint)param_6[3] & 0x1f) {
  case 0:
    return;
  case 1:
    *puVar1 = uVar3;
    return;
  case 2:
    *puVar1 = uVar3;
    puVar1[1] = extraout_x1;
    return;
  case 3:
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x10540c);
    (*pcVar2)();
  case 4:
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x105414);
    (*pcVar2)();
  case 5:
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x10541c);
    (*pcVar2)();
  case 6:
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x105424);
    (*pcVar2)();
  case 7:
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x10542c);
    (*pcVar2)();
  case 8:
    *(undefined4 *)puVar1 = uVar4;
    *(undefined4 *)((long)puVar1 + 4) = uVar5;
    *(int *)(puVar1 + 1) = (int)uVar8;
    *(int *)((long)puVar1 + 0xc) = (int)uVar10;
    return;
  case 9:
    *(undefined4 *)puVar1 = uVar4;
    *(undefined4 *)((long)puVar1 + 4) = uVar5;
    *(int *)(puVar1 + 1) = (int)uVar8;
    return;
  case 10:
    *(undefined4 *)puVar1 = uVar4;
    *(undefined4 *)((long)puVar1 + 4) = uVar5;
    return;
  case 0xb:
    *(undefined4 *)puVar1 = uVar4;
    return;
  case 0xc:
    *puVar1 = extraout_d0;
    puVar1[1] = uVar6;
    puVar1[2] = uVar8;
    puVar1[3] = uVar10;
    return;
  case 0xd:
    *puVar1 = extraout_d0;
    puVar1[1] = uVar6;
    puVar1[2] = uVar8;
    return;
  case 0xe:
    *puVar1 = extraout_d0;
    puVar1[1] = uVar6;
    return;
  case 0xf:
    *puVar1 = extraout_d0;
    return;
  case 0x10:
    puVar1[7] = uVar11;
    puVar1[6] = uVar10;
  case 0x11:
    puVar1[5] = uVar9;
    puVar1[4] = uVar8;
  case 0x12:
    puVar1[1] = extraout_var;
    *puVar1 = extraout_d0;
    puVar1[3] = uVar7;
    puVar1[2] = uVar6;
    return;
  case 0x13:
    puVar1[1] = extraout_var;
    *puVar1 = extraout_d0;
    return;
  case 0x14:
    *puVar1 = uVar3 & 0xff;
  case 0x15:
    return;
  case 0x16:
    *puVar1 = uVar3 & 0xffff;
  case 0x17:
    return;
  case 0x18:
    *puVar1 = uVar3 & 0xffffffff;
  case 0x19:
    return;
  case 0x1a:
    *puVar1 = (long)(char)uVar3;
  case 0x1b:
    return;
  case 0x1c:
    *puVar1 = (long)(short)uVar3;
  case 0x1d:
    return;
  case 0x1e:
    *puVar1 = (long)(int)uVar3;
  case 0x1f:
    return;
  }
}

