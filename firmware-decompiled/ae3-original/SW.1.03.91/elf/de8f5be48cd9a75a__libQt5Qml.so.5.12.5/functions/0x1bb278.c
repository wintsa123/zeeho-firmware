// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001bb278
// address: 0x1bb278
// body: available
// range: 0x1bb278-0x1bb45f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001bb278(undefined8 param_1,long *param_2,long *param_3,long param_4,int param_5,int param_6,
            uint param_7,long param_8)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined4 local_2c [11];
  
  if (param_8 != 0) {
    lVar3 = 0;
    do {
      lVar5 = lVar3 + 4;
      *(undefined4 *)((long)local_2c + lVar3) = *(undefined4 *)((long)param_3 + lVar3 + 0x18);
      lVar3 = lVar5;
    } while (lVar5 != 0x2c);
    FUN_001bd4d8(param_8);
  }
  if (0 < (int)param_3[1]) {
    lVar3 = *param_3;
    plVar4 = (long *)FUN_001ba5d4(lVar3,*(undefined8 *)(lVar3 + 0x10),*(undefined4 *)(lVar3 + 0x18),
                                  (int)param_3[1],*(uint *)(lVar3 + 0x20) & 0xdfffffff);
    lVar5 = *plVar4;
    lVar3 = param_3[1];
    iVar1 = *(int *)(lVar5 + 0x18);
    iVar2 = *(int *)(lVar5 + 0x1c);
    *param_3 = lVar5;
    *(int *)(lVar5 + 0x18) = iVar1 + (int)lVar3;
    *(int *)(lVar5 + 0x1c) = iVar2 - (int)lVar3;
    *(undefined4 *)(param_3 + 1) = 0;
  }
  lVar3 = *param_3;
  if ((((((param_7 >> 0x1d & 1) == 0) && (*param_2 != lVar3)) &&
       (lVar5 = *(long *)(lVar3 + 8), *(long *)(lVar5 + 0x10) == param_4)) &&
      (*(uint *)(lVar5 + 0x20) == param_7)) &&
     ((param_4 == 0 || (param_5 == *(int *)(lVar5 + 0x1c) + *(int *)(lVar5 + 0x18))))) {
    *(int *)(lVar5 + 0x1c) = param_6 + *(int *)(lVar5 + 0x1c);
    FUN_001bd2c8(param_3,param_6,param_7);
  }
  else {
    lVar3 = FUN_001ba5d4(lVar3,param_4,param_5,param_6,param_7);
    *param_3 = lVar3;
    *(undefined4 *)(param_3 + 1) = 0;
    if ((param_7 & 0x20000000) != 0) goto LAB_001bb418;
  }
  puVar6 = (undefined8 *)*param_3;
  plVar4 = (long *)*puVar6;
  if (((plVar4 != param_2) && (puVar6[2] == plVar4[2])) && (*(int *)(puVar6 + 4) == (int)plVar4[4]))
  {
    iVar1 = *(int *)((long)puVar6 + 0x1c);
    if ((param_4 == 0) || ((int)plVar4[3] == iVar1 + *(int *)(puVar6 + 3))) {
      *(int *)(plVar4 + 3) = *(int *)(puVar6 + 3);
      *(int *)((long)plVar4 + 0x1c) = *(int *)((long)plVar4 + 0x1c) + iVar1;
      lVar3 = FUN_001ba634();
      *param_3 = lVar3;
    }
  }
LAB_001bb418:
  FUN_001bd2c8(param_2 + 5,param_6,param_7);
  memcpy(param_2 + 0xe,param_3,0x44);
  FUN_001bd27c(param_1,param_3);
  return param_1;
}

