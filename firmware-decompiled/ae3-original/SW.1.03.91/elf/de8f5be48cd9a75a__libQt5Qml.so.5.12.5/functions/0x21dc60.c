// 功能：功能未能确认；可见对 Object::initSparseArray、Object::arraySet 的调用。
// rea decompile_all
// name: QV4::ArrayData::append
// address: 0x21dc60
// body: available
// range: 0x21dc60-0x21def3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::ArrayData::append(QV4::Object*, QV4::ArrayObject*, unsigned int) */

ulong QV4::ArrayData::append(Object *param_1,ArrayObject *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  Value *pVVar12;
  long *local_8;
  
  if (param_3 == 0) {
    uVar4 = FUN_0021e234();
  }
  else {
    lVar9 = *(long *)(**(long **)param_1 + 8);
    plVar10 = *(long **)(lVar9 + 8);
    lVar11 = *(long *)(*(long *)param_2 + 0x10);
    *(long **)(lVar9 + 8) = plVar10 + 1;
    *plVar10 = lVar11;
    local_8 = plVar10;
    lVar5 = FUN_0021e2ac(&local_8);
    if ((lVar5 == 0) || (*(short *)(lVar11 + 8) != 1)) {
      FUN_0021e2d8(param_1);
    }
    else {
      Object::initSparseArray(param_1);
    }
    iVar2 = FUN_0021e234(param_1);
    lVar5 = FUN_0021e2ac(&local_8);
    if ((lVar5 == 0) || (*(undefined **)(**(long **)param_2 + 0x10) == &DAT_003f0a28)) {
      pVVar12 = *(Value **)(lVar9 + 8);
      uVar4 = 0;
      *(Value **)(lVar9 + 8) = pVVar12 + 8;
      *(undefined8 *)pVVar12 = 0;
      do {
        iVar3 = (int)uVar4;
        uVar8 = uVar4 | 0x3800000000000;
        uVar4 = uVar4 + 1;
        uVar6 = (**(code **)(*(long *)(**(long **)param_2 + 0x10) + 0x38))(param_2,uVar8,param_2,0);
        *(undefined8 *)pVVar12 = uVar6;
        Object::arraySet(param_1,iVar2 + iVar3,pVVar12);
      } while (param_3 != uVar4);
    }
    else {
      lVar5 = *plVar10;
      if (*(short *)(lVar5 + 8) == 1) {
        if (*(long *)(lVar5 + 0x10) == 0) {
          lVar11 = *(long *)(lVar5 + 0x18);
          if (*(long *)(lVar11 + 0x18) == 0) {
            lVar11 = lVar11 + 0x10;
          }
          else {
            lVar11 = *(long *)(lVar11 + 0x30);
          }
          for (; lVar11 != *(long *)(lVar5 + 0x18) + 0x10; lVar11 = FUN_0021b4dc(lVar11)) {
            iVar3 = FUN_0021e148(lVar11);
            Object::arraySet(param_1,iVar3 + iVar2,
                             (Value *)(lVar5 + 0x20 + ((ulong)*(uint *)(lVar11 + 0x1c) + 1) * 8));
          }
        }
        else {
          pVVar12 = *(Value **)(lVar9 + 8);
          *(Value **)(lVar9 + 8) = pVVar12 + 8;
          lVar11 = *(long *)(lVar5 + 0x18);
          lVar7 = *(long *)(lVar11 + 0x18);
          *(undefined8 *)pVVar12 = 0;
          if (lVar7 != 0) {
            for (lVar11 = *(long *)(lVar11 + 0x30); lVar11 != *(long *)(lVar5 + 0x18) + 0x10;
                lVar11 = FUN_0021b4dc(lVar11)) {
              uVar6 = FUN_0021e200(param_2,lVar5 + 0x20 + ((ulong)*(uint *)(lVar11 + 0x1c) + 1) * 8,
                                   *(undefined1 *)
                                    (*(long *)(*plVar10 + 0x10) + (ulong)*(uint *)(lVar11 + 0x1c)));
              *(undefined8 *)pVVar12 = uVar6;
              iVar3 = FUN_0021e148(lVar11);
              Object::arraySet(param_1,iVar3 + iVar2,pVVar12);
            }
          }
        }
      }
      else {
        uVar1 = *(int *)(lVar5 + 0x24) - *(uint *)(lVar5 + 0xc);
        if (param_3 < uVar1) {
          uVar1 = param_3;
        }
        FUN_0021e21c(param_1,iVar2,lVar5 + 0x28 + (ulong)*(uint *)(lVar5 + 0xc) * 8,uVar1);
        if (param_3 - uVar1 != 0) {
          FUN_0021e21c(param_1,uVar1 + iVar2,lVar5 + 0x28,param_3 - uVar1);
        }
      }
    }
    uVar4 = (ulong)(param_3 + iVar2);
    *(long **)(lVar9 + 8) = plVar10;
  }
  return uVar4;
}

