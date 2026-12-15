// 功能：功能未能确认；可见将 0 写入 puVar4 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00130990
// address: 0x130990
// body: available
// range: 0x130990-0x130b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00130990(long *param_1,int param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined1 auVar5 [16];
  long local_8;
  
  lVar2 = *param_1;
  puVar4 = *(undefined4 **)(lVar2 + 0x1e8);
  if ((puVar4 == (undefined4 *)0x0) || (param_1[0xb1] == 0)) {
    return 0;
  }
  (*(code *)PTR_free_00161b20)(*(undefined8 *)(puVar4 + 2));
  *(undefined8 *)(puVar4 + 2) = 0;
  if (param_2 == 0) {
    if ((((*(byte *)(lVar2 + 0xf24) >> 6 & 1) == 0) && (*(long *)(lVar2 + 0xe68) != 0)) &&
       (((*(byte *)(lVar2 + 0xf23) >> 1 & 1) != 0 || (*(int *)(lVar2 + 0x830) != 0)))) {
      if ((*(char *)(puVar4 + 8) == '\0') && (*(long *)(*param_1 + 0x1508) != 0)) {
        lVar3 = 5;
        lVar2 = (*(code *)PTR_strdup_00161b30)("\r\n.\r\n");
      }
      else {
        lVar2 = (*(code *)PTR_strdup_00161b30)(".\r\n");
        lVar3 = 3;
      }
      if (lVar2 == 0) {
        return 0x1b;
      }
      iVar1 = FUN_00113978(param_1,*(undefined4 *)((long)param_1 + 0x3f4),lVar2,lVar3,&local_8);
      if (iVar1 != 0) {
        (*(code *)PTR_free_00161b20)(lVar2);
        return iVar1;
      }
      if (local_8 == lVar3) {
        auVar5 = FUN_0010af94();
        *(undefined1 (*) [16])(param_1 + 0xae) = auVar5;
        (*(code *)PTR_free_00161b20)(lVar2);
      }
      else {
        param_1[0xab] = lVar2;
        param_1[0xad] = lVar3;
        param_1[0xac] = lVar3 - local_8;
      }
      *(undefined4 *)(param_1 + 0xb4) = 0xb;
      param_2 = 0;
      while (((int)param_1[0xb4] != 0 && (param_2 == 0))) {
        param_2 = FUN_001321c4(param_1 + 0xa6,1,0);
      }
    }
  }
  else {
    FUN_001251b0(param_1,1);
  }
  *puVar4 = 0;
  return param_2;
}

