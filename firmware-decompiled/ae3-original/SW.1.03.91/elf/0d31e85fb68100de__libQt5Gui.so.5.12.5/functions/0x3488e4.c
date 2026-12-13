// 功能：功能未能确认；可见对 QPainterPath::moveTo、QPainterPath::elementCount 的调用。
// rea decompile_all
// name: FUN_003488e4
// address: 0x3488e4
// body: available
// range: 0x3488e4-0x348abb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003488e4(QPainterPath *param_1,undefined8 param_2,int param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  uint *puVar6;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  undefined1 auVar10 [12];
  int local_70;
  int local_6c;
  int local_68;
  double local_60;
  double dStack_58;
  double local_50;
  undefined8 local_48;
  undefined8 local_40;
  double dStack_38;
  double local_30;
  undefined8 local_28;
  double local_18;
  undefined8 local_10;
  int local_8;
  
  local_68 = 0;
  local_70 = param_3;
  local_6c = param_4;
  lVar5 = FUN_0034d928(param_2,param_3);
  lVar5 = FUN_0034d960(param_2,*(undefined4 *)(lVar5 + 0xc));
  local_18 = *(double *)(lVar5 + 8);
  local_10 = *(undefined8 *)(lVar5 + 0x10);
  QPainterPath::moveTo(param_1,(QPointF *)&local_18);
  do {
    puVar6 = (uint *)FUN_0034d928(param_2,local_70);
    puVar2 = puVar6 + 4;
    if (local_68 == 1) {
      puVar2 = puVar6 + 3;
    }
    lVar5 = FUN_0034d960(param_2,*puVar2);
    dVar8 = *(double *)(lVar5 + 8);
    dStack_58 = *(double *)(lVar5 + 0x10);
    local_60 = dVar8;
    iVar4 = QPainterPath::elementCount(param_1);
    if (iVar4 < 2) {
LAB_00348aac:
      QPainterPath::lineTo(param_1,(QPointF *)&local_60);
    }
    else {
      QPainterPath::elementAt(param_1,iVar4 + -1);
      if (local_8 != 1) goto LAB_00348aac;
      QPainterPath::elementAt(param_1,iVar4 + -2);
      local_50 = local_30;
      local_48 = local_28;
      uVar7 = FUN_0020da94((QPointF *)&local_60,&local_50);
      local_30 = local_18;
      local_28 = local_10;
      dVar9 = dVar8;
      local_40 = FUN_0020da94(&local_30,&local_50);
      local_30 = -dVar8;
      dStack_38 = dVar9;
      local_28 = uVar7;
      FUN_00347760(&local_30,&local_40);
      cVar3 = FUN_00347740();
      if (cVar3 == '\0') goto LAB_00348aac;
      QPainterPath::setElementPositionAt(param_1,iVar4 + -1,local_60,dStack_58);
    }
    uVar1 = *puVar6 & 0xffffffef;
    if (local_6c != 1) {
      uVar1 = *puVar6 & 0xffffffdf;
    }
    *puVar6 = uVar1;
    auVar10 = FUN_00348754(param_2,&local_70);
    local_68 = auVar10._8_4_;
    local_70 = auVar10._0_4_;
    local_6c = auVar10._4_4_;
    if (local_70 == param_3) {
      return;
    }
  } while( true );
}

