// 功能：功能未能确认；可见对 QMessageLogger::warning、QDebug 的调用。
// rea decompile_all
// name: QQmlDelegateModel::cancel
// address: 0x34e9d0
// body: available
// range: 0x34e9d0-0x34eb93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDelegateModel::cancel(int) */

void __thiscall QQmlDelegateModel::cancel(QQmlDelegateModel *this,int param_1)

{
  long lVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  QObject *pQVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  QDebug aQStack_50 [8];
  long local_48 [3];
  char *local_30;
  
  lVar9 = *(long *)(this + 8);
  lVar1 = lVar9 + 0xe0;
  if (((*(long *)(lVar9 + 0x1b0) == 0) || (param_1 < 0)) ||
     (iVar4 = FUN_001baa10(lVar1,*(undefined4 *)(lVar9 + 0x230)), iVar4 <= param_1)) {
    local_48[0] = 2;
    local_48[1] = 0;
    local_48[2] = 0;
    local_30 = "default";
    QMessageLogger::warning();
    uVar5 = FUN_001b8980(aQStack_50,"DelegateModel::cancel: index out range");
    uVar5 = FUN_001bd254(uVar5,param_1);
    uVar3 = FUN_001baa10(lVar1,*(undefined4 *)(lVar9 + 0x230));
    FUN_001bd254(uVar5,uVar3);
    QDebug::~QDebug(aQStack_50);
  }
  else {
    FUN_001baa1c(local_48,lVar1,*(undefined4 *)(lVar9 + 0x230),param_1);
    if ((*(uint *)(local_48[0] + 0x20) & 1) != 0) {
      puVar6 = (undefined8 *)FUN_001c02cc(lVar9 + 0x208,(ulong)local_30 & 0xffffffff);
      plVar8 = (long *)*puVar6;
      if (plVar8 != (long *)0x0) {
        lVar10 = plVar8[9];
        if ((lVar10 != 0) && (cVar2 = FUN_00354a98(plVar8), cVar2 == '\0')) {
          FUN_0034bb6c(lVar9,lVar10);
          plVar8[9] = 0;
          lVar10 = FUN_001c2f98(plVar8 + 5);
          if (lVar10 != 0) {
            pQVar7 = (QObject *)FUN_001c2f98(plVar8 + 5);
            FUN_0034c8b4(plVar8);
            lVar10 = FUN_00354c88(pQVar7);
            if (lVar10 == 0) {
              QQmlInstanceModel::destroyingItem(*(QQmlInstanceModel **)(lVar9 + 8),pQVar7);
            }
            else {
              FUN_0034b384(lVar9,lVar10);
            }
          }
          *(int *)(plVar8 + 0xc) = (int)plVar8[0xc] + -1;
        }
        cVar2 = FUN_0033c4b8(plVar8);
        if (cVar2 == '\0') {
          FUN_001bbfb8(lVar1,0,(ulong)local_30 & 0xffffffff,1,0,1,0);
          FUN_00356178(lVar9 + 0x208,(ulong)local_30 & 0xffffffff);
          (**(code **)(*plVar8 + 0x20))(plVar8);
        }
      }
    }
  }
  return;
}

