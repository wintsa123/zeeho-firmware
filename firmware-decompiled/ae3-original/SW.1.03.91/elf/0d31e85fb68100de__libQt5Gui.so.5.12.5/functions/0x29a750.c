// 功能：功能未能确认；可见对 QVariant::userType、QVariant::toString 的调用。
// rea decompile_all
// name: FUN_0029a750
// address: 0x29a750
// body: available
// range: 0x29a750-0x29a9db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0029a750(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  ulong uVar6;
  double extraout_x1;
  int *piVar7;
  bool *pbVar8;
  float fVar9;
  double dVar10;
  QPen aQStack_18 [8];
  long local_10 [2];
  
  piVar7 = (int *)(*(long *)(param_1 + 8) + *(long *)(*(long *)(param_1 + 8) + 0x10));
  *(undefined4 *)(param_1 + 0x14) = 0;
  do {
    piVar5 = (int *)FUN_00298c2c(*(undefined8 *)(param_1 + 8));
    if (piVar7 == piVar5) {
      *(undefined1 *)(param_1 + 0x10) = 0;
      return *(undefined4 *)(param_1 + 0x14);
    }
    pbVar8 = (bool *)(piVar7 + 2);
    iVar1 = *piVar7;
    iVar2 = QVariant::userType();
    if (iVar2 == 10) {
      QVariant::toString();
      uVar3 = qHash((QString *)local_10,0);
      FUN_001f37ac((QBrush *)local_10);
    }
    else if (iVar2 < 0xb) {
      if (iVar2 == 2) {
        iVar2 = QVariant::toInt(pbVar8);
        uVar3 = iVar2 + 0x811890;
      }
      else if (iVar2 < 3) {
        if (iVar2 == 0) {
          uVar3 = 0;
        }
        else {
          if (iVar2 != 1) goto LAB_0029a7e4;
          uVar3 = QVariant::toBool();
          uVar3 = (uVar3 & 0xff) + 0x371818;
        }
      }
      else if (iVar2 == 6) {
        dVar10 = (double)QVariant::toDouble(pbVar8);
        uVar3 = qHash(dVar10,0);
      }
      else {
        if (iVar2 != 9) goto LAB_0029a7e4;
        FUN_0029d6dc((QBrush *)local_10,pbVar8);
        iVar2 = FUN_001fa21c((QBrush *)local_10);
        uVar3 = iVar2 + 0x8377;
        FUN_0029cac0((QBrush *)local_10);
      }
    }
    else if (iVar2 == 0x43) {
      FUN_0029d990((QBrush *)local_10,pbVar8);
      uVar3 = FUN_00298c14((QBrush *)local_10);
    }
    else if (iVar2 < 0x44) {
      if (iVar2 == 0x26) {
        fVar9 = (float)QVariant::toFloat(pbVar8);
        uVar3 = qHash(fVar9,0);
      }
      else {
        if (iVar2 != 0x42) goto LAB_0029a7e4;
        FUN_0029d868((QBrush *)local_10,pbVar8);
        iVar2 = FUN_00298c14(local_10[0] + 8);
        uVar3 = *(int *)(local_10[0] + 4) * 8 + 0x1010101 + iVar2;
        QBrush::~QBrush((QBrush *)local_10);
      }
    }
    else if (iVar2 == 0x4c) {
      FUN_0029d8fc(aQStack_18,pbVar8);
      QPen::color();
      iVar2 = FUN_00298c14((QBrush *)local_10);
      dVar10 = (double)QPen::widthF(aQStack_18);
      iVar4 = qHash(dVar10,0);
      uVar3 = iVar2 + iVar4 + 0x2020202;
      QPen::~QPen(aQStack_18);
    }
    else if (iVar2 == 0x4d) {
      FUN_0029da3c(pbVar8);
      QColor::QColor((QColor *)local_10,(int)extraout_x1);
      iVar2 = FUN_00298c14((QBrush *)local_10);
      uVar3 = iVar2 + 0x377;
    }
    else {
LAB_0029a7e4:
      uVar6 = QVariant::typeName();
      uVar3 = (uint)(uVar6 >> 0x1f) ^ (uint)uVar6;
    }
    piVar7 = piVar7 + 6;
    *(uint *)(param_1 + 0x14) = iVar1 * 0x10000 + *(int *)(param_1 + 0x14) + uVar3;
  } while( true );
}

