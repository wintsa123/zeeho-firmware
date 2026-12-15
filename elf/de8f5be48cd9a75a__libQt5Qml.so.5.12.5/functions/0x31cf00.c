// 功能：功能未能确认；可见对 setPropertyValue、QQmlPropertyPrivate::binding 的调用。
// rea decompile_all
// name: QQmlObjectCreator::setupBindings
// address: 0x31cf00
// body: available
// range: 0x31cf00-0x31d22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlObjectCreator::setupBindings(bool) */

void __thiscall QQmlObjectCreator::setupBindings(QQmlObjectCreator *this,bool param_1)

{
  long lVar1;
  QQmlObjectCreator *pQVar2;
  uint uVar3;
  QQmlObjectCreator *pQVar4;
  char cVar5;
  long lVar6;
  long *plVar7;
  QQmlPropertyCache *this_00;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  Binding *pBVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  QQmlPropertyData *pQVar16;
  uint uVar17;
  short sVar18;
  long lVar19;
  undefined1 auVar20 [16];
  undefined1 auStack_80 [64];
  QQmlObjectCreator *local_40;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  pQVar2 = this + 0xb8;
  FUN_0031e318(auStack_80);
  FUN_0031e68c(pQVar2,auStack_80);
  lVar11 = *(long *)(*(long *)(this + 0x20) + 0xa8);
  lVar1 = *(long *)(lVar11 + 0x10) + (long)*(int *)(this + 0x90) * 8;
  lVar13 = *(long *)(this + 0x98);
  if (*(int *)(lVar13 + 4) != 0) {
    lVar6 = *(long *)(lVar11 + lVar1);
    pBVar12 = *(Binding **)(lVar6 + *(long *)(lVar6 + 0x10) + (long)*(int *)(lVar6 + 4) * 8 + -8);
    if ((((pBVar12 != (Binding *)0x0) && (*(short *)(pBVar12 + 4) != -1)) &&
        (((byte)pBVar12[1] >> 3 & 1) != 0)) && (*(short *)(pBVar12 + 6) == 10)) {
      local_40 = (QQmlObjectCreator *)0x3000000000000;
      uStack_2c = 0;
      local_34 = *(undefined4 *)(lVar13 + 4);
      local_30 = *(undefined4 *)(lVar13 + 0x3c);
      setPropertyValue((QQmlPropertyData *)this,pBVar12);
    }
  }
  if ((*(long *)(this + 0x88) != 0) &&
     (plVar7 = (long *)QQmlPropertyPrivate::binding
                                 (*(undefined8 *)(this + 0x80),
                                  (long)*(short *)(*(long *)(this + 0x88) + 4)),
     plVar7 != (long *)0x0)) {
    cVar5 = (**(code **)(*plVar7 + 0x18))();
    if (cVar5 == '\0') {
      QQmlPropertyPrivate::removeBinding
                (*(undefined8 *)(this + 0x80),(long)*(short *)(*(long *)(this + 0x88) + 4));
    }
    else {
      FUN_00319d0c((QQmlType *)&local_40,*(undefined8 *)(this + 0x80));
      pQVar4 = local_40;
      QQmlType::~QQmlType((QQmlType *)&local_40);
      if (pQVar4 != (QQmlObjectCreator *)0x0) {
        this_00 = *(QQmlPropertyCache **)(this + 0xa8);
        if (*(int *)(*(long *)(this + 0x98) + 0xc) != -1) {
          this_00 = *(QQmlPropertyCache **)(this_00 + 0x10);
        }
        lVar6 = QQmlPropertyCache::defaultProperty(this_00);
        lVar8 = *(long *)(this + 0x98);
        uVar17 = 0;
        uVar3 = *(uint *)(lVar8 + 0x30);
        for (lVar13 = 0; (uint)lVar13 < (uint)*(ushort *)(*(long *)(this + 0x98) + 0x2e);
            lVar13 = lVar13 + 1) {
          if (*(int *)(lVar8 + (ulong)uVar3 + lVar13 * 0x18) == 0) {
            lVar10 = lVar6;
          }
          else {
            lVar19 = *(long *)(this + 0xa8);
            FUN_0031e540((QQmlType *)&local_40,this);
            uVar15 = *(undefined8 *)(this + 0x48);
            lVar10 = lVar19 + 0x40;
            uVar14 = *(undefined8 *)(this + 0x70);
            uVar9 = FUN_001f6efc(lVar10,(QQmlType *)&local_40);
            auVar20 = FUN_002ce27c(lVar10,uVar9);
            lVar10 = QQmlPropertyCache::findProperty
                               (lVar19,auVar20._0_8_,auVar20._8_8_,uVar14,uVar15);
            FUN_001be5ec((QQmlType *)&local_40);
          }
          if (lVar10 != 0) {
            uVar17 = uVar17 | 1 << (ulong)((int)*(short *)(lVar10 + 4) & 0x1f);
          }
        }
        FUN_0030ed60(plVar7,uVar17);
      }
    }
  }
  lVar13 = 0;
  sVar18 = -1;
  pBVar12 = (Binding *)(*(long *)(this + 0x98) + (ulong)*(uint *)(*(long *)(this + 0x98) + 0x30));
  do {
    if ((uint)*(ushort *)(*(long *)(this + 0x98) + 0x2e) <= (uint)lVar13) {
      FUN_0031e68c(pQVar2,auStack_80);
      return;
    }
    if ((*(uint *)(pBVar12 + 4) >> 8 & 1) == 0) {
      if ((*(uint *)(pBVar12 + 4) >> 7 & 1) == 0) {
        if (!param_1) goto LAB_0031d068;
      }
      else if (param_1) {
LAB_0031d068:
        lVar6 = *(long *)(lVar11 + lVar1);
        pQVar16 = *(QQmlPropertyData **)(lVar6 + lVar13 * 8 + *(long *)(lVar6 + 0x10));
        if ((pQVar16 == (QQmlPropertyData *)0x0) || (((byte)pQVar16[2] & 0x1e) != 8)) {
          if (*(long *)(this + 0xb8) != 0) {
            FUN_0031e318(&local_40);
            *(QQmlObjectCreator **)pQVar2 = local_40;
            *(ulong *)(this + 0xc0) = CONCAT44(local_34,uStack_38);
            *(ulong *)(this + 200) = CONCAT44(uStack_2c,local_30);
            *(undefined8 *)(this + 0xd0) = uStack_28;
            *(undefined8 *)(this + 0xd8) = local_20;
            *(undefined8 *)(this + 0xe0) = uStack_18;
            *(undefined8 *)(this + 0xe8) = local_10;
            *(undefined8 *)(this + 0xf0) = uStack_8;
            sVar18 = -1;
          }
        }
        else if (sVar18 != *(short *)(pQVar16 + 4)) {
          local_40 = pQVar2;
          QMetaObject::metacall
                    (*(undefined8 *)(this + 0x70),1,(long)*(short *)(pQVar16 + 4),&local_40);
          sVar18 = *(short *)(pQVar16 + 4);
        }
        cVar5 = setPropertyBinding(this,pQVar16,pBVar12);
        if (cVar5 == '\0') {
          return;
        }
      }
    }
    pBVar12 = pBVar12 + 0x18;
    lVar13 = lVar13 + 1;
  } while( true );
}

