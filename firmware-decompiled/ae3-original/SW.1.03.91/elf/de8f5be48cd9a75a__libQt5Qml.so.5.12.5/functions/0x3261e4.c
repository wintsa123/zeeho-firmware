// 功能：功能未能确认；可见对 QV4::Object::setInternalClass 的调用。
// rea decompile_all
// name: FUN_003261e4
// address: 0x3261e4
// body: available
// range: 0x3261e4-0x326397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003261e4(long param_1,Object *param_2)

{
  char cVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  InternalClass *pIVar6;
  long *plVar7;
  undefined8 uVar8;
  uint uVar9;
  long *local_10;
  long *local_8;
  
  cVar1 = FUN_001c05cc(param_2);
  if (cVar1 != '\0') {
    for (puVar3 = *(undefined8 **)(**(long **)param_2 + 0x10); puVar3 != (undefined8 *)0x0;
        puVar3 = (undefined8 *)*puVar3) {
      if (puVar3 == (undefined8 *)QV4::QObjectWrapper::static_vtbl) {
        if (param_2 != (Object *)0x0) {
          return;
        }
        break;
      }
    }
  }
  uVar8 = *(undefined8 *)(param_1 + 8);
  lVar4 = FUN_0022de98(param_2);
  plVar7 = *(long **)(param_1 + 8);
  *(long **)(param_1 + 8) = plVar7 + 1;
  local_10 = plVar7;
  do {
    *plVar7 = lVar4;
    lVar4 = FUN_002127a0(&local_10);
    if (lVar4 == 0) {
LAB_0032637c:
      *(undefined8 *)(param_1 + 8) = uVar8;
      return;
    }
    if (*(long *)(*(long *)(param_1 + 0x408) + 0x18) == *plVar7) {
      pIVar6 = (InternalClass *)FUN_0021a960(**(undefined8 **)param_2);
      if (pIVar6 != (InternalClass *)**(undefined8 **)param_2) {
        QV4::Object::setInternalClass(param_2,pIVar6);
        local_8 = *(long **)(param_1 + 8);
        *(long **)(param_1 + 8) = local_8 + 1;
        *local_8 = 0;
        for (uVar9 = 0; uVar9 < *(uint *)(pIVar6 + 0x60); uVar9 = uVar9 + 1) {
          uVar5 = FUN_0021a0dc(*(undefined8 *)(pIVar6 + 0x38),uVar9);
          if ((uVar5 >> 0x31 == 0) && (uVar5 != 0)) {
            plVar7 = *(long **)param_2;
            uVar2 = (uint)*(ushort *)(*(long *)(*plVar7 + 0x10) + 10);
            if (uVar9 < uVar2) {
              plVar7 = plVar7 + (ulong)*(ushort *)(*(long *)(*plVar7 + 0x10) + 8) + (ulong)uVar9;
            }
            else {
              plVar7 = (long *)(plVar7[1] + 0x10 + (ulong)(uVar9 - uVar2) * 8);
            }
            cVar1 = FUN_00212538(plVar7);
            if ((cVar1 == '\0') || (plVar7 == (long *)0x0)) {
              lVar4 = 0;
            }
            else {
              lVar4 = *plVar7;
            }
            *local_8 = lVar4;
            lVar4 = FUN_002127a0(&local_8);
            if (lVar4 != 0) {
              FUN_003261e4(param_1,lVar4);
            }
          }
        }
      }
      goto LAB_0032637c;
    }
    lVar4 = FUN_0022de98(plVar7);
  } while( true );
}

