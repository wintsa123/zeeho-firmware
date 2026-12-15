// 功能：QFontEngineMulti：创建 MultiFontEngine。
// rea decompile_all
// name: QFontEngineMulti::createMultiFontEngine
// address: 0x275d78
// body: available
// range: 0x275d78-0x276187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngineMulti::createMultiFontEngine(QFontEngine*, int) */

QFontEngine * QFontEngineMulti::createMultiFontEngine(QFontEngine *param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  QFontCache *this;
  long lVar6;
  QString *pQVar7;
  QString *pQVar8;
  QFontEngine *pQVar9;
  long *plVar10;
  QFontEngine *pQVar11;
  long lVar12;
  long lVar13;
  long local_68;
  undefined1 auStack_60 [16];
  long local_50;
  undefined1 auStack_48 [16];
  QString aQStack_38 [8];
  QString aQStack_30 [8];
  long local_28 [2];
  double local_18;
  undefined4 local_10;
  undefined2 local_c;
  byte local_a;
  byte local_8;
  byte local_7;
  
  FUN_0026f1f4(aQStack_38,param_1 + 0x10);
  local_8 = (byte)param_2;
  local_7 = 1;
  this = (QFontCache *)QFontCache::instance();
  (**(code **)(*(long *)param_1 + 0x28))(&local_50,param_1);
  iVar1 = *(int *)(local_50 + 4);
  FUN_002016dc(auStack_48);
  FUN_002016dc(&local_50);
  FUN_00270164(this + 0x18);
  if (*(long *)(*(long *)(this + 0x18) + 0x10) != 0) {
    lVar12 = 0;
    lVar6 = *(long *)(*(long *)(this + 0x18) + 0x10);
    do {
      cVar4 = *(byte *)(lVar6 + 0x48) < local_8;
      if (*(byte *)(lVar6 + 0x48) == local_8) {
        cVar4 = FUN_00271404(lVar6 + 0x18,aQStack_38);
      }
      if (cVar4 == '\0') {
        lVar13 = *(long *)(lVar6 + 8);
        lVar12 = lVar6;
      }
      else {
        lVar13 = *(long *)(lVar6 + 0x10);
      }
      lVar6 = lVar13;
    } while (lVar13 != 0);
    if (lVar12 != 0) {
      cVar4 = local_8 < *(byte *)(lVar12 + 0x48);
      if (local_8 == *(byte *)(lVar12 + 0x48)) {
        cVar4 = FUN_00271404(aQStack_38);
      }
      if (cVar4 == '\0') goto LAB_00275e10;
    }
  }
  lVar12 = *(long *)(this + 0x18) + 8;
LAB_00275e10:
  FUN_00270164(this + 0x18);
  lVar6 = *(long *)(this + 0x18);
  while( true ) {
    if (((lVar6 + 8 == lVar12) || (*(byte *)(lVar12 + 0x48) != local_8)) ||
       (local_7 != *(byte *)(lVar12 + 0x49))) goto LAB_00276100;
    if ((local_7 & 1) != 0) {
      lVar13 = *(long *)(lVar12 + 0x28);
      if (lVar13 != local_28[0]) {
        iVar5 = *(int *)(lVar13 + 0xc);
        if (*(int *)(local_28[0] + 0xc) - *(int *)(local_28[0] + 8) != iVar5 - *(int *)(lVar13 + 8))
        goto LAB_00276100;
        pQVar7 = (QString *)FUN_001f3330(local_28);
        pQVar8 = (QString *)FUN_001f3330(lVar12 + 0x28);
        for (; pQVar8 != (QString *)(lVar13 + 0x10 + (long)iVar5 * 8); pQVar8 = pQVar8 + 8) {
          cVar4 = ::operator==(pQVar8,pQVar7);
          if (cVar4 == '\0') goto LAB_00276100;
          pQVar7 = pQVar7 + 8;
        }
      }
    }
    if (*(double *)(lVar12 + 0x38) != local_18) goto LAB_00276100;
    bVar2 = *(byte *)(lVar12 + 0x43) ^ local_10._3_1_;
    if ((((((bVar2 & 0x7f) != 0) || (((*(byte *)(lVar12 + 0x44) ^ (byte)local_c) & 3) != 0)) ||
         ((((*(ushort *)(lVar12 + 0x44) ^ local_c) & 0x3ffc) != 0 ||
          ((((*(uint *)(lVar12 + 0x40) ^ local_10) & 0xffffff) != 0 ||
           (((*(byte *)(lVar12 + 0x46) ^ local_a) & 1) != 0)))))) || ((char)bVar2 < '\0')) ||
       (((cVar4 = ::operator==((QString *)(lVar12 + 0x18),aQStack_38), cVar4 == '\0' ||
         (cVar4 = ::operator==((QString *)(lVar12 + 0x20),aQStack_30), cVar4 == '\0')) ||
        (((*(byte *)(lVar12 + 0x45) ^ local_c._1_1_) & 0xc0) != 0)))) goto LAB_00276100;
    pQVar11 = *(QFontEngine **)(lVar12 + 0x50);
    pQVar9 = (QFontEngine *)FUN_00276a04(pQVar11,0);
    if (param_1 == pQVar9) break;
    if (iVar1 != 0) {
      (**(code **)(*(long *)param_1 + 0x28))(&local_68,param_1);
      plVar10 = (long *)FUN_00276a04(pQVar11,0);
      (**(code **)(*plVar10 + 0x28))(&local_50);
      if (*(int *)(local_68 + 4) == *(int *)(local_50 + 4)) {
        iVar5 = memcmp((void *)(local_68 + *(long *)(local_68 + 0x10)),
                       (void *)(local_50 + *(long *)(local_50 + 0x10)),(long)*(int *)(local_68 + 4))
        ;
        bVar3 = iVar5 == 0;
      }
      else {
        bVar3 = false;
      }
      FUN_002016dc(auStack_48);
      FUN_002016dc(&local_50);
      FUN_002016dc(auStack_60);
      FUN_002016dc(&local_68);
      if (bVar3) break;
    }
    lVar12 = QMapNodeBase::nextNode();
  }
  QFontCache::updateHitCountAndTimeStamp(this,(Engine *)(lVar12 + 0x50));
  if (pQVar11 != (QFontEngine *)0x0) goto LAB_00276148;
LAB_00276100:
  plVar10 = (long *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x68))();
  pQVar11 = (QFontEngine *)(**(code **)(*plVar10 + 0x30))(plVar10,param_1,param_2);
  QFontCache::insertEngine(this,(Key *)aQStack_38,pQVar11,iVar1 == 0);
LAB_00276148:
  FUN_0026f374(aQStack_38);
  return pQVar11;
}

