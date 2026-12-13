// 功能：功能未能确认；函数体调用了 FUN_0012b2f0、FUN_00123b3c。
// rea decompile_all
// name: FUN_0012b434
// address: 0x12b434
// body: available
// range: 0x12b434-0x12b56f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012b434(long *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 local_8;
  
  local_8 = 0;
  if (*param_1 < param_1[1]) goto LAB_0012b540;
  puVar4 = (undefined8 *)param_1[9];
  if (puVar4 != (undefined8 *)0x0) {
    if (*(int *)(puVar4 + 4) == 0) {
      iVar3 = FUN_0012b2f0(puVar4);
      puVar4[5] = puVar4[7];
      puVar4[6] = puVar4[8];
      if (puVar4[6] == puVar4[2]) {
        *(undefined4 *)((long)puVar4 + 0x1c) = 1;
        if (iVar3 != 0) goto LAB_0012b52c;
        goto LAB_0012b538;
      }
LAB_0012b4f4:
      if (iVar3 != 0) goto LAB_0012b52c;
    }
    else {
      iVar3 = FUN_00123b3c(*puVar4);
      if (iVar3 != 0) goto LAB_0012b52c;
      uVar1 = puVar4[5];
      uVar2 = puVar4[6];
      puVar4[5] = puVar4[7];
      puVar4[6] = puVar4[8];
      puVar4[7] = uVar1;
      puVar4[8] = uVar2;
      if (puVar4[6] != puVar4[2]) {
        iVar3 = FUN_00126580(*puVar4,FUN_0012b804,puVar4);
        goto LAB_0012b4f4;
      }
      *(undefined4 *)((long)puVar4 + 0x1c) = 1;
    }
    if (*(int *)((long)puVar4 + 0x1c) == 0) {
      iVar3 = FUN_0012b09c(*puVar4,param_1,puVar4 + 5,puVar4[2]);
      if (iVar3 != 0) {
        return iVar3;
      }
LAB_0012b540:
      iVar3 = FUN_00124f58(param_1,&local_8);
      if (iVar3 == 0) {
        *(int *)((long)param_1 + 0x14) = (int)local_8;
        iVar3 = FUN_00124dc0(param_1,local_8,param_1 + 5);
        return iVar3;
      }
      return iVar3;
    }
  }
LAB_0012b538:
  iVar3 = 0;
LAB_0012b52c:
  FUN_00123bfc(param_1);
  return iVar3;
}

