// 功能：功能未能确认；可见对 QFontCache::instance、QFontCache::findEngine 的调用。
// rea decompile_all
// name: FUN_002836c8
// address: 0x2836c8
// body: available
// range: 0x2836c8-0x283b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QFontEngineMulti *
FUN_002836c8(uint param_1,long param_2,long param_3,uint *param_4,undefined8 *param_5)

{
  ushort uVar1;
  undefined1 uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  long *plVar6;
  Key *this;
  QFontEngineMulti *this_00;
  QFontCache *this_01;
  long lVar7;
  uint uVar8;
  long local_90;
  char local_88 [24];
  char *local_70;
  QStringList aQStack_68 [32];
  double local_48;
  ushort local_3c;
  Key aKStack_38 [48];
  undefined1 local_8;
  undefined1 local_7;
  
  plVar6 = (long *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x68))();
  uVar1 = *(ushort *)(param_5 + 1);
  uVar8 = (uint)uVar1;
  if ((uVar1 == 0) ||
     (((((byte)param_4[1] >> 1 & 1) != 0 && (uVar1 == 0xffff)) ||
      (cVar4 = (**(code **)(*plVar6 + 0x80))(plVar6), cVar4 != '\0')))) {
    uVar8 = (uint)*(double *)(param_2 + 0x20);
  }
  FUN_0026f1f4(aQStack_68,param_2);
  local_48 = (double)(int)uVar8;
  this = (Key *)QFontCache::instance();
  FUN_0026f1f4(aKStack_38,aQStack_68);
  uVar2 = (undefined1)param_1;
  local_7 = 0;
  local_8 = uVar2;
  this_00 = (QFontEngineMulti *)QFontCache::findEngine(this);
  if (this_00 != (QFontEngineMulti *)0x0) goto LAB_0028380c;
  if ((param_1 == 2) || ((*(byte *)(param_3 + 0x29) & 1) == 0)) {
    bVar3 = false;
LAB_0028398c:
    if ((((int)((long)((ulong)*param_4 << 0x2a) >> 0x34) == 0) ||
        ((*(ushort *)(param_2 + 0x2c) & 0x3ffc) == 0)) ||
       ((*(int *)(*(long *)(param_2 + 8) + 4) != 0 &&
        (cVar4 = operator==((QString *)(param_2 + 8),(QString *)(param_4 + 4)), cVar4 != '\0')))) {
      local_3c = local_3c & 0xc000 | local_3c & 3 | 400;
    }
    else {
      iVar5 = (int)((long)((ulong)*param_4 << 0x2a) >> 0x34);
      uVar8 = 0;
      if (iVar5 != 0) {
        uVar8 = (int)(iVar5 / 2 + (*(ushort *)(param_2 + 0x2c) >> 2 & 0xfff) * 100) / iVar5;
      }
      local_3c = local_3c & 0xc000 | local_3c & 3 | (ushort)((uVar8 & 0xfff) << 2);
    }
    this_00 = (QFontEngineMulti *)(**(code **)(*plVar6 + 0x38))(plVar6,aQStack_68,*param_5);
    if (this_00 != (QFontEngineMulti *)0x0) {
      cVar4 = QFontEngine::supportsScript((QFontEngine *)this_00,param_1);
      if (cVar4 != '\0') {
        *(byte *)(this_00 + 0x77) = (byte)param_4[1] >> 1 & 1;
        QFontCache::insertEngine((QFontCache *)this,aKStack_38,(QFontEngine *)this_00,false);
        if ((!bVar3) || (*(QFontEngine *)(this_00 + 0x76) != (QFontEngine)0x0)) goto LAB_0028380c;
        local_8 = 2;
        lVar7 = QFontCache::findEngine(this);
        if (lVar7 != 0) goto LAB_0028380c;
        goto LAB_00283970;
      }
      local_88[0] = '\x02';
      local_88[1] = '\0';
      local_88[2] = '\0';
      local_88[3] = '\0';
      local_88[4] = '\0';
      local_88[5] = '\0';
      local_88[6] = '\0';
      local_88[7] = '\0';
      local_88[8] = '\0';
      local_88[9] = '\0';
      local_88[10] = '\0';
      local_88[0xb] = '\0';
      local_88[0xc] = '\0';
      local_88[0xd] = '\0';
      local_88[0xe] = '\0';
      local_88[0xf] = '\0';
      local_70 = "default";
      local_88[0x10] = '\0';
      local_88[0x11] = '\0';
      local_88[0x12] = '\0';
      local_88[0x13] = '\0';
      local_88[0x14] = '\0';
      local_88[0x15] = '\0';
      local_88[0x16] = '\0';
      local_88[0x17] = '\0';
      FUN_00284bec(&local_90,aQStack_68);
      QMessageLogger::warning
                (local_88,"  OpenType support missing for \"%s\", script %d",
                 local_90 + *(long *)(local_90 + 0x10),(ulong)param_1);
      FUN_002016dc(&local_90);
      iVar5 = FUN_001f36c0((QFontEngine *)(this_00 + 0xc));
      if (iVar5 == 0) {
        (**(code **)(*(long *)this_00 + 8))(this_00);
      }
    }
  }
  else {
    local_8 = 2;
    this_00 = (QFontEngineMulti *)QFontCache::findEngine(this);
    if (this_00 == (QFontEngineMulti *)0x0) {
      bVar3 = true;
      local_8 = uVar2;
      goto LAB_0028398c;
    }
    local_8 = uVar2;
    cVar4 = QFontEngine::supportsScript((QFontEngine *)this_00,param_1);
    if (cVar4 != '\0') {
      *(byte *)(this_00 + 0x77) = (byte)param_4[1] >> 1 & 1;
LAB_00283970:
      QFontCache::insertEngine((QFontCache *)this,aKStack_38,(QFontEngine *)this_00,false);
      goto LAB_0028380c;
    }
    local_88[0] = '\x02';
    local_88[1] = '\0';
    local_88[2] = '\0';
    local_88[3] = '\0';
    local_88[4] = '\0';
    local_88[5] = '\0';
    local_88[6] = '\0';
    local_88[7] = '\0';
    local_88[8] = '\0';
    local_88[9] = '\0';
    local_88[10] = '\0';
    local_88[0xb] = '\0';
    local_88[0xc] = '\0';
    local_88[0xd] = '\0';
    local_88[0xe] = '\0';
    local_88[0xf] = '\0';
    local_70 = "default";
    local_88[0x10] = '\0';
    local_88[0x11] = '\0';
    local_88[0x12] = '\0';
    local_88[0x13] = '\0';
    local_88[0x14] = '\0';
    local_88[0x15] = '\0';
    local_88[0x16] = '\0';
    local_88[0x17] = '\0';
    FUN_00284bec(&local_90,aQStack_68);
    QMessageLogger::warning
              (local_88,"  OpenType support missing for \"%s\", script %d",
               local_90 + *(long *)(local_90 + 0x10),(ulong)param_1);
    FUN_002016dc(&local_90);
  }
  this_00 = (QFontEngineMulti *)0x0;
LAB_0028380c:
  FUN_0026f374(aKStack_38);
  FUN_0026f374(aQStack_68);
  if (((this_00 != (QFontEngineMulti *)0x0) && (-1 < *(short *)(param_2 + 0x28))) &&
     (this_00[0x76] == (QFontEngineMulti)0x0)) {
    plVar6 = (long *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x68))();
    this_00 = (QFontEngineMulti *)(**(code **)(*plVar6 + 0x30))(plVar6,this_00,param_1);
    if (*(int *)(*(long *)(param_2 + 0x10) + 0xc) != *(int *)(*(long *)(param_2 + 0x10) + 8)) {
      FUN_00200494(aQStack_68,param_2 + 0x10);
      cVar4 = *(char *)(param_2 + 0x2a);
      if ((cVar4 == '\x05') && (*(char *)(param_2 + 0x2b) < '\0')) {
        cVar4 = '\x02';
      }
      FUN_0028343c(aKStack_38,param_3 + 8,(byte)*param_4 & 3,cVar4,param_1);
      FUN_002005d0(aQStack_68,aKStack_38);
      FUN_001fdc70(aKStack_38);
      QFontEngineMulti::setFallbackFamiliesList(this_00,aQStack_68);
      FUN_001fdc70(aQStack_68);
    }
    FUN_0026f1f4(aKStack_38,param_2);
    local_7 = 1;
    local_8 = uVar2;
    this_01 = (QFontCache *)QFontCache::instance();
    QFontCache::insertEngine(this_01,aKStack_38,(QFontEngine *)this_00,false);
    FUN_0026f374(aKStack_38);
  }
  return this_00;
}

