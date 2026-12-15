// 功能：功能未能确认；可见调用方 QWindowSystemInterfacePrivate::toNativeTouchPoints。
// rea decompile_all
// name: FUN_001f6e2c
// address: 0x1f6e2c
// body: available
// range: 0x1f6e2c-0x1f6ee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f6e2c(long param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined8 uVar7;
  
  for (lVar6 = 0; param_2 - param_1 != lVar6; lVar6 = lVar6 + 8) {
    puVar3 = operator_new(0x68);
    puVar5 = *(undefined4 **)(param_3 + lVar6);
    uVar7 = *(undefined8 *)(puVar5 + 4);
    uVar1 = *(undefined8 *)(puVar5 + 6);
    *puVar3 = *puVar5;
    uVar4 = *(undefined8 *)(puVar5 + 2);
    *(undefined8 *)(puVar3 + 4) = uVar7;
    *(undefined8 *)(puVar3 + 6) = uVar1;
    uVar7 = *(undefined8 *)(puVar5 + 10);
    *(undefined8 *)(puVar3 + 8) = *(undefined8 *)(puVar5 + 8);
    *(undefined8 *)(puVar3 + 10) = uVar7;
    uVar7 = *(undefined8 *)(puVar5 + 0xe);
    *(undefined8 *)(puVar3 + 0xc) = *(undefined8 *)(puVar5 + 0xc);
    *(undefined8 *)(puVar3 + 0xe) = uVar7;
    uVar7 = *(undefined8 *)(puVar5 + 0x10);
    *(undefined8 *)(puVar3 + 2) = uVar4;
    uVar2 = puVar5[0x14];
    *(undefined8 *)(puVar3 + 0x10) = uVar7;
    uVar7 = *(undefined8 *)(puVar5 + 0x12);
    puVar3[0x14] = uVar2;
    *(undefined8 *)(puVar3 + 0x15) = *(undefined8 *)(puVar5 + 0x15);
    uVar2 = puVar5[0x17];
    *(undefined8 *)(puVar3 + 0x12) = uVar7;
    puVar3[0x17] = uVar2;
    FUN_001fb070(puVar3 + 0x18);
    *(undefined4 **)(param_1 + lVar6) = puVar3;
  }
  return;
}

