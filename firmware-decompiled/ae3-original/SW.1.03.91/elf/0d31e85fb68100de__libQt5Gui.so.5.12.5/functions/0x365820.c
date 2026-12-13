// 功能：功能未能确认；可见对 QLineF::intersect、QLineF::angleTo 的调用。
// rea decompile_all
// name: QStroker::joinPoints
// address: 0x365820
// body: available
// range: 0x365820-0x365dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QStroker::joinPoints(double, double, QLineF const&, QStroker::LineJoinMode) */

void __thiscall
QStroker::joinPoints(double param_1,double param_2,QStroker *this,QPointF *param_3,int param_5)

{
  char cVar1;
  int iVar2;
  double *pdVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined1 auVar7 [16];
  double local_180;
  double dStack_178;
  double local_170;
  double local_168;
  double local_160;
  double local_158;
  double local_150;
  double local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  double local_130;
  double local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  double local_110;
  double local_108;
  double local_100;
  double dStack_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  
  dVar4 = *(double *)(this + 0x80);
  auVar7 = FUN_00364e40(dVar4,*(undefined8 *)param_3);
  local_158 = *(double *)(this + 0x88);
  if (((auVar7._0_8_ & 0xff) != 0) &&
     (cVar1 = FUN_00364e40(local_158,*(undefined8 *)(auVar7._8_8_ + 8)), cVar1 != '\0')) {
    return;
  }
  local_170 = *(double *)(this + 0x90);
  local_168 = *(double *)(this + 0x98);
  local_180 = 0.0;
  dStack_178 = 0.0;
  local_160 = dVar4;
  iVar2 = QLineF::intersect((QLineF *)&local_170,param_3);
  if (param_5 == 0) {
    local_e0 = *(double *)param_3;
    local_d8 = *(double *)(param_3 + 8);
    local_f0 = local_160;
    local_e8 = local_158;
    dVar4 = (double)QLineF::angleTo((QLineF *)&local_f0);
    if ((iVar2 != 1) && ((dVar4 <= 90.0 || (cVar1 = FUN_00364e40(), cVar1 != '\0'))))
    goto LAB_00365dc0;
LAB_00365a18:
    FUN_00366b78(param_1,param_2,this);
  }
  else {
    if (param_5 == 2) {
      local_140 = *(undefined8 *)param_3;
      uStack_138 = *(undefined8 *)(param_3 + 8);
      dVar5 = *(double *)(this + 0x68);
      dVar6 = *(double *)(this + 0x70);
      local_150 = local_160;
      local_148 = local_158;
      dVar4 = (double)QLineF::angleTo((QLineF *)&local_150);
      if ((iVar2 != 1) && ((dVar4 <= 90.0 || (cVar1 = FUN_00364e40(), cVar1 != '\0')))) {
        local_130 = *(double *)(this + 0x80);
        local_128 = *(double *)(this + 0x88);
        dVar5 = dVar5 * dVar6;
        local_120 = 0;
        uStack_118 = 0;
        if ((iVar2 == 0) || (dVar4 = (double)QLineF::length(), dVar5 < dVar4)) {
          local_110 = local_170;
          local_108 = local_168;
          local_100 = local_160;
          dStack_f8 = local_158;
          QLineF::setLength(dVar5);
          FUN_00340698(local_160 - local_170,local_158 - local_168,&local_110);
          local_f0 = *(double *)param_3;
          local_e8 = *(double *)(param_3 + 8);
          local_e0 = *(double *)(param_3 + 0x10);
          local_d8 = *(double *)(param_3 + 0x18);
          QLineF::setLength(dVar5);
          FUN_00340698(-(local_e0 - local_f0),-(local_d8 - local_e8),&local_f0);
          FUN_00366b78(local_100,dStack_f8,this);
          param_1 = local_f0;
          param_2 = local_e8;
        }
        else {
LAB_00365980:
          param_1 = local_180;
          param_2 = dStack_178;
        }
      }
      goto LAB_00365a18;
    }
    if (param_5 == 1) {
      dVar4 = *(double *)(this + 0x68);
      local_110 = local_170;
      local_108 = local_168;
      local_100 = local_160;
      dStack_f8 = local_158;
      if ((*(double *)(param_3 + 0x18) - *(double *)(param_3 + 8)) * (local_158 - local_168) +
          (*(double *)(param_3 + 0x10) - *(double *)param_3) * (local_160 - local_170) <= 0.0) {
        FUN_00340698(&local_110);
      }
      else {
        local_110 = local_160;
        local_108 = local_158;
        local_100 = local_170;
        dStack_f8 = local_168;
      }
      QLineF::setLength(dVar4 * 0.5);
      local_e0 = *(double *)param_3;
      local_d8 = *(double *)(param_3 + 8);
      local_f0 = *(double *)(param_3 + 0x10);
      local_e8 = *(double *)(param_3 + 0x18);
      FUN_00340698(local_e0 - local_f0,local_d8 - local_e8,&local_f0);
      QLineF::setLength(dVar4 * 0.5);
      FUN_00366b78(local_100,dStack_f8,this);
      FUN_00366b78(local_e0,local_d8,this);
      dVar4 = local_f0;
      dVar5 = local_e8;
      goto LAB_00365ae0;
    }
    if (param_5 == 3) {
      local_120 = *(undefined8 *)param_3;
      dVar5 = *(double *)(this + 0x68) * 0.5;
      uStack_118 = *(undefined8 *)(param_3 + 8);
      local_130 = local_160;
      local_128 = local_158;
      dVar4 = (double)QLineF::angleTo((QLineF *)&local_130);
      if (((iVar2 == 1) || (90.01 < dVar4)) && (dVar4 = (double)QLineF::length(), dVar5 < dVar4))
      goto LAB_00365a18;
      dVar4 = (double)FUN_00364ef0((QLineF *)&local_170);
      dVar6 = (double)FUN_00364ef0(param_3);
      dVar6 = dVar6 - dVar4;
      if (dVar6 < 0.0) {
        dVar6 = -dVar6;
      }
      memset(&local_f0,0,0xf0);
      local_100 = dVar5 + dVar5;
      local_110 = param_1 - dVar5;
      local_108 = param_2 - dVar5;
      dStack_f8 = local_100;
      FUN_003652fc(dVar4 + 90.0,-dVar6,&local_110,&local_f0,&local_150);
      pdVar3 = &local_f0;
      for (iVar2 = 0; iVar2 < local_150._0_4_; iVar2 = iVar2 + 3) {
        FUN_00366b9c(*pdVar3,pdVar3[1],pdVar3[2],pdVar3[3],pdVar3[4],pdVar3[5],this);
        pdVar3 = pdVar3 + 6;
      }
    }
    else {
      if (param_5 == 4) {
        dVar4 = *(double *)(this + 0x68);
        local_110 = local_170;
        local_108 = local_168;
        local_100 = local_160;
        dStack_f8 = local_158;
        if ((*(double *)(param_3 + 0x18) - *(double *)(param_3 + 8)) * (local_158 - local_168) +
            (*(double *)(param_3 + 0x10) - *(double *)param_3) * (local_160 - local_170) <= 0.0) {
          FUN_00340698(&local_110);
        }
        else {
          local_110 = local_160;
          local_108 = local_158;
          local_100 = local_170;
          dStack_f8 = local_168;
        }
        dVar4 = dVar4 * 0.5 * 0.5522847498;
        QLineF::setLength(dVar4);
        local_e0 = local_160;
        local_d8 = local_158;
        local_f0 = param_1;
        local_e8 = param_2;
        FUN_00340698(-(local_158 - param_2),local_160 - param_1,&local_f0);
        QLineF::setLength(dVar4);
        FUN_00366b9c(local_100,dStack_f8,local_e0,local_d8,local_f0,local_e8,this);
        local_d8 = local_e8 - (local_d8 - local_e8);
        local_e0 = local_f0 - (local_e0 - local_f0);
        FUN_00340698(*(double *)param_3 - local_110,*(double *)(param_3 + 8) - local_108,&local_110)
        ;
        FUN_00366b9c(local_e0,local_d8,local_100,dStack_f8,local_110,local_108,this);
        return;
      }
      if (param_5 != 5) {
        return;
      }
      local_100 = *(double *)param_3;
      dStack_f8 = *(double *)(param_3 + 8);
      local_110 = local_160;
      local_108 = local_158;
      dVar4 = (double)QLineF::angleTo((QLineF *)&local_110);
      if ((iVar2 == 1) || ((90.0 < dVar4 && (cVar1 = FUN_00364e40(), cVar1 == '\0'))))
      goto LAB_00365a18;
      local_e0 = 0.0;
      local_d8 = 0.0;
      local_f0 = param_1;
      local_e8 = param_2;
      if (iVar2 != 0) {
        dVar4 = (double)QLineF::length();
        if (dVar4 <= *(double *)(this + 0x68) * *(double *)(this + 0x70) * 0.5) goto LAB_00365980;
      }
    }
  }
LAB_00365dc0:
  dVar4 = *(double *)param_3;
  dVar5 = *(double *)(param_3 + 8);
LAB_00365ae0:
  FUN_00366b78(dVar4,dVar5,this);
  return;
}

