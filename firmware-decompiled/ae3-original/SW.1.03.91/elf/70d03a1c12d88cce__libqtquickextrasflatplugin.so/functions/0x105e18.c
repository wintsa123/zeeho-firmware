// 功能：功能未能确认；可见对 QPainter::scale、QPainterPath::QPainterPath 的调用。
// rea decompile_all
// name: FUN_00105e18
// address: 0x105e18
// body: available
// range: 0x105e18-0x1060b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 57532c54921d5d2b574fe4f82af58067525dd9b38b6b234a5fa0afcd5e3adb5d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00105e18(long param_1,QPointF *param_2,undefined8 param_3,char param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  QPainterPath aQStack_18 [8];
  undefined8 local_10;
  undefined8 local_8;
  
  QPainter::scale(*(double *)(param_1 + 0x38),*(double *)(param_1 + 0x38));
  QPainterPath::QPainterPath(aQStack_18);
  if (*(int *)(param_1 + 0x20) == 1) {
    local_8 = 0x4000000000000000;
    if (param_4 == '\0') {
      local_8 = 0;
    }
    local_10 = 0x4030000000000000;
    QPainter::translate(param_2);
    uVar4 = 0x40247be76c8b4396;
    local_10 = 0x40247be76c8b4396;
    local_8 = 0x403c74fdf3b645a2;
    QPainterPath::moveTo((QPointF *)aQStack_18);
    FUN_001061a8(0x401f978d4fdf3b66,0x403ecc8b43958106,0x401065604189374d,0x403ecc8b43958106,
                 0x3ffc189374bc6a80,0x403c74fdf3b645a2,aQStack_18);
    FUN_001061a8(0xbfe2c083126e978c,0x403a1d70a3d70a3e,0xbfe2c083126e978c,0x403650624dd2f1aa,
                 0x3ffc189374bc6a80,0x4033f916872b020c,aQStack_18);
    uVar3 = 0x40325810624dd2f1;
    uVar2 = 0x4027bced916872b0;
    FUN_001061a8(0x4012fdf3b645a1cb,0x4030fb22d0e56041,0x4027bced916872b0,0x40325810624dd2f1,
                 0x4027bced916872b0,0x40325810624dd2f1,aQStack_18);
    uVar1 = 0x402a7ced916872b0;
  }
  else {
    if (param_4 != '\0') {
      local_10 = 0;
      local_8 = 0x4000000000000000;
      QPainter::translate(param_2);
    }
    uVar4 = 0x40060e5604189375;
    local_10 = 0x40060e5604189375;
    local_8 = 0x403c74fdf3b645a2;
    QPainterPath::moveTo((QPointF *)aQStack_18);
    FUN_001061a8(0x4014676c8b439581,0x403ecc8b43958106,0x4021cc49ba5e3540,0x403ecc8b43958106,
                 0x40267c6a7ef9db23,0x403c74fdf3b645a2,aQStack_18);
    FUN_001061a8(0x402b2b851eb851ec,0x403a1d70a3d70a3e,0x402b2b851eb851ec,0x403650624dd2f1aa,
                 0x40267c6a7ef9db23,0x4033f916872b020c,aQStack_18);
    uVar3 = 0x40325810624dd2f2;
    uVar2 = 0x3ff2147ae147ae14;
    FUN_001061a8(0x40208083126e978d,0x4030fae147ae147b,0x3ff2147ae147ae14,0x40325810624dd2f2,
                 0x3ff2147ae147ae14,0x40325810624dd2f2,aQStack_18);
    uVar1 = 0xbfcf5c28f5c28f5c;
  }
  FUN_001061a8(uVar2,uVar3,uVar1,0x4039747ae147ae14,uVar4,0x403c74fdf3b645a2,aQStack_18);
  QBrush::QBrush((QBrush *)&local_10,param_3,1);
  QPainter::fillPath((QPainterPath *)param_2,(QBrush *)aQStack_18);
  QBrush::~QBrush((QBrush *)&local_10);
  QPainterPath::~QPainterPath(aQStack_18);
  return;
}

