// 功能：功能未能确认；可见对 QVariant::userType、QVariant::toUrl 的调用。
// rea decompile_all
// name: QQmlPropertyPrivate::resolvedUrlSequence
// address: 0x2cc74c
// body: available
// range: 0x2cc74c-0x2ccb97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlPropertyPrivate::resolvedUrlSequence(QVariant const&, QQmlContextData*) */

void __thiscall
QQmlPropertyPrivate::resolvedUrlSequence
          (QQmlPropertyPrivate *this,QVariant *param_1,QQmlContextData *param_2)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  QVariant *in_x8;
  long lVar8;
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  local_20 = &QListData::shared_null;
  iVar3 = ::QVariant::userType();
  if (iVar3 == 0x11) {
    ::QVariant::toUrl();
    FUN_00285380(&local_20,(QUrl *)&local_8);
    QUrl::~QUrl((QUrl *)&local_8);
  }
  else {
    iVar3 = ::QVariant::userType();
    if (iVar3 == 10) {
      ::QVariant::toString();
      QUrl::QUrl((QUrl *)&local_8,&local_10,0);
      FUN_00285380(&local_20,(QUrl *)&local_8);
      QUrl::~QUrl((QUrl *)&local_8);
      FUN_001be5ec(&local_10);
    }
    else {
      iVar3 = ::QVariant::userType();
      if (iVar3 == 0xc) {
        ::QVariant::toByteArray();
        FUN_00259b78(&local_10,&local_18);
        QUrl::QUrl((QUrl *)&local_8,&local_10,0);
        FUN_00285380(&local_20,(QUrl *)&local_8);
        QUrl::~QUrl((QUrl *)&local_8);
        FUN_001be5ec(&local_10);
        FUN_001b9960(&local_18);
      }
      else {
        iVar3 = ::QVariant::userType();
        iVar4 = FUN_00210e20();
        if (iVar3 == iVar4) {
          FUN_002ce500(&local_10,this);
          local_8 = local_20;
          local_20 = local_10;
          local_10 = &QListData::shared_null;
          FUN_00275178();
          FUN_00275178(&local_10);
        }
        else {
          iVar3 = ::QVariant::userType();
          if (iVar3 == 0xb) {
            iVar3 = ::QVariant::userType();
            if (iVar3 == 0xb) {
              uVar7 = ::QVariant::constData();
              FUN_001ba004(&local_10,uVar7);
            }
            else {
              local_8 = &QListData::shared_null;
              cVar2 = ::QVariant::convert((int)this,(void *)0xb);
              if (cVar2 == '\0') {
                local_10 = &QListData::shared_null;
              }
              else {
                local_10 = local_8;
                local_8 = &QListData::shared_null;
              }
              FUN_001b9f7c(&local_8);
            }
            iVar3 = FUN_001c02bc(&local_10);
            FUN_0028001c(&local_20,iVar3);
            for (lVar8 = 0; (int)lVar8 < iVar3; lVar8 = lVar8 + 1) {
              QUrl::QUrl((QUrl *)&local_8,local_10 + *(int *)(local_10 + 1) + lVar8 + 2,0);
              FUN_00285380(&local_20,(QUrl *)&local_8);
              QUrl::~QUrl((QUrl *)&local_8);
            }
            FUN_001b9f7c(&local_10);
          }
          else {
            iVar3 = ::QVariant::userType();
            iVar4 = FUN_0021100c();
            if (iVar3 == iVar4) {
              uVar5 = FUN_0021100c();
              uVar6 = ::QVariant::userType();
              if (uVar5 == uVar6) {
                uVar7 = ::QVariant::constData();
                FUN_001ba004(&local_10,uVar7);
              }
              else {
                local_8 = &QListData::shared_null;
                cVar2 = ::QVariant::convert((int)this,(void *)(ulong)uVar5);
                if (cVar2 == '\0') {
                  local_10 = &QListData::shared_null;
                }
                else {
                  local_10 = local_8;
                  local_8 = &QListData::shared_null;
                }
                FUN_001b9f7c(&local_8);
              }
              iVar3 = FUN_001c02bc(&local_10);
              FUN_0028001c(&local_20,iVar3);
              for (lVar8 = 0; (int)lVar8 < iVar3; lVar8 = lVar8 + 1) {
                QUrl::QUrl((QUrl *)&local_8,local_10 + *(int *)(local_10 + 1) + lVar8 + 2,0);
                FUN_00285380(&local_20,(QUrl *)&local_8);
                QUrl::~QUrl((QUrl *)&local_8);
              }
              FUN_001b9f7c(&local_10);
            }
          }
        }
      }
    }
  }
  local_18 = &QListData::shared_null;
  iVar3 = FUN_001c02bc(&local_20);
  FUN_0028001c(&local_18,iVar3);
  for (lVar8 = 0; (int)lVar8 < iVar3; lVar8 = lVar8 + 1) {
    QUrl::QUrl((QUrl *)&local_10,(QUrl *)(local_20 + *(int *)(local_20 + 1) + lVar8 + 2));
    if (((param_1 != (QVariant *)0x0) && (cVar2 = QUrl::isRelative(), cVar2 != '\0')) &&
       (cVar2 = QUrl::isEmpty(), cVar2 == '\0')) {
      QQmlContextData::resolvedUrl((QUrl *)param_1);
      puVar1 = local_10;
      local_10 = local_8;
      local_8 = puVar1;
      QUrl::~QUrl((QUrl *)&local_8);
    }
    FUN_00285380(&local_18,(QUrl *)&local_10);
    QUrl::~QUrl((QUrl *)&local_10);
  }
  iVar3 = FUN_00210e20();
  ::QVariant::QVariant(in_x8,iVar3,&local_18,0);
  FUN_00275178(&local_18);
  FUN_00275178(&local_20);
  return;
}

