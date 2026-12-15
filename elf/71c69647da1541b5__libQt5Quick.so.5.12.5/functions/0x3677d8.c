// 功能：功能未能确认；可见对 NAN、QMessageLogger::warning 的调用。
// rea decompile_all
// name: FUN_003677d8
// address: 0x3677d8
// body: available
// range: 0x3677d8-0x36795b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003677d8(double param_1,double param_2,double param_3,double param_4,long param_5,
                 int param_6)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  double dVar4;
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  switch(param_6) {
  case 1:
    if (0 < *(int *)(param_5 + 0x594) - *(int *)(param_5 + 0x58c)) {
      bVar1 = NAN(param_2) || NAN(*(double *)(param_5 + 0x5c0));
      bVar2 = param_2 < *(double *)(param_5 + 0x5c0);
LAB_00367830:
      return bVar2 == bVar1;
    }
    break;
  case 2:
    if (0 < *(int *)(param_5 + 0x590) - *(int *)(param_5 + 0x588)) {
      bVar2 = false;
      bVar1 = true;
      if (!NAN(param_1) && !NAN(*(double *)(param_5 + 0x5b8))) {
        bVar2 = param_1 < *(double *)(param_5 + 0x5b8);
        bVar1 = false;
      }
      goto LAB_00367830;
    }
    break;
  default:
    FUN_00367500();
    local_10 = 0;
    local_20 = 2;
    uStack_18 = 0;
    local_8 = "default";
    QMessageLogger::warning();
    uVar3 = FUN_00229d88(aQStack_38,"output:");
    FUN_00229d3c(aQStack_30,uVar3);
    qt_QMetaEnum_debugOperator
              (aQStack_30,param_6,(QMetaObject *)&QObject::staticQtMetaObject,"Edge");
    QDebug::~QDebug(aQStack_28);
    QDebug::~QDebug(aQStack_30);
    QDebug::~QDebug(aQStack_38);
    break;
  case 4:
    if (0 < *(int *)(param_5 + 0x590) - *(int *)(param_5 + 0x588)) {
      param_1 = param_1 + param_3;
      dVar4 = *(double *)(param_5 + 0x5b8) + *(double *)(param_5 + 0x5c8);
      bVar1 = false;
      bVar2 = true;
      if (!NAN(param_1) && !NAN(dVar4)) {
        bVar1 = param_1 == dVar4;
        bVar2 = dVar4 <= param_1;
      }
LAB_00367870:
      return !bVar2 || bVar1;
    }
    break;
  case 8:
    if (0 < *(int *)(param_5 + 0x594) - *(int *)(param_5 + 0x58c)) {
      dVar4 = *(double *)(param_5 + 0x5c0) + *(double *)(param_5 + 0x5d0);
      bVar2 = dVar4 <= param_2 + param_4;
      bVar1 = param_2 + param_4 == dVar4;
      goto LAB_00367870;
    }
  }
  return false;
}

