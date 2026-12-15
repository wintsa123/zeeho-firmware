// 功能：功能未能确认；可见对 QArrayData::allocate、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_0030a018
// address: 0x30a018
// body: available
// range: 0x30a018-0x30a1d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030a018(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  puVar5 = (undefined8 *)*param_1;
  cVar2 = FUN_001bd1f8(puVar5);
  if (param_3 == 0) {
    puVar5 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar2 == '\0')) {
    if (*(int *)(*param_1 + 4) < param_2) {
      lVar3 = puVar5[2];
      for (lVar7 = (long)puVar5 + lVar3 + (long)*(int *)((long)puVar5 + 4) * 0x10;
          (long)puVar5 + lVar3 + (long)param_2 * 0x10 != lVar7; lVar7 = lVar7 + 0x10) {
        if (lVar7 != 0) {
          FUN_002d70fc(lVar7);
        }
      }
    }
    *(int *)((long)puVar5 + 4) = param_2;
  }
  else {
    puVar5 = (undefined8 *)QArrayData::allocate(0x10,8,(long)(int)param_3,param_4);
    lVar6 = puVar5[2];
    lVar3 = *param_1;
    lVar4 = *(long *)(lVar3 + 0x10);
    *(int *)((long)puVar5 + 4) = param_2;
    lVar7 = lVar3 + lVar4;
    iVar1 = param_2;
    if (*(int *)(lVar3 + 4) < param_2) {
      iVar1 = *(int *)(lVar3 + 4);
    }
    lVar3 = lVar3 + lVar4 + (long)iVar1 * 0x10;
    lVar4 = lVar7;
    lVar8 = (long)puVar5 + lVar6;
    while (lVar3 != lVar4) {
      lVar4 = lVar4 + 0x10;
      if (lVar8 != 0) {
        FUN_002d7114(lVar8);
      }
      lVar8 = lVar8 + 0x10;
    }
    lVar7 = (long)puVar5 + lVar6 + (lVar3 - lVar7);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; lVar7 != (long)puVar5 + puVar5[2] + (long)*(int *)((long)puVar5 + 4) * 0x10;
          lVar7 = lVar7 + 0x10) {
        if (lVar7 != 0) {
          FUN_002d70fc(lVar7);
        }
      }
    }
    *(byte *)((long)puVar5 + 0xb) =
         *(byte *)((long)puVar5 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if ((undefined8 *)*param_1 != puVar5) {
    cVar2 = FUN_001b88e8();
    if (cVar2 == '\0') {
      QArrayData::deallocate((QArrayData *)*param_1,0x10,8);
    }
    *param_1 = (long)puVar5;
  }
  return;
}

