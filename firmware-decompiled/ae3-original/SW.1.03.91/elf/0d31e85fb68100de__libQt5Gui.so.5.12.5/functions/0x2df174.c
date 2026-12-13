// 功能：功能未能确认；可见对 Declaration::originValue、QBrush 的调用。
// rea decompile_all
// name: QCss::ValueExtractor::extractBackground
// address: 0x2df174
// body: available
// range: 0x2df174-0x2df80b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::ValueExtractor::extractBackground(QBrush*, QString*, QCss::Repeat*,
   QFlags<Qt::AlignmentFlag>*, QCss::Origin*, QCss::Attachment*, QCss::Origin*) */

undefined8 __thiscall
QCss::ValueExtractor::extractBackground
          (ValueExtractor *this,QBrush *param_1,QString *param_2,Repeat *param_3,QFlags *param_4,
          Origin *param_5,Attachment *param_6,Origin *param_7)

{
  ValueExtractor *pVVar1;
  long *plVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  Declaration *this_00;
  undefined8 *puVar9;
  int *piVar10;
  int *piVar11;
  long lVar12;
  Attachment *pAVar13;
  int iVar14;
  bool *pbVar15;
  undefined8 uVar16;
  long lVar17;
  int local_54;
  undefined8 *local_50;
  undefined4 local_48;
  int local_44;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined8 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 *local_20;
  undefined4 local_18;
  int local_14;
  undefined8 *local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar16 = 0;
  local_54 = 0;
  do {
    if (*(int *)(*(long *)this + 4) <= local_54) {
      return uVar16;
    }
    this_00 = (Declaration *)FUN_002e09a8(this);
    lVar17 = *(long *)this_00;
    lVar12 = *(long *)(lVar17 + 0x18);
    if (*(int *)(lVar12 + 4) != 0) {
      uVar5 = *(uint *)(lVar17 + 0x10);
      if (uVar5 == 0x3d) {
        uVar4 = Declaration::originValue(this_00);
        pAVar13 = (Attachment *)param_7;
LAB_002df360:
        *(undefined4 *)pAVar13 = uVar4;
      }
      else if (uVar5 < 0x3e) {
        if (uVar5 == 0x3b) {
          pVVar1 = this + 0x20;
          if ((*(uint *)(lVar17 + 0x28) & 0x3fffffff) == 0) {
            FUN_002e01fc((QBrush *)&local_50,lVar12,lVar12 + *(long *)(lVar12 + 0x10));
            lVar12 = *(long *)this_00;
            FUN_002e01fc((QBrush *)&local_20);
            puVar9 = local_20;
            plVar2 = (long *)(lVar12 + 0x18);
            local_20 = local_50;
            local_48 = local_18;
            local_50 = puVar9;
            local_44 = local_14;
            QBrush::~QBrush((QBrush *)&local_20);
            local_20 = *(undefined8 **)param_2;
            *(undefined8 **)param_2 = &QArrayData::shared_null;
            FUN_001f37ac((QBrush *)&local_20);
            *(undefined4 *)param_3 = 4;
            *(undefined4 *)param_4 = 0x21;
            for (iVar8 = 0; iVar8 < *(int *)(*plVar2 + 4); iVar8 = iVar8 + 1) {
              piVar10 = (int *)FUN_002e0978(plVar2,iVar8);
              pbVar15 = (bool *)(piVar10 + 2);
              if (*piVar10 == 7) {
                ::QVariant::toString();
                puVar9 = *(undefined8 **)param_2;
LAB_002df554:
                *(undefined8 **)param_2 = local_20;
                local_20 = puVar9;
                FUN_001f37ac((QBrush *)&local_20);
              }
              else {
                if ((*piVar10 == 6) && (iVar7 = ::QVariant::toInt(pbVar15), iVar7 == 0x26)) {
                  puVar9 = *(undefined8 **)param_2;
                  local_20 = &QArrayData::shared_null;
                  goto LAB_002df554;
                }
                if ((*piVar10 == 6) && (iVar7 = ::QVariant::toInt(pbVar15), iVar7 == 0x27)) {
                  QBrush::QBrush((QBrush *)&local_40,0x13,1,pbVar15);
                  QBrush::QBrush((QBrush *)&local_20,(QBrush *)&local_40);
                  puVar9 = local_50;
                  local_50 = local_20;
                  local_48 = 0x11;
                  local_44 = 1;
                  local_20 = puVar9;
                  local_18 = 0x11;
                  local_14 = 1;
                  QBrush::~QBrush((QBrush *)&local_20);
                  QBrush::~QBrush((QBrush *)&local_40);
                }
                ::QVariant::toString();
                iVar7 = FUN_002d5ba8((QBrush *)&local_20,"no-repeat",5);
                FUN_001f37ac((QBrush *)&local_20);
                if (iVar7 == 0) {
                  if (*piVar10 == 6) {
                    lVar12 = *plVar2;
                    if (iVar8 < *(int *)(lVar12 + 4) + -1) {
                      iVar7 = iVar8 + 1;
                      piVar11 = (int *)FUN_002e0978(plVar2,iVar7);
                      iVar14 = 2;
                      if (*piVar11 != 6) {
                        iVar14 = 1;
                        iVar7 = iVar8;
                      }
                    }
                    else {
                      iVar14 = 1;
                      iVar7 = iVar8;
                    }
                    iVar8 = FUN_002d5608(lVar12 + *(long *)(lVar12 + 0x10) + (long)iVar8 * 0x18,
                                         iVar14);
                    if (iVar8 != 0) {
                      *(int *)param_4 = iVar8;
                      iVar8 = iVar7;
                      goto LAB_002df564;
                    }
                    iVar8 = iVar7 - (iVar14 + -1);
                  }
                  FUN_002de180((QBrush *)&local_20,piVar10,pVVar1);
                  puVar9 = local_20;
                  local_20 = local_50;
                  local_48 = local_18;
                  local_50 = puVar9;
                  local_44 = local_14;
                  QBrush::~QBrush((QBrush *)&local_20);
                }
                else {
                  *(int *)param_3 = iVar7;
                }
              }
LAB_002df564:
            }
            FUN_002d5e08((QBrush *)&local_20,(QBrush *)&local_50,pVVar1);
            puVar9 = *(undefined8 **)param_1;
            *(undefined8 **)param_1 = local_20;
            local_20 = puVar9;
            QBrush::~QBrush((QBrush *)&local_20);
            if (local_44 != 3) {
              QBrush::QBrush((QBrush *)&local_20,(QBrush *)&local_50);
              local_18 = local_48;
              local_14 = local_44;
              local_10 = *(undefined8 **)param_2;
              FUN_001f36c8();
              lVar12 = *(long *)this_00;
              local_8 = *(undefined4 *)param_3;
              local_4 = *(undefined4 *)param_4;
              iVar8 = FUN_002e02c0();
              ::QVariant::QVariant((QVariant *)&local_40,iVar8,(QBrush *)&local_20,0);
              std::swap<QVariant::Private>((Private *)(lVar12 + 0x20),(Private *)&local_40);
              ::QVariant::~QVariant((QVariant *)&local_40);
              FUN_002e04e0((QBrush *)&local_20);
            }
            QBrush::~QBrush((QBrush *)&local_50);
          }
          else {
            uVar5 = FUN_002e02c0();
            uVar6 = ::QVariant::userType();
            if (uVar5 == uVar6) {
              uVar16 = ::QVariant::constData();
              FUN_002e36bc((QBrush *)&local_40,uVar16);
            }
            else {
              FUN_002e01fc((QBrush *)&local_20);
              local_4 = 0;
              local_10 = &QArrayData::shared_null;
              cVar3 = ::QVariant::convert((int)lVar17 + 0x20,(void *)(ulong)uVar5);
              if (cVar3 == '\0') {
                local_40 = 0;
                local_38 = 0;
                uStack_34 = 0;
                local_30 = (undefined8 *)0x0;
                local_28 = 0;
                local_24 = 0;
                FUN_002e01fc((QBrush *)&local_40);
                local_30 = &QArrayData::shared_null;
                local_24 = 0;
              }
              else {
                FUN_002e04ac((QBrush *)&local_40,(QBrush *)&local_20);
                local_30 = local_10;
                local_28 = local_8;
                local_24 = local_4;
                local_10 = &QArrayData::shared_null;
              }
              FUN_002e04e0((QBrush *)&local_20);
            }
            FUN_002d5e08((QBrush *)&local_20,(QBrush *)&local_40,pVVar1);
            puVar9 = *(undefined8 **)param_1;
            *(undefined8 **)param_1 = local_20;
            local_20 = puVar9;
            QBrush::~QBrush((QBrush *)&local_20);
            QString::operator=(param_2,(QString *)&local_30);
            *(undefined4 *)param_3 = local_28;
            *(undefined4 *)param_4 = local_24;
            FUN_002e04e0((QBrush *)&local_40);
          }
        }
        else {
          if (0x3b < uVar5) {
            uVar4 = Declaration::originValue(this_00);
            pAVar13 = (Attachment *)param_5;
            goto LAB_002df360;
          }
          if (uVar5 != 1) goto LAB_002df230;
          QPalette::QPalette((QPalette *)&local_20);
          Declaration::brushValue((QPalette *)this_00);
          uVar16 = *(undefined8 *)param_1;
          *(undefined8 *)param_1 = local_40;
          local_40 = uVar16;
          QBrush::~QBrush((QBrush *)&local_40);
          QPalette::~QPalette((QPalette *)&local_20);
        }
      }
      else if (uVar5 == 0x3f) {
        uVar4 = Declaration::alignmentValue(this_00);
        *(undefined4 *)param_4 = uVar4;
      }
      else if (uVar5 < 0x3f) {
        if ((*(uint *)(lVar17 + 0x28) & 0x3fffffff) == 0) {
          ::QVariant::toString();
          uVar4 = FUN_002d5ba8((QVariant *)&local_20,"no-repeat",5);
          *(undefined4 *)param_3 = uVar4;
          FUN_001f37ac((QVariant *)&local_20);
          lVar12 = *(long *)this_00;
          ::QVariant::QVariant((QVariant *)&local_20,*(int *)param_3);
          std::swap<QVariant::Private>((Private *)(lVar12 + 0x20),(Private *)&local_20);
          ::QVariant::~QVariant((QVariant *)&local_20);
        }
        else {
          uVar4 = ::QVariant::toInt((bool *)(lVar17 + 0x20));
          *(undefined4 *)param_3 = uVar4;
        }
      }
      else {
        if (uVar5 == 0x40) {
          uVar4 = Declaration::attachmentValue(this_00);
          pAVar13 = param_6;
          goto LAB_002df360;
        }
        if (uVar5 != 0x41) goto LAB_002df230;
        if (*(int *)(lVar12 + *(long *)(lVar12 + 0x10)) == 7) {
          ::QVariant::toString();
          puVar9 = *(undefined8 **)param_2;
          *(undefined8 **)param_2 = local_20;
          local_20 = puVar9;
          FUN_001f37ac(&local_20);
        }
      }
      uVar16 = 1;
    }
LAB_002df230:
    local_54 = local_54 + 1;
  } while( true );
}

