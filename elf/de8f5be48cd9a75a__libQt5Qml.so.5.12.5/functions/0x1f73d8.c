// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_001f73d8
// address: 0x1f73d8
// body: available
// range: 0x1f73d8-0x1f75d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f73d8(long param_1,uint param_2)

{
  undefined8 uVar1;
  double dVar2;
  char *pcVar3;
  ulong uVar4;
  ulong unaff_x26;
  ulong uVar5;
  ulong unaff_x27;
  ulong unaff_x28;
  long local_40;
  long local_38;
  undefined8 *local_30;
  undefined8 local_28;
  long local_20 [3];
  char *local_8;
  
  local_20[0] = 2;
  local_20[1] = 0;
  local_20[2] = 0;
  local_8 = "default";
  QMessageLogger::debug();
  uVar4 = 0;
  *(undefined1 *)(local_40 + 0x20) = 0;
  do {
    if (param_2 == uVar4) {
      QDebug::~QDebug((QDebug *)&local_40);
      return;
    }
    FUN_001f7154(&local_38,uVar4 & 0xffffffff);
    uVar1 = FUN_001b8980((QDebug *)&local_40,local_38 + *(long *)(local_38 + 0x10));
    uVar1 = FUN_001b8980(uVar1,":    ");
    local_28 = *(ulong *)(param_1 + uVar4 * 8);
    local_30 = &QArrayData::shared_null;
    if (local_28 >> 0x20 == 0x38000) {
LAB_001f74e8:
      pcVar3 = "int ";
      uVar5 = unaff_x26 & 0xffffffff00000000 | 4;
      unaff_x26 = uVar5;
LAB_001f74fc:
      QString::operator=((QString *)&local_30,uVar5,pcVar3);
    }
    else if (local_28 >> 0x32 != 0) {
      dVar2 = (double)(local_28 ^ 0xfffc000000000000);
      if ((dVar2 == (double)(int)dVar2) && ((dVar2 != 0.0 || (-1 < (long)dVar2)))) {
        local_28 = (ulong)(uint)(int)dVar2 | 0x3800000000000;
        goto LAB_001f74e8;
      }
      pcVar3 = "double ";
      uVar5 = unaff_x27 & 0xffffffff00000000 | 7;
      unaff_x27 = uVar5;
      goto LAB_001f74fc;
    }
    if (local_28._4_4_ == 0x20000) {
      unaff_x28 = unaff_x28 & 0xffffffff00000000 | 5;
      QString::append((QString *)&local_30,unaff_x28,"empty");
    }
    else {
      QV4::Value::toQStringNoThrow();
      QString::append((QString *)&local_30);
      FUN_001be5ec(local_20);
    }
    QString::toUtf8_helper((QString *)&local_30);
    uVar4 = uVar4 + 1;
    uVar1 = FUN_001b8980(uVar1,local_20[0] + *(long *)(local_20[0] + 0x10));
    FUN_001b8980(uVar1,&DAT_00383875);
    FUN_001b9960(local_20);
    FUN_001be5ec((QString *)&local_30);
    FUN_001b9960(&local_38);
  } while( true );
}

