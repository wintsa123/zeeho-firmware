// 功能：QPlatformFontDatabase：注册 QPF2Font。
// rea decompile_all
// name: QPlatformFontDatabase::registerQPF2Font
// address: 0x2d3cfc
// body: available
// range: 0x2d3cfc-0x2d3f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformFontDatabase::registerQPF2Font(QByteArray const&, void*) */

void QPlatformFontDatabase::registerQPF2Font(QByteArray *param_1,void *param_2)

{
  uchar *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulong uVar7;
  long lVar8;
  long local_60;
  long local_58;
  QSupportedWritingSystems aQStack_50 [8];
  undefined8 *local_48;
  QVariant aQStack_40 [16];
  QVariant aQStack_30 [16];
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar8 = *(long *)param_1;
  if (*(int *)(lVar8 + 4) != 0) {
    puVar1 = (uchar *)(lVar8 + *(long *)(lVar8 + 0x10));
    cVar2 = QFontEngineQPF2::verifyHeader(puVar1,*(int *)(lVar8 + 4));
    if (cVar2 == '\0') {
      local_20 = (undefined8 *)0x2;
      uStack_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::debug
                ((char *)&local_20,"header verification of QPF2 font failed. maybe it is corrupt?");
    }
    else {
      QFontEngineQPF2::extractHeaderField((QFontEngineQPF2 *)&local_20,puVar1,0);
      ::QVariant::toString();
      ::QVariant::~QVariant((QVariant *)&local_20);
      QFontEngineQPF2::extractHeaderField((QFontEngineQPF2 *)&local_20,puVar1,0x10);
      iVar3 = ::QVariant::toInt((bool *)&local_20);
      ::QVariant::~QVariant((QVariant *)&local_20);
      QFontEngineQPF2::extractHeaderField((QFontEngineQPF2 *)aQStack_40,puVar1,0x11);
      QFontEngineQPF2::extractHeaderField((QFontEngineQPF2 *)aQStack_30,puVar1,0x12);
      QFontEngineQPF2::extractHeaderField((QFontEngineQPF2 *)&local_20,puVar1,0x14);
      ::QVariant::toByteArray();
      ::QVariant::~QVariant((QVariant *)&local_20);
      if ((*(int *)(local_60 + 4) != 0) && (iVar3 != 0)) {
        iVar4 = ::QVariant::type();
        if ((iVar4 == 2) || (iVar4 = ::QVariant::type(), iVar4 == 3)) {
          uVar5 = ::QVariant::toInt((bool *)aQStack_40);
        }
        else {
          uVar5 = 0x32;
        }
        uVar6 = ::QVariant::toInt((bool *)aQStack_30);
        QSupportedWritingSystems::QSupportedWritingSystems(aQStack_50);
        lVar8 = 0;
        while( true ) {
          if (*(int *)(local_58 + 4) <= (int)lVar8) break;
          iVar4 = 0;
          uVar7 = (ulong)*(byte *)(local_58 + lVar8 + *(long *)(local_58 + 0x10));
          do {
            if ((uVar7 & 1) != 0) {
              QSupportedWritingSystems::setSupported(aQStack_50,iVar4 + (int)lVar8 * 8,1);
            }
            iVar4 = iVar4 + 1;
            uVar7 = uVar7 >> 1;
          } while (iVar4 != 8);
          lVar8 = lVar8 + 1;
        }
        local_48 = &QArrayData::shared_null;
        local_20 = &QArrayData::shared_null;
        registerFont(&local_60,&local_48,(QVariant *)&local_20,uVar5,uVar6,100,1,0,iVar3,0,
                     aQStack_50,param_2);
        FUN_001f37ac((QVariant *)&local_20);
        FUN_001f37ac(&local_48);
        QSupportedWritingSystems::~QSupportedWritingSystems(aQStack_50);
      }
      FUN_002016dc(&local_58);
      ::QVariant::~QVariant(aQStack_30);
      ::QVariant::~QVariant(aQStack_40);
      FUN_001f37ac(&local_60);
    }
  }
  return;
}

