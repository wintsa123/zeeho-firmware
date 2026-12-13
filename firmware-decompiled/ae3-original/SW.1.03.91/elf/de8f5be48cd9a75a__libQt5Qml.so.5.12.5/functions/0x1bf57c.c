// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// rea decompile_all
// name: FUN_001bf57c
// address: 0x1bf57c
// body: available
// range: 0x1bf57c-0x1bf767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001bf57c(QObject *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  long lVar2;
  undefined4 *puVar3;
  QMetaObject *pQVar4;
  QVariant *this;
  int iVar5;
  long lVar6;
  Private *pPVar7;
  Private aPStack_10 [16];
  
  iVar5 = (int)param_3;
  if ((int)param_2 == 1) {
    lVar2 = *(long *)(param_1 + 0x78);
    if (*(int *)(lVar2 + 0x90) <= iVar5) {
      iVar5 = iVar5 - *(int *)(lVar2 + 0x90);
      if (*(int *)(param_1 + 0x68) != -1) {
        if (*(long *)(*(long *)(lVar2 + 0x88) + 8) == 0) {
          return 0xffffffff;
        }
        puVar3 = (undefined4 *)FUN_001c02cc(lVar2 + 0x68);
        pPVar7 = (Private *)*param_4;
        (**(code **)(*(long *)param_1 + 0x80))(aPStack_10,param_1,*puVar3);
        std::swap<QVariant::Private>(pPVar7,aPStack_10);
        QVariant::~QVariant((QVariant *)aPStack_10);
        return 0xffffffff;
      }
      lVar6 = *(long *)(param_1 + 0x80);
      if (*(int *)(lVar6 + 4) == 0) {
        return 0xffffffff;
      }
      if (*(char *)(lVar2 + 0x98) != '\0') {
        iVar5 = 0;
      }
      QVariant::operator=((QVariant *)*param_4,
                          (QVariant *)(lVar6 + *(long *)(lVar6 + 0x10) + (long)iVar5 * 0x10));
      return 0xffffffff;
    }
  }
  else if ((int)param_2 == 2) {
    lVar2 = *(long *)(param_1 + 0x78);
    if (*(int *)(lVar2 + 0x90) <= iVar5) {
      iVar5 = iVar5 - *(int *)(lVar2 + 0x90);
      if (*(int *)(param_1 + 0x68) != -1) {
        if (*(long *)(*(long *)(lVar2 + 0x88) + 8) != 0) {
          puVar3 = (undefined4 *)FUN_001c02cc(lVar2 + 0x68,iVar5);
          (**(code **)(*(long *)param_1 + 0x88))(param_1,*puVar3,*param_4);
        }
        return 0xffffffff;
      }
      pQVar4 = (QMetaObject *)(*(code *)**(undefined8 **)param_1)();
      if (*(int *)(*(long *)(param_1 + 0x80) + 4) < 2) {
        if (*(int *)(*(long *)(param_1 + 0x80) + 4) != 1) {
          return 0xffffffff;
        }
        FUN_001c2ed8(param_1 + 0x80);
        QVariant::operator=((QVariant *)
                            (*(long *)(param_1 + 0x80) + *(long *)(*(long *)(param_1 + 0x80) + 0x10)
                            ),(QVariant *)*param_4);
        QMetaObject::activate(param_1,pQVar4,0,(void **)0x0);
        iVar5 = 1;
      }
      else {
        this = (QVariant *)FUN_001c2f48(param_1 + 0x80,iVar5);
        QVariant::operator=(this,(QVariant *)*param_4);
      }
      QMetaObject::activate(param_1,pQVar4,iVar5,(void **)0x0);
      return 0xffffffff;
    }
  }
  uVar1 = (**(code **)(*(long *)param_1 + 0x10))(param_1,param_2,param_3,param_4);
  return uVar1;
}

