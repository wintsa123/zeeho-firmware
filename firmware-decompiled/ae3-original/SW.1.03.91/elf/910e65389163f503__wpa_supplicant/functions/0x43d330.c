// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0043d330
// address: 0x43d330
// body: available
// range: 0x43d330-0x43d443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0043d330(long *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,void *param_6,size_t param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  if ((int)param_1[0x6f] == 0) {
                    /* WARNING: Could not recover jumptable at 0x0043d438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (**(code **)(*param_1 + 0x4c8))(*(undefined8 *)(*param_1 + 0x4a8));
    return uVar3;
  }
  FUN_004384a0(param_1,"Delay Action frame TX until p2p_scan completes");
  if (param_1[0x71] != 0) {
    FUN_004384a0(param_1,"Dropped previous pending Action frame TX");
    free((void *)param_1[0x71]);
  }
  puVar2 = malloc(param_7 + 0x28);
  param_1[0x71] = (long)puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar1 = *param_3;
    *puVar2 = param_2;
    puVar2[1] = uVar1;
    *(undefined4 *)((long)puVar2 + 6) = *(undefined4 *)((long)param_3 + 2);
    *(undefined4 *)((long)puVar2 + 10) = *param_4;
    puVar2[3] = *(undefined4 *)((long)param_4 + 2);
    puVar2[4] = *param_5;
    *(undefined4 *)((long)puVar2 + 0x12) = *(undefined4 *)((long)param_5 + 2);
    *(size_t *)(puVar2 + 6) = param_7;
    puVar2[8] = param_8;
    memcpy(puVar2 + 10,param_6,param_7);
    uVar3 = 0;
  }
  return uVar3;
}

