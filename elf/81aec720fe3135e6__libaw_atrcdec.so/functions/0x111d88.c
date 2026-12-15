// 功能：功能未能确认；函数体调用了 FUN_0010b280、FUN_0010b568。
// rea decompile_all
// name: AudioATRCff_put_no_rnd_qpel8_mc33_old_c
// address: 0x111d88
// body: available
// range: 0x111d88-0x111e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioATRCff_put_no_rnd_qpel8_mc33_old_c(undefined8 param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 uStack0000000000000000;
  undefined1 auStack_158 [64];
  undefined1 auStack_118 [64];
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [64];
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined1 local_88 [9];
  undefined1 auStack_7f [127];
  
  puVar5 = &local_90;
  do {
    puVar2 = puVar5 + 4;
    puVar1 = param_2 + 2;
    uVar3 = *param_2;
    uVar4 = param_2[1];
    param_2 = (undefined4 *)((long)param_2 + (long)param_3);
    *(undefined1 *)(puVar5 + 2) = *(undefined1 *)puVar1;
    *puVar5 = uVar3;
    puVar5[1] = uVar4;
    puVar5 = puVar2;
  } while (puVar2 != (undefined4 *)&uStack0000000000000000);
  FUN_0010b280(auStack_d8,&local_90,8,0x10,9);
  FUN_0010b568(auStack_158,(long)&local_90 + 1,8,0x10);
  FUN_0010b568(auStack_118,auStack_d8,8);
  FUN_00107e98(param_1,auStack_7f,auStack_d0,auStack_158,auStack_118,param_3,0x10,8,8,8,8);
  return;
}

