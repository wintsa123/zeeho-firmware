// 功能：功能未能确认；可见对 QIcon、QDir::isRelativePath 的调用。
// rea decompile_all
// name: QIcon::fromTheme
// address: 0x258ff4
// body: available
// range: 0x258ff4-0x2591af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QIcon::fromTheme(QString const&) */

void __thiscall QIcon::fromTheme(QIcon *this,QString *param_1)

{
  long lVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  QIconEngine *pQVar6;
  undefined8 uVar7;
  long lVar8;
  QIcon *pQVar9;
  long lVar10;
  QIcon *in_x8;
  undefined8 local_8;
  
  QIcon((QIcon *)&local_8);
  lVar3 = FUN_00258418();
  plVar4 = (long *)FUN_0025b578(lVar3 + 0x10,this,0);
  if (*plVar4 == *(long *)(lVar3 + 0x10)) {
    cVar2 = QDir::isRelativePath((QString *)this);
    plVar4 = QGuiApplicationPrivate::platform_theme;
    if (cVar2 == '\0') {
      QIcon(in_x8,(QString *)this);
      goto LAB_00259104;
    }
    lVar3 = QIconLoader::instance();
    if (*(int *)(*(long *)(lVar3 + 8) + 4) == 0 && plVar4 != (long *)0x0) {
      pQVar6 = (QIconEngine *)(**(code **)(*plVar4 + 0x70))(plVar4,this);
    }
    else {
      pQVar6 = operator_new(0x28);
      FUN_0025cab8(pQVar6,this);
    }
    pQVar9 = operator_new(8);
    QIcon(pQVar9,pQVar6);
    operator=((QIcon *)&local_8,pQVar9);
    uVar7 = FUN_00258418();
    FUN_0025b884(uVar7,this,pQVar9,1);
  }
  else {
    plVar4 = (long *)FUN_00258418();
    FUN_0025b468(plVar4 + 2);
    plVar5 = (long *)FUN_0025b578(plVar4 + 2,this,0);
    lVar3 = *plVar5;
    if (plVar4[2] == lVar3) {
      pQVar9 = (QIcon *)0x0;
    }
    else {
      lVar8 = *plVar4;
      lVar1 = lVar3 + 0x18;
      if (lVar1 != lVar8) {
        lVar10 = *(long *)(lVar3 + 0x30);
        if (lVar10 != 0) {
          *(undefined8 *)(lVar10 + 0x20) = *(undefined8 *)(lVar3 + 0x38);
        }
        if (*(long *)(lVar3 + 0x38) != 0) {
          *(long *)(*(long *)(lVar3 + 0x38) + 0x18) = lVar10;
        }
        if (lVar1 == plVar4[1]) {
          plVar4[1] = *(long *)(lVar3 + 0x30);
        }
        *(undefined8 *)(lVar3 + 0x30) = 0;
        *(long *)(lVar3 + 0x38) = lVar8;
        *(long *)(lVar8 + 0x18) = lVar1;
        *plVar4 = lVar1;
      }
      pQVar9 = *(QIcon **)(lVar3 + 0x20);
    }
    operator=((QIcon *)&local_8,pQVar9);
  }
  *(undefined8 *)in_x8 = local_8;
  local_8 = 0;
LAB_00259104:
  ~QIcon((QIcon *)&local_8);
  return;
}

