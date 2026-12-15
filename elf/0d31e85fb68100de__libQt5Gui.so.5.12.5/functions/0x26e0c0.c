// 功能：功能未能确认；可见对 QMapNodeBase::nextNode、QObject::killTimer 的调用。
// rea decompile_all
// name: QFontCache::decreaseCache
// address: 0x26e0c0
// body: available
// range: 0x26e0c0-0x26e4ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontCache::decreaseCache() */

void __thiscall QFontCache::decreaseCache(QFontCache *this)

{
  QFontCache *pQVar1;
  QFontCache *pQVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  long *plVar12;
  void *pvVar13;
  uint uVar14;
  long local_10;
  long *local_8;
  
  lVar9 = *(long *)(this + 0x10);
  if (*(long *)(lVar9 + 0x10) == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    lVar11 = *(long *)(lVar9 + 0x20);
    while (lVar11 != lVar9 + 8) {
      iVar4 = FUN_001f36c0(*(undefined8 *)(lVar11 + 0x48));
      if (iVar4 != 1) {
        iVar8 = iVar8 + 0x478;
      }
      lVar11 = QMapNodeBase::nextNode();
    }
  }
  lVar9 = *(long *)(this + 0x18);
  if (*(long *)(lVar9 + 0x10) != 0) {
    lVar11 = *(long *)(lVar9 + 0x20);
    while (lVar11 != lVar9 + 8) {
      plVar12 = (long *)(lVar11 + 0x50);
      iVar4 = FUN_001f36c0(*plVar12 + 0xc);
      iVar5 = FUN_0026fba4(this + 0x20,plVar12);
      if (iVar5 < iVar4) {
        uVar10 = *(uint *)(*(long *)(lVar11 + 0x50) + 0x70);
        uVar6 = FUN_0026fba4(this + 0x20,plVar12);
        uVar14 = 0;
        if (uVar6 != 0) {
          uVar14 = uVar10 / uVar6;
        }
        iVar8 = iVar8 + uVar14;
      }
      lVar11 = QMapNodeBase::nextNode();
    }
  }
  uVar10 = *(uint *)(this + 0x2c) >> 1;
  if (uVar10 < 0x1000) {
    uVar10 = 0x1000;
  }
  uVar14 = (uint)(*(int *)(*(long *)(this + 0x18) + 4) + 0x200 + iVar8) >> 10;
  if (uVar14 < uVar10) {
    uVar14 = uVar10;
  }
  if (uVar14 == *(uint *)(this + 0x2c)) {
    if (this[0x34] != (QFontCache)0x0) {
      QObject::killTimer((int)this);
      uVar7 = QObject::startTimer(this,300000,1);
      this[0x34] = (QFontCache)0x0;
      *(undefined4 *)(this + 0x38) = uVar7;
    }
  }
  else {
    if (this[0x34] == (QFontCache)0x0) {
      QObject::killTimer((int)this);
      uVar7 = QObject::startTimer(this,10000,1);
      *(undefined4 *)(this + 0x38) = uVar7;
      this[0x34] = (QFontCache)0x1;
    }
    *(uint *)(this + 0x2c) = uVar14;
    pQVar1 = this + 0x10;
    local_8 = (long *)FUN_0026ff68(pQVar1);
    while (FUN_0026fedc(pQVar1), local_8 != (long *)(*(long *)pQVar1 + 8)) {
      iVar8 = FUN_001f36c0(local_8[9]);
      if (iVar8 == 1) {
        decreaseCost(this,0x478);
        FUN_00205294(local_8[9]);
        pvVar13 = (void *)local_8[9];
        if (pvVar13 != (void *)0x0) {
          FUN_0026c1c0(pvVar13);
          operator_delete(pvVar13);
        }
        local_8 = (long *)FUN_0026ffa0(pQVar1,local_8);
      }
      else {
        FUN_0026f078(&local_8);
      }
    }
    pQVar1 = this + 0x18;
    pQVar2 = this + 0x20;
    while( true ) {
      local_10 = FUN_002701f0(pQVar1);
      FUN_00270164(pQVar1);
      uVar14 = 0xffffffff;
      uVar10 = 0xffffffff;
      lVar9 = *(long *)pQVar1 + 8;
      lVar11 = lVar9;
      while (local_10 != lVar9) {
        iVar8 = FUN_001f36c0(*(long *)(local_10 + 0x50) + 0xc);
        iVar4 = FUN_0026fba4(pQVar2,local_10 + 0x50);
        if (iVar4 == iVar8) {
          if (*(uint *)(local_10 + 0x58) < uVar10) {
            if (*(uint *)(local_10 + 0x5c) <= uVar14) {
              lVar11 = local_10;
              uVar10 = *(uint *)(local_10 + 0x58);
              uVar14 = *(uint *)(local_10 + 0x5c);
            }
          }
        }
        FUN_0026f0a4(&local_10);
      }
      if (lVar11 == lVar9) break;
      local_8 = *(long **)(lVar11 + 0x50);
      local_10 = lVar11;
      local_10 = FUN_002701f0(pQVar1);
      while (FUN_00270164(pQVar1), local_10 != *(long *)pQVar1 + 8) {
        if (*(long **)(local_10 + 0x50) == local_8) {
          FUN_00205294((long)*(long **)(local_10 + 0x50) + 0xc);
          local_10 = FUN_002702b8(pQVar1,local_10);
        }
        else {
          FUN_0026f0a4(&local_10);
        }
      }
      decreaseCost(this,*(uint *)(local_8 + 0xe));
      if (local_8 != (long *)0x0) {
        (**(code **)(*local_8 + 8))();
      }
      if (*(int *)(*(long *)pQVar2 + 0x14) != 0) {
        FUN_0026fa94(pQVar2);
        plVar12 = (long *)FUN_0026fb68(pQVar2,&local_8,0);
        if (*plVar12 != *(long *)pQVar2) {
          do {
            pvVar13 = *(void **)*plVar12;
            if (pvVar13 == *(void **)pQVar2) {
              bVar3 = false;
            }
            else {
              bVar3 = *(long *)((long)pvVar13 + 0x10) == ((undefined8 *)*plVar12)[2];
            }
            QHashData::freeNode(*(void **)pQVar2);
            *plVar12 = (long)pvVar13;
            lVar9 = *(long *)pQVar2;
            iVar8 = *(int *)(lVar9 + 0x14) + -1;
            *(int *)(lVar9 + 0x14) = iVar8;
          } while (bVar3);
          if (iVar8 <= *(int *)(lVar9 + 0x20) >> 3) {
            FUN_0026ae34();
          }
        }
      }
      if (*(uint *)(this + 0x28) <= *(uint *)(this + 0x2c)) {
        return;
      }
    }
  }
  return;
}

