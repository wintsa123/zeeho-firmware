// 功能：功能未能确认；可见对 QQuickItem::childItems、QtQml::qmlWarning 的调用。
// rea decompile_all
// name: FUN_00110c90
// address: 0x110c90
// body: available
// range: 0x110c90-0x110fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a66521f03e09b05c8e184a440ce9e8d58b69de8af1c4ab1662ba0fadc9f05b11
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110c90(long param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  QGridLayoutItem *pQVar10;
  ulong uVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  QObject *pQVar16;
  undefined4 uVar17;
  int local_70 [2];
  long local_68;
  long local_60;
  undefined8 local_58;
  QQmlInfo aQStack_50 [16];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar14 = *(long *)(param_1 + 8);
  iVar4 = *(int *)(lVar14 + 0x310);
  local_70[0] = 0;
  local_70[1] = 0;
  iVar6 = *(int *)(lVar14 + 0x308);
  if (iVar4 != 0) {
    iVar6 = *(int *)(lVar14 + 0x30c);
  }
  if (iVar6 < 0) {
    iVar6 = 0x7fffffff;
  }
  FUN_00112370(lVar14 + 0x148);
  local_40 = 0xbff0000000000000;
  uStack_38 = 0xbff0000000000000;
  local_30 = 0xbff0000000000000;
  uStack_28 = 0xbff0000000000000;
  local_20 = 0xbff0000000000000;
  uStack_18 = 0xbff0000000000000;
  local_10 = 0xbff0000000000000;
  uStack_8 = 0xbff0000000000000;
  QQuickItem::childItems();
  iVar3 = *(int *)(local_68 + 0xc);
  puVar15 = (undefined8 *)(local_68 + 0x10 + (long)*(int *)(local_68 + 8) * 8);
  do {
    if (puVar15 == (undefined8 *)(local_68 + 0x10 + (long)iVar3 * 8)) {
LAB_00110df0:
      FUN_00111c28(&local_68);
      return;
    }
    pQVar16 = (QObject *)*puVar15;
    FUN_0010f2f0(param_1,pQVar16);
    local_60 = 0;
    cVar5 = FUN_0010fa28(param_1,pQVar16,&local_60,&local_40);
    if (cVar5 == '\0') {
      local_58 = 0x100000001;
      if (local_60 != 0) {
        iVar8 = *(int *)(local_60 + 0x78);
        iVar7 = *(int *)(local_60 + 0x7c);
        if ((iVar8 < 0) && (iVar7 < 0)) {
          iVar7 = -1;
          iVar8 = -1;
        }
        else {
          if (iVar8 < 0) {
            iVar8 = 0;
          }
          if (iVar7 < 0) {
            iVar7 = 0;
          }
        }
        iVar2 = *(int *)(local_60 + 0x80);
        iVar12 = *(int *)(local_60 + 0x84);
        local_58 = CONCAT44(iVar2,iVar12);
        if (iVar12 < 1) {
          QtQml::qmlWarning(pQVar16);
          FUN_0010fe74(aQStack_50,"Layout: invalid column span: ");
          iVar2 = iVar12;
        }
        else {
          if (0 < iVar2) {
            uVar17 = *(undefined4 *)(local_60 + 0x8c);
            goto LAB_00110e54;
          }
          QtQml::qmlWarning(pQVar16);
          FUN_0010fe74(aQStack_50,"Layout: invalid row span: ");
        }
        FUN_00111afc(aQStack_50,iVar2);
        QQmlInfo::~QQmlInfo(aQStack_50);
        goto LAB_00110df0;
      }
      iVar7 = -1;
      uVar17 = 0;
      iVar8 = -1;
LAB_00110e54:
      lVar13 = (long)iVar4;
      iVar2 = *(int *)(aQStack_50 + lVar13 * 4 + -8);
      if (iVar6 < iVar2) goto LAB_00110df0;
      if (iVar8 != -1) {
        local_70[1] = iVar8;
      }
      if (iVar7 != -1) {
        local_70[0] = iVar7;
      }
      if ((iVar8 >= 0 && iVar7 < 0) != iVar8 < 0) {
        do {
          iVar7 = local_70[lVar13];
          iVar8 = 0;
          bVar1 = iVar7 + iVar2 <= iVar6;
          while (bVar1) {
            if (local_58._4_4_ <= iVar8) goto LAB_00110f20;
            iVar12 = 0;
            do {
              if ((int)local_58 <= iVar12) goto LAB_00110f08;
              lVar9 = QGridLayoutEngine::itemAt
                                ((QGridLayoutItem *)(lVar14 + 0x150),iVar8 + local_70[1],
                                 iVar12 + local_70[0],2);
              iVar12 = iVar12 + 1;
            } while (lVar9 == 0);
            bVar1 = false;
LAB_00110f08:
            iVar8 = iVar8 + 1;
          }
          iVar7 = iVar7 + 1;
          local_70[lVar13] = iVar7;
          if (iVar7 == iVar6) {
            local_70[lVar13] = 0;
            uVar11 = -(ulong)(1U - iVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)(1U - iVar4) << 2;
            *(int *)((long)local_70 + uVar11) = *(int *)((long)local_70 + uVar11) + 1;
          }
        } while( true );
      }
LAB_00110f20:
      iVar7 = local_70[1];
      iVar8 = local_70[0];
      pQVar10 = operator_new(0x78);
      QGridLayoutItem::QGridLayoutItem
                (pQVar10,iVar7,iVar8,local_58._4_4_,local_58 & 0xffffffff,uVar17);
      *(QObject **)(pQVar10 + 0x28) = pQVar16;
      *(undefined ***)pQVar10 = &PTR_LAB_00127640;
      *(undefined8 *)(pQVar10 + 0x30) = 0xbff0000000000000;
      *(undefined8 *)(pQVar10 + 0x38) = 0xbff0000000000000;
      *(undefined8 *)(pQVar10 + 0x40) = 0xbff0000000000000;
      *(undefined8 *)(pQVar10 + 0x48) = 0xbff0000000000000;
      *(undefined8 *)(pQVar10 + 0x50) = 0xbff0000000000000;
      *(undefined8 *)(pQVar10 + 0x58) = 0xbff0000000000000;
      *(undefined8 *)(pQVar10 + 0x60) = 0xbff0000000000000;
      *(undefined8 *)(pQVar10 + 0x68) = 0xbff0000000000000;
      pQVar10[0x70] = (QGridLayoutItem)((byte)pQVar10[0x70] | 3);
      FUN_00111b38(pQVar10,&local_40);
      QGridLayoutEngine::insertItem((QGridLayoutItem *)(lVar14 + 0x150),(int)pQVar10);
    }
    puVar15 = puVar15 + 1;
  } while( true );
}

