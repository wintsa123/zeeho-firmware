// 功能：功能未能确认；可见对 QTextFormat::QTextFormat 的调用。
// rea decompile_all
// name: FUN_002877fc
// address: 0x2877fc
// body: available
// range: 0x2877fc-0x287973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_002877fc(undefined4 *param_1,undefined4 *param_2,undefined8 param_3,int param_4,int param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  ushort uVar4;
  ulong uVar5;
  undefined8 uVar6;
  ushort *puVar7;
  long lVar8;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
  param_1[5] = param_2[5];
  QTextFormat::QTextFormat((QTextFormat *)(param_1 + 6),(QTextFormat *)(param_2 + 6));
  lVar8 = *(long *)(param_2 + 0xe);
  uVar1 = *(undefined8 *)(param_2 + 0x12);
  uVar2 = *(undefined8 *)(param_2 + 0x14);
  uVar6 = *(undefined8 *)(param_2 + 0x1e);
  param_1[10] = param_2[10];
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  *(long *)(param_1 + 0xe) = lVar8;
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 0x12) = uVar1;
  *(undefined8 *)(param_1 + 0x14) = uVar2;
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_2 + 0x16);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x1c);
  *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_2 + 0x1a);
  *(undefined8 *)(param_1 + 0x1c) = uVar1;
  *(undefined8 *)(param_1 + 0x1e) = uVar6;
  FUN_0027689c(&local_30,param_2 + 0x12,param_4,param_5);
  *(undefined8 *)(param_1 + 0x12) = local_30;
  *(undefined8 *)(param_1 + 0x14) = uStack_28;
  *(undefined8 *)(param_1 + 0x16) = local_20;
  *(undefined8 *)(param_1 + 0x18) = uStack_18;
  puVar7 = *(ushort **)(param_2 + 0xe);
  *(undefined8 *)(param_1 + 0x1a) = local_10;
  param_1[0x1c] = local_8;
  *(undefined8 *)(param_1 + 0x1e) = param_3;
  if ((puVar7 != (ushort *)0x0) && (*(long *)(param_2 + 0xc) != 0)) {
    uVar4 = *puVar7;
    while( true ) {
      uVar5 = *(long *)(param_1 + 0xc) - *(long *)(param_2 + 0xc);
      if (param_4 <= (int)((uint)*(ushort *)((long)puVar7 + uVar5) - (uint)uVar4)) break;
      *(long *)(param_1 + 0xc) = *(long *)(param_1 + 0xc) + 2;
    }
    lVar8 = lVar8 + uVar5;
    param_1[10] = 0;
    *(long *)(param_1 + 0xe) = lVar8;
    while ((iVar3 = param_1[10], iVar3 + (int)(uVar5 >> 1) < (int)param_2[10] &&
           ((int)((uint)*(ushort *)(lVar8 + (long)iVar3 * 2) - (uint)uVar4) < param_4 + param_5))) {
      param_1[10] = iVar3 + 1;
    }
  }
  return param_1;
}

