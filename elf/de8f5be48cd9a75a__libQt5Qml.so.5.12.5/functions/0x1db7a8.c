// 功能：功能未能确认；可见对 QMapNodeBase::nextNode 的调用。
// rea decompile_all
// name: FUN_001db7a8
// address: 0x1db7a8
// body: available
// range: 0x1db7a8-0x1dba8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001db7a8(long param_1,long param_2)

{
  int iVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  undefined8 *local_30;
  undefined8 *local_28;
  long local_20;
  long local_18;
  long local_10;
  undefined8 **ppuStack_8;
  
  if (*(int *)(param_1 + 0x94) == -1) {
    *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0x1c);
    local_30 = &QArrayData::shared_null;
    local_28 = &QArrayData::shared_null;
    local_10 = param_1;
    ppuStack_8 = &local_30;
    if (*(uint *)(param_1 + 0xd4) < 7) {
      uVar3 = 1L << ((ulong)*(uint *)(param_1 + 0xd4) & 0x3f);
      if ((uVar3 & 0x45) == 0) {
        if ((uVar3 & 0x3a) != 0) {
          lVar4 = FUN_001dc874(param_1 + 0x28);
          FUN_001dc838(param_1 + 0x28);
          lVar7 = *(long *)(param_1 + 0x28);
          while (lVar7 + 8 != lVar4) {
            if (*(char *)(lVar4 + 0x2c) == '\0') {
              if (*(int *)(lVar4 + 0x20) == 1) {
                *(undefined4 *)(lVar4 + 0x24) = 0;
              }
              else {
                local_20 = lVar4;
                if (*(int *)(lVar4 + 0x28) == 1) {
                  uVar2 = FUN_001d17a0(param_2);
                  *(undefined4 *)(lVar4 + 0x24) = uVar2;
                }
                else {
                  FUN_001dc608(&local_28,&local_20);
                }
              }
            }
            else {
              FUN_001db530(&local_10,lVar4);
            }
            lVar4 = QMapNodeBase::nextNode();
          }
        }
      }
      else {
        lVar4 = FUN_001dc874(param_1 + 0x28);
        FUN_001dc838(param_1 + 0x28);
        lVar7 = *(long *)(param_1 + 0x28);
        while (lVar7 + 8 != lVar4) {
          if ((*(int *)(lVar4 + 0x28) != 1) ||
             ((*(int *)(param_1 + 0xd4) != 0 && *(int *)(param_1 + 0xd4) != 6 &&
              (*(char *)(param_1 + 0xa7) != '\0')))) {
            if (*(char *)(lVar4 + 0x2c) == '\0') {
              local_18 = lVar4;
              if (*(int *)(lVar4 + 0x28) == 1) {
                uVar2 = FUN_001d17a0(param_2);
                *(undefined4 *)(lVar4 + 0x24) = uVar2;
              }
              else {
                FUN_001dc608(&local_28,&local_18);
              }
            }
            else {
              FUN_001db530(&local_10,lVar4);
            }
          }
          lVar4 = QMapNodeBase::nextNode();
        }
      }
    }
    lVar4 = local_30[2];
    iVar1 = *(int *)((long)local_30 + 4);
    *(int *)(param_1 + 0x98) = iVar1;
    plVar6 = (long *)((long)local_30 + lVar4 + (long)iVar1 * 8);
    for (plVar5 = (long *)((long)local_30 + lVar4); plVar6 != plVar5; plVar5 = plVar5 + 1) {
      *(int *)(*plVar5 + 0x24) =
           *(int *)(*(long *)(param_1 + 0x48) + 0xc) - *(int *)(*(long *)(param_1 + 0x48) + 8);
      FUN_001cc110(param_1 + 0x48);
    }
    if (((*(int *)(param_1 + 0xd4) == 5) && (*(int *)(*(long *)(param_1 + 0x68) + 4) != 0)) &&
       (lVar4 = FUN_001dc27c(*(undefined8 *)(param_1 + 0x28),param_1 + 0x68), lVar4 == 0)) {
      FUN_001cc110(param_1 + 0x48,param_1 + 0x68);
      *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
    }
    lVar4 = local_28[2];
    iVar1 = *(int *)((long)local_28 + 4);
    *(int *)(param_1 + 0xa0) = iVar1;
    plVar5 = (long *)((long)local_28 + lVar4 + (long)iVar1 * 8);
    plVar6 = (long *)((long)local_28 + lVar4);
    *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x1c);
    for (; plVar5 != plVar6; plVar6 = plVar6 + 1) {
      lVar4 = *plVar6;
      uVar2 = FUN_001d17a0(param_2);
      *(undefined4 *)(lVar4 + 0x24) = uVar2;
    }
    *(int *)(param_1 + 0x90) = *(int *)(param_2 + 0x1c) - *(int *)(param_1 + 0x94);
    FUN_001dc0a0(&local_28);
    FUN_001dc0a0(&local_30);
  }
  else {
    FUN_001d17c0(param_2,*(undefined4 *)(param_1 + 0x90));
  }
  return;
}

