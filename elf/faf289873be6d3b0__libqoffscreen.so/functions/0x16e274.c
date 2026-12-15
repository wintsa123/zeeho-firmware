// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_0016e274
// address: 0x16e274
// body: available
// range: 0x16e274-0x16e43b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0016e274(undefined8 param_1,long param_2,undefined8 param_3,ulong param_4,undefined8 param_5)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined1 auStack_e0 [24];
  undefined1 auStack_c8 [200];
  
  if (param_2 != 0) {
    *(ushort *)(param_2 + 0x4a) = *(ushort *)(param_2 + 0x4a) | 0x8000;
  }
  lVar2 = FUN_00171a74(auStack_c8,0xc4,0,"profile \'");
  uVar3 = FUN_00171a74(auStack_c8,lVar2 + 0x4f,lVar2,param_3);
  lVar2 = FUN_00171a74(auStack_c8,0xc4,uVar3,&DAT_0019d5f2);
  iVar1 = FUN_0016e248(param_4 >> 0x18);
  if ((((iVar1 == 0) || (iVar1 = FUN_0016e248(param_4 >> 0x10 & 0xff), iVar1 == 0)) ||
      (iVar1 = FUN_0016e248(param_4 >> 8 & 0xff), iVar1 == 0)) ||
     (iVar1 = FUN_0016e248(param_4 & 0xff), iVar1 == 0)) {
    uVar3 = FUN_00171ab8(auStack_e0,auStack_c8,3,param_4);
    uVar3 = FUN_00171a74(auStack_c8,0xc4,lVar2,uVar3);
    lVar4 = FUN_00171a74(auStack_c8,0xc4,uVar3,&DAT_0019d5f6);
  }
  else {
    uVar5 = (uint)(param_4 >> 0x18) & 0xff;
    if (0x5e < uVar5 - 0x20) {
      uVar5 = 0x3f;
    }
    auStack_c8[lVar2] = 0x27;
    auStack_c8[lVar2 + 1] = (char)uVar5;
    uVar6 = (undefined1)(param_4 >> 0x10);
    auStack_c8[lVar2 + 5] = 0x27;
    if (0x5e < ((uint)(param_4 >> 0x10) & 0xff) - 0x20) {
      uVar6 = 0x3f;
    }
    auStack_c8[lVar2 + 2] = uVar6;
    uVar6 = (undefined1)(param_4 >> 8);
    if (0x5e < ((uint)param_4 >> 8 & 0xff) - 0x20) {
      uVar6 = 0x3f;
    }
    if (0x5e < ((uint)param_4 & 0xff) - 0x20) {
      param_4 = 0x3f;
    }
    auStack_c8[lVar2 + 3] = uVar6;
    auStack_c8[lVar2 + 4] = (char)param_4;
    auStack_c8[lVar2 + 6] = 0x3a;
    lVar4 = lVar2 + 8;
    auStack_c8[lVar2 + 7] = 0x20;
  }
  FUN_00171a74(auStack_c8,0xc4,lVar4,param_5);
  FUN_001720ac(param_1,auStack_c8,(param_2 != 0) + '\x01');
  return 0;
}

