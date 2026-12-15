// 功能：功能未能确认；可见对 QHashData::freeNode、QHashData::rehash 的调用。
// rea decompile_all
// name: FUN_003b6ec8
// address: 0x3b6ec8
// body: available
// range: 0x3b6ec8-0x3b701b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b6ec8(QQmlVMEMetaObject *param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined8 *puVar4;
  int *piVar5;
  void *pvVar6;
  QQmlVMEMetaObject *local_8;
  
  *(undefined ***)param_1 = &PTR_FUN_00441650;
  FUN_0037068c(*(undefined8 *)(param_1 + 0xb8));
  local_8 = param_1;
  if (*(int *)((long)DAT_00451658 + 0x14) != 0) {
    FUN_003b7a54(&DAT_00451658);
    puVar4 = (undefined8 *)FUN_003b7b24(&DAT_00451658,&local_8,0);
    if ((void *)*puVar4 != DAT_00451658) {
      do {
        pvVar6 = *(void **)*puVar4;
        if (pvVar6 == DAT_00451658) {
          bVar2 = false;
        }
        else {
          bVar2 = *(long *)((long)pvVar6 + 0x10) == ((undefined8 *)*puVar4)[2];
        }
        QHashData::freeNode(DAT_00451658);
        *puVar4 = pvVar6;
        pvVar6 = DAT_00451658;
        iVar1 = *(int *)((long)DAT_00451658 + 0x14) + -1;
        *(int *)((long)DAT_00451658 + 0x14) = iVar1;
      } while (bVar2);
      if ((iVar1 <= *(int *)((long)pvVar6 + 0x20) >> 3) &&
         (*(short *)((long)pvVar6 + 0x1c) < *(short *)((long)pvVar6 + 0x1e))) {
        QHashData::rehash((int)pvVar6);
      }
    }
  }
  puVar4 = *(undefined8 **)(param_1 + 0xc0);
  if (puVar4 != (undefined8 *)0x0) {
    cVar3 = FUN_00217750(*puVar4);
    if (cVar3 == '\0') {
      FUN_003b6c8c(*puVar4);
    }
    operator_delete(puVar4);
  }
  piVar5 = *(int **)(param_1 + 0xa8);
  if (piVar5 != (int *)0x0) {
    do {
      iVar1 = *piVar5;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar2) {
        *piVar5 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((iVar1 + -1 == 0) && (*(void **)(param_1 + 0xa8) != (void *)0x0)) {
      operator_delete(*(void **)(param_1 + 0xa8));
    }
  }
  QQmlVMEMetaObject::~QQmlVMEMetaObject(param_1);
  return;
}

