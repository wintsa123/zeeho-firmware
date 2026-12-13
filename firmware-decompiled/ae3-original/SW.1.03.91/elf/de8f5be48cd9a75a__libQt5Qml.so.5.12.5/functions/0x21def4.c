// 功能：功能未能确认；可见对 ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: QV4::ArrayData::sort
// address: 0x21def4
// body: available
// range: 0x21def4-0x21e0a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QV4::ArrayData::sort(QV4::ExecutionEngine*, QV4::Object*, QV4::Value const&, unsigned int) */

void QV4::ArrayData::sort(ExecutionEngine *param_1,Object *param_2,Value *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  uint uVar9;
  long *plVar10;
  long *plVar11;
  
  if (param_4 == 0) {
    return;
  }
  plVar10 = *(long **)(param_1 + 8);
  plVar11 = *(long **)(*(long *)param_2 + 0x10);
  *(long **)(param_1 + 8) = plVar10 + 1;
  *plVar10 = (long)plVar11;
  lVar6 = FUN_0021e2ac();
  if ((lVar6 != 0) &&
     (iVar4 = (**(code **)(*(long *)(*plVar11 + 0x10) + 0x110))(plVar11), iVar4 != 0)) {
    plVar11 = *(long **)param_3;
    if ((plVar11 == (long *)0x0) ||
       (((ulong)plVar11 >> 0x31 == 0 && (*(char *)(*(long *)(*plVar11 + 0x10) + 0xf) != '\0')))) {
      lVar6 = *plVar10;
      if (*(short *)(lVar6 + 8) == 1) {
        plVar11 = *(long **)(param_1 + 8);
        *(long **)(param_1 + 8) = plVar11 + 1;
        *plVar11 = lVar6;
        if (*(int *)(*(long *)(lVar6 + 0x18) + 8) != 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0x21dfb4);
          (*pcVar3)();
        }
      }
      else {
        uVar9 = 0;
        lVar6 = *(long *)(*(long *)param_2 + 0x10);
        uVar5 = *(uint *)(lVar6 + 0x20);
        if (param_4 < *(uint *)(lVar6 + 0x20)) {
          uVar5 = param_4;
        }
        uVar8 = (ulong)uVar5;
        while( true ) {
          if ((uint)uVar8 <= uVar9) break;
          uVar1 = *(uint *)(lVar6 + 0x24);
          uVar5 = uVar9 + *(int *)(lVar6 + 0xc);
          if (uVar1 <= uVar5) {
            uVar5 = uVar5 - uVar1;
          }
          if (*(int *)(lVar6 + (ulong)uVar5 * 8 + 0x2c) == 0x20000) {
            do {
              uVar2 = (int)uVar8 - 1;
              uVar8 = (ulong)uVar2;
              uVar5 = uVar2 + *(int *)(lVar6 + 0xc);
              if (uVar9 == uVar2) break;
              uVar2 = uVar5 - uVar1;
              if (uVar5 < uVar1) {
                uVar2 = uVar5;
              }
            } while (*(int *)(lVar6 + (ulong)uVar2 * 8 + 0x2c) == 0x20000);
            if (uVar1 <= uVar5) {
              uVar5 = uVar5 - uVar1;
            }
            uVar7 = FUN_0021c914(lVar6,uVar9,*(undefined8 *)(lVar6 + (ulong)uVar5 * 8 + 0x28));
            FUN_0021c914(uVar7,uVar8 & 0xffffffff,0x2000000000000);
          }
          uVar9 = uVar9 + 1;
        }
        if ((uint)uVar8 != 0) {
          lVar6 = *(long *)(*(long *)param_2 + 0x10) + 0x28;
          FUN_0021e444(lVar6,lVar6 + (uVar8 & 0xffffffff) * 8,lVar6,param_1,param_3);
        }
      }
    }
    else {
      ExecutionEngine::throwTypeError(param_1);
    }
  }
  *(long **)(param_1 + 8) = plVar10;
  return;
}

