// 功能：功能未能确认；可见对 QQuickFlickable::xflick、QQuickFlickable::yflick 的调用。
// rea decompile_all
// name: FUN_003259a8
// address: 0x3259a8
// body: available
// range: 0x3259a8-0x325b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_003259a8(double param_1,double param_2,undefined1 param_3 [16],double param_4,long *param_5,
            long *param_6,undefined8 param_7)

{
  long *plVar1;
  undefined1 uVar2;
  QQuickFlickable *this;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined1 auStack_18 [24];
  
  this = (QQuickFlickable *)param_5[1];
  dVar5 = (double)param_6[2];
  *(byte *)(param_6 + 0x21) = *(byte *)(param_6 + 0x21) & 0xf7;
  if (param_4 <= 0.0) {
    dVar7 = param_2 - dVar5;
    if (dVar7 < 0.0) {
      dVar7 = -dVar7;
    }
    param_6[0x11] = (long)param_2;
  }
  else {
    dVar7 = param_1 - dVar5;
    if (dVar7 < 0.0) {
      dVar7 = -dVar7;
    }
    param_6[0x11] = (long)param_1;
  }
  if ((0.0 < dVar7) || ((*(uint *)((long)param_5 + 0x52c) >> 1 & 1) != 0)) {
    dVar4 = (double)param_5[0x8b];
    dVar6 = param_4;
    if (dVar4 != -1.0) {
      dVar3 = -param_4;
      if (0.0 <= param_4) {
        dVar3 = param_4;
      }
      if ((dVar4 < dVar3) && (dVar6 = -dVar4, 0.0 <= param_4)) {
        dVar6 = dVar4;
      }
    }
    dVar4 = (dVar6 * dVar6) / ((double)param_5[0x8a] + (double)param_5[0x8a]);
    if (0.0 < dVar6) {
      dVar4 = -dVar4;
    }
    dVar5 = (double)(long)-(dVar5 - dVar4) + dVar5;
    if (dVar5 < 0.0) {
      dVar5 = -dVar5;
    }
    FUN_00324ad8(param_5,param_6);
    plVar1 = param_5 + 0x6e;
    if ((*(byte *)(param_6 + 0x21) >> 4 & 1) == 0) {
      if ((*(uint *)((long)param_5 + 0x52c) >> 1 & 1) == 0) {
        FUN_0023b6c4(dVar6,(dVar6 * dVar6) / (dVar5 + dVar5),dVar7,plVar1,param_6);
      }
      else {
        FUN_0023b5b0(dVar6,plVar1,param_6);
      }
    }
    FUN_0023acb8(auStack_18,param_6,param_7,param_5);
    FUN_0023b458(plVar1,auStack_18);
    if (param_6 == param_5 + 0x2a) {
      if (-1 < (char)param_5[0x4b]) {
        uVar2 = QQuickFlickable::xflick(this);
        return uVar2;
      }
    }
    else if ((param_6 == param_5 + 0x4c) && (-1 < (char)param_5[0x6d])) {
      uVar2 = QQuickFlickable::yflick(this);
      return uVar2;
    }
  }
  else {
    FUN_00324ad8(param_5,param_6);
    (**(code **)(*param_5 + 0x80))(param_1,param_2,param_5,param_6);
  }
  return 0;
}

