// 功能：功能未能确认；可见对 QtQml::qmlWarning、QV4::Heap::String::simplifyString 的调用。
// rea decompile_all
// name: FUN_00390d78
// address: 0x390d78
// body: available
// range: 0x390d78-0x390f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00390d78(QObject *param_1,long *param_2)

{
  Data *pDVar1;
  char cVar2;
  char cVar3;
  undefined8 uVar4;
  char *pcVar5;
  Data *pDVar6;
  long lVar7;
  Data *pDVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  long local_18;
  Data *local_10 [2];
  
  lVar11 = *(long *)(param_1 + 8);
  lVar10 = param_2[2];
  puVar9 = *(undefined8 **)(lVar10 + 8);
  if ((int)*(undefined8 *)(*param_2 + 0x28) < 1) {
    pDVar6 = (Data *)0x0;
  }
  else {
    pDVar6 = *(Data **)(*param_2 + 0x30);
  }
  *(undefined8 **)(lVar10 + 8) = puVar9 + 1;
  local_10[0] = pDVar6;
  cVar2 = FUN_0024cc90((QQmlInfo *)local_10);
  if (cVar2 == '\0') {
    pDVar6 = (Data *)0x0;
  }
  else if (*(char *)(*(long *)(*(long *)pDVar6 + 0x10) + 0xd) == '\0') {
    pDVar6 = (Data *)0x0;
  }
  *puVar9 = pDVar6;
  cVar2 = FUN_0024cc90(puVar9);
  if (cVar2 == '\0') {
    QtQml::qmlWarning(param_1);
    pcVar5 = "getContext should be called with a string naming the required context type";
  }
  else {
    if ((*(byte *)(lVar11 + 0x1a0) >> 3 & 1) != 0) {
      if (3 < *(uint *)(pDVar6 + 0x18)) {
        QV4::Heap::String::simplifyString();
      }
      lVar7 = *(long *)(pDVar6 + 8);
      FUN_0021a4f0(lVar7);
      local_18 = lVar7;
      if (*(long **)(lVar11 + 0x140) == (long *)0x0) {
        cVar2 = FUN_00390bb8(param_1,&local_18);
        if (cVar2 == '\0') goto LAB_00390f74;
LAB_00390f2c:
        uVar4 = (**(code **)(**(long **)(lVar11 + 0x140) + 0x88))();
        *(undefined8 *)param_2[1] = uVar4;
      }
      else {
        (**(code **)(**(long **)(lVar11 + 0x140) + 0x60))((QQmlInfo *)local_10);
        cVar2 = QtPrivate::QStringList_contains((QQmlInfo *)local_10,&local_18,0);
        cVar3 = FUN_00217750(local_10[0]);
        pDVar6 = local_10[0];
        if (cVar3 == '\0') {
          pDVar1 = local_10[0] + (long)*(int *)(local_10[0] + 8) * 8 + 0x10;
          pDVar8 = local_10[0] + (long)*(int *)(local_10[0] + 0xc) * 8 + 0x10;
          while (pDVar1 != pDVar8) {
            pDVar8 = pDVar8 + -8;
            FUN_0021a56c(pDVar8);
          }
          QListData::dispose(pDVar6);
        }
        if (cVar2 != '\0') goto LAB_00390f2c;
        QtQml::qmlWarning(param_1);
        FUN_00229d88((QQmlInfo *)local_10,"Canvas already initialized with a different context type"
                    );
        QQmlInfo::~QQmlInfo((QQmlInfo *)local_10);
LAB_00390f74:
        *(undefined8 *)param_2[1] = 0x2800000000000;
      }
      FUN_0021a56c(&local_18);
      goto LAB_00390ee8;
    }
    QtQml::qmlWarning(param_1);
    pcVar5 = "Unable to use getContext() at this time, please wait for available: true";
  }
  FUN_00229d88((QQmlInfo *)local_10,pcVar5);
  QQmlInfo::~QQmlInfo((QQmlInfo *)local_10);
  *(undefined8 *)param_2[1] = 0x2800000000000;
LAB_00390ee8:
  *(undefined8 **)(lVar10 + 8) = puVar9;
  return;
}

