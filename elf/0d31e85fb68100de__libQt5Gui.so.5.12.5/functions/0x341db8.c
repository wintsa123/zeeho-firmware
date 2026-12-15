// 功能：功能未能确认；可见对 QPainterPath::elementCount、QPainterPath::elementAt 的调用。
// rea decompile_all
// name: FUN_00341db8
// address: 0x341db8
// body: available
// range: 0x341db8-0x3420e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_00341db8(QPainterPath *param_1,QPointF *param_2,undefined8 param_3,undefined8 param_4,
            QPointF *param_5)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double local_a8;
  double local_a0;
  double local_98;
  double local_90;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double dStack_60;
  double local_58;
  double dStack_50;
  int local_48;
  double local_40;
  double local_38;
  
  local_a8 = 0.0;
  local_a0 = 0.0;
  iVar5 = 0;
  local_98 = 0.0;
  local_90 = 0.0;
  cVar2 = '\0';
  do {
    iVar4 = QPainterPath::elementCount(param_1);
    if (iVar4 <= iVar5) {
      cVar2 = FUN_003329c8(&local_a8,&local_98);
      if (cVar2 == '\0') {
        uVar3 = FUN_003411bc(local_a8,local_a0,local_98,local_90,param_2);
      }
      else {
        uVar3 = 0;
      }
      return uVar3;
    }
    QPainterPath::elementAt(param_1,iVar5);
    dVar7 = dStack_50;
    dVar6 = local_58;
    if (local_48 == 1) {
      cVar1 = FUN_003411bc(local_a8,local_a0,local_58,dStack_50,param_2);
      if (cVar1 != '\0') {
        return 1;
      }
      local_a8 = dVar6;
      local_a0 = dVar7;
    }
    else if (local_48 == 0) {
      if ((((0 < iVar5) &&
           (dVar8 = local_a8, dVar10 = local_98, cVar1 = FUN_003410d0(local_a8,local_98),
           cVar1 != '\0')) &&
          (dVar9 = local_a0, dVar11 = local_90, cVar1 = FUN_003410d0(local_a0,local_90),
          cVar1 != '\0')) &&
         (cVar1 = FUN_003411bc(dVar8,dVar9,dVar10,dVar11,param_2), cVar1 != '\0')) {
        return 1;
      }
      local_a8 = dVar6;
      local_a0 = dVar7;
      local_98 = dVar6;
      local_90 = dVar7;
    }
    else if (local_48 == 2) {
      QPainterPath::elementAt(param_1,iVar5 + 1);
      iVar5 = iVar5 + 2;
      local_88 = local_40;
      local_80 = local_38;
      QPainterPath::elementAt(param_1,iVar5);
      local_78 = local_40;
      local_68 = dVar6;
      dStack_60 = dVar7;
      local_70 = local_38;
      QBezier::fromPoints((QBezier *)&local_a8,(QPointF *)&local_68,(QPointF *)&local_88,
                          (QPointF *)&local_78,param_5);
      cVar1 = FUN_00341664(*(undefined8 *)(param_2 + 8),*(double *)param_2,
                           *(double *)param_2 + *(double *)(param_2 + 0x10),&local_40,0);
      if (cVar1 != '\0') {
        return 1;
      }
      cVar1 = FUN_00341664(*(double *)(param_2 + 0x18) + *(double *)(param_2 + 8),*(double *)param_2
                           ,*(double *)param_2 + *(double *)(param_2 + 0x10),&local_40,0);
      if (cVar1 != '\0') {
        return 1;
      }
      cVar1 = FUN_0034175c(*(undefined8 *)param_2,*(double *)(param_2 + 8),
                           *(double *)(param_2 + 8) + *(double *)(param_2 + 0x18),&local_40,0);
      if (cVar1 != '\0') {
        return 1;
      }
      cVar1 = FUN_0034175c(*(double *)param_2 + *(double *)(param_2 + 0x10),*(double *)(param_2 + 8)
                           ,*(double *)(param_2 + 8) + *(double *)(param_2 + 0x18),&local_40,0);
      if (cVar1 != '\0') {
        return 1;
      }
      local_a8 = local_78;
      local_a0 = local_70;
    }
    dVar6 = *(double *)param_2;
    dVar7 = *(double *)(param_2 + 8);
    if ((((local_a8 == dVar6) || (local_a8 == dVar6 + *(double *)(param_2 + 0x10))) &&
        ((dVar7 <= local_a0 && (local_a0 <= dVar7 + *(double *)(param_2 + 0x18))))) ||
       (((local_a0 == dVar7 || (local_a0 == dVar7 + *(double *)(param_2 + 0x18))) &&
        ((dVar6 <= local_a8 && (local_a8 <= dVar6 + *(double *)(param_2 + 0x10))))))) {
      cVar1 = FUN_003329c8(&local_a8,&local_98);
      if (cVar1 != '\0') {
        cVar2 = '\0';
      }
    }
    else {
      cVar1 = QRectF::contains(param_2);
      if (cVar2 == '\x01') {
        if (cVar1 == '\0') {
          return 1;
        }
      }
      else if (cVar2 == '\x02') {
        if (cVar1 != '\0') {
          return 1;
        }
      }
      else {
        cVar2 = (cVar1 == '\0') + '\x01';
      }
    }
    iVar5 = iVar5 + 1;
  } while( true );
}

