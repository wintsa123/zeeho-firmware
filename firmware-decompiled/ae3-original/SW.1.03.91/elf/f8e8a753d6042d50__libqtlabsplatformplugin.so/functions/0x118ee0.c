// 功能：功能未能确认；可见对 QtQml::qmlWarning、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_00118ee0
// address: 0x118ee0
// body: available
// range: 0x118ee0-0x11912b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00118ee0(QObject *param_1,uint param_2)

{
  QTextStream *this;
  QString aQStack_18 [8];
  QTextStream *local_10 [2];
  
  (**(code **)(*(long *)param_1 + 0x70))();
  FUN_0011e20c(param_1,param_2);
  if (param_2 == 0x40000) {
    FUN_0011e2e0(param_1);
    return;
  }
  if (param_2 < 0x40001) {
    if (param_2 == 0x2000) {
      FUN_0011e27c(param_1);
      return;
    }
    if (param_2 < 0x2001) {
      if (param_2 == 0x800) {
        FUN_0011e254(param_1);
        return;
      }
      if (param_2 == 0x1000) {
        FUN_0011e268(param_1);
        return;
      }
      if (param_2 == 0x400) {
        FUN_0011e240(param_1);
        return;
      }
    }
    else {
      if (param_2 == 0x8000) {
        FUN_0011e2a4(param_1);
        return;
      }
      if (param_2 < 0x8001) {
        if (param_2 == 0x4000) {
          FUN_0011e290(param_1);
          return;
        }
      }
      else {
        if (param_2 == 0x10000) {
          FUN_0011e2b8(param_1);
          return;
        }
        if (param_2 == 0x20000) {
          FUN_0011e2cc(param_1);
          return;
        }
      }
    }
  }
  else {
    if (param_2 == 0x800000) {
      FUN_0011e344(param_1);
      return;
    }
    if (param_2 < 0x800001) {
      if (param_2 == 0x100000) {
        FUN_0011e308(param_1);
        return;
      }
      if (param_2 < 0x100001) {
        if (param_2 == 0x80000) {
          FUN_0011e2f4(param_1);
          return;
        }
      }
      else {
        if (param_2 == 0x200000) {
          FUN_0011e31c(param_1);
          return;
        }
        if (param_2 == 0x400000) {
          FUN_0011e330(param_1);
          return;
        }
      }
    }
    else {
      if (param_2 == 0x2000000) {
        FUN_0011e36c(param_1);
        return;
      }
      if (param_2 < 0x2000001) {
        if (param_2 == 0x1000000) {
          FUN_0011e358(param_1);
          return;
        }
      }
      else {
        if (param_2 == 0x4000000) {
          FUN_0011e380(param_1);
          return;
        }
        if (param_2 == 0x8000000) {
          FUN_0011e394(param_1);
          return;
        }
      }
    }
  }
  QtQml::qmlWarning(param_1);
  this = local_10[0];
  QString::fromUtf8_helper("unknown button",0xe);
  QTextStream::operator<<(this,aQStack_18);
  FUN_0010d074(aQStack_18);
  if (local_10[0][0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_10[0],' ');
  }
  QTextStream::operator<<(local_10[0],param_2);
  if (local_10[0][0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(local_10[0],' ');
  }
  QQmlInfo::~QQmlInfo((QQmlInfo *)local_10);
  return;
}

