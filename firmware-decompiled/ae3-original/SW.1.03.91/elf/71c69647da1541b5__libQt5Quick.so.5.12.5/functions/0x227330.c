// 功能：功能未能确认；可见对 QQmlPropertyPrivate::write、QQmlProperty::read 的调用。
// rea decompile_all
// name: FUN_00227330
// address: 0x227330
// body: available
// range: 0x227330-0x2274ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00227330(double param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  code *pcVar6;
  char local_11;
  Private aPStack_10 [16];
  
  local_11 = '\0';
  *(char **)(param_2 + 0x28) = &local_11;
  if (*(char *)(param_2 + 0x24) != '\0') {
    param_1 = 1.0 - param_1;
  }
  iVar5 = 0;
  do {
    iVar1 = FUN_00229c8c(param_2 + 8);
    if (iVar1 <= iVar5) {
      *(undefined1 *)(param_2 + 0x25) = 1;
      *(undefined8 *)(param_2 + 0x28) = 0;
      return;
    }
    lVar2 = FUN_0022a638(param_2 + 8,iVar5);
    if (param_1 == 1.0) {
      QQmlPropertyPrivate::write(lVar2 + 8,lVar2 + 0x20,3);
    }
    else {
      if ((*(char *)(param_2 + 0x25) == '\0') && (*(char *)(param_2 + 0x26) == '\0')) {
        QQmlProperty::read();
        std::swap<QVariant::Private>((Private *)(lVar2 + 0x10),aPStack_10);
        QVariant::~QVariant((QVariant *)aPStack_10);
        if (*(int *)(param_2 + 0x10) != 0) {
          FUN_00226c9c((Private *)(lVar2 + 0x10));
          goto LAB_0022740c;
        }
LAB_00227414:
        iVar1 = QQmlProperty::propertyType();
        if ((*(int *)(param_2 + 0x20) == 0) || (*(int *)(param_2 + 0x20) != iVar1)) {
          *(int *)(param_2 + 0x20) = iVar1;
          uVar3 = QVariantAnimationPrivate::getInterpolator(iVar1);
          *(undefined8 *)(param_2 + 0x18) = uVar3;
        }
      }
      else {
LAB_0022740c:
        if (*(int *)(param_2 + 0x10) == 0) goto LAB_00227414;
      }
      pcVar6 = *(code **)(param_2 + 0x18);
      if (pcVar6 != (code *)0x0) {
        uVar3 = QVariant::constData();
        uVar4 = QVariant::constData();
        (*pcVar6)(aPStack_10,param_1,uVar3,uVar4);
        QQmlPropertyPrivate::write(lVar2 + 8,aPStack_10,3);
        QVariant::~QVariant((QVariant *)aPStack_10);
      }
    }
    if (local_11 != '\0') {
      return;
    }
    iVar5 = iVar5 + 1;
  } while( true );
}

