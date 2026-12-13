// 功能：RuntimeHelpers：添加 Helper。
// rea decompile_all
// name: QV4::RuntimeHelpers::addHelper
// address: 0x2ab8c4
// body: available
// range: 0x2ab8c4-0x2abab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QV4::RuntimeHelpers::addHelper(QV4::ExecutionEngine*, QV4::Value const&, QV4::Value const&) */

long QV4::RuntimeHelpers::addHelper(ExecutionEngine *param_1,Value *param_2,Value *param_3)

{
  long *plVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  MemoryManager *this;
  double dVar11;
  double dVar12;
  long *local_28;
  long *local_20;
  undefined8 local_18;
  ExecutionEngine *local_10;
  undefined8 local_8;
  
  local_8 = *(undefined8 *)(param_1 + 8);
  local_10 = param_1;
  local_18 = toPrimitive(param_2,0);
  FUN_00214bc4(&local_28,&local_10,&local_18);
  local_18 = toPrimitive(param_3,0);
  FUN_00214bc4(&local_20,&local_10,&local_18);
  plVar1 = local_28;
  cVar3 = FUN_00214ad8(local_28);
  plVar6 = local_20;
  plVar7 = plVar1;
  if (cVar3 == '\0') {
    plVar7 = (long *)0x0;
  }
  cVar3 = FUN_00214ad8(local_20);
  if (cVar3 == '\0') {
    plVar6 = (long *)0x0;
  }
  if (plVar7 == (long *)0x0 && plVar6 == (long *)0x0) {
    dVar11 = (double)FUN_00212568(plVar1);
    dVar12 = (double)FUN_00212568(local_20);
    lVar5 = FUN_0022352c(dVar12 + dVar11);
  }
  else {
    if (plVar7 == (long *)0x0) {
      lVar5 = convertToString(param_1,*plVar1,0);
      *local_28 = lVar5;
      plVar7 = local_28;
    }
    if (plVar6 == (long *)0x0) {
      lVar5 = convertToString(param_1,*local_20,0);
      *local_20 = lVar5;
      plVar6 = local_20;
    }
    if (param_1[0x10] == (ExecutionEngine)0x0) {
      lVar9 = *plVar7;
      if (*(long *)(lVar9 + 8) == 0) {
        iVar4 = *(int *)(lVar9 + 0x34);
      }
      else {
        iVar4 = *(int *)(*(long *)(lVar9 + 8) + 4);
      }
      lVar5 = *plVar6;
      if (iVar4 != 0) {
        if (*(long *)(lVar5 + 8) == 0) {
          iVar4 = *(int *)(lVar5 + 0x34);
        }
        else {
          iVar4 = *(int *)(*(long *)(lVar5 + 8) + 4);
        }
        if (iVar4 == 0) {
          lVar5 = lVar9;
        }
        else {
          this = *(MemoryManager **)(param_1 + 0x18);
          lVar8 = *(long *)this;
          plVar7 = *(long **)(lVar8 + 8);
          lVar10 = *(long *)(lVar8 + 0x2c4);
          *(long **)(lVar8 + 8) = plVar7 + 1;
          *plVar7 = lVar10;
          cVar3 = FUN_001c05cc(plVar7);
          if (cVar3 == '\0') {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1000,0x2abab8);
            (*pcVar2)();
          }
          plVar6 = (long *)MemoryManager::allocData(this,0x40);
          *plVar6 = lVar10;
          *(long **)(lVar8 + 8) = plVar7 + 1;
          *plVar7 = (long)plVar6;
          FUN_002ad898(plVar6,lVar9,lVar5);
          lVar5 = *plVar7;
          *(long **)(lVar8 + 8) = plVar7;
        }
      }
    }
    else {
      lVar5 = 0;
    }
  }
  *(undefined8 *)(local_10 + 8) = local_8;
  return lVar5;
}

