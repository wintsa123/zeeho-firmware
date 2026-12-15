// 功能：功能未能确认；可见对 log10、QMessageLogger::info 的调用。
// rea decompile_all
// name: FUN_00128284
// address: 0x128284
// body: available
// range: 0x128284-0x12857f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00128284(long param_1)

{
  long lVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  QPersistentModelIndex *this;
  long *plVar7;
  QModelIndex *pQVar8;
  undefined *puVar9;
  code *pcVar10;
  ulong uVar11;
  double dVar12;
  long local_50;
  undefined8 local_48;
  undefined1 auStack_40 [8];
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  char *local_8;
  
  lVar1 = param_1 + 0x10;
  lVar5 = FUN_0011d250(lVar1);
  if (lVar5 != 0) {
    iVar3 = FUN_0011f464();
    if (iVar3 != 0) {
      dVar12 = log10((double)iVar3);
      local_18 = 0;
      uStack_10 = 0;
      local_20 = 2;
      local_8 = "default";
      QMessageLogger::info();
      uVar6 = FUN_0012668c(aQStack_38,"Dumping");
      FUN_0012aea8(aQStack_30,uVar6);
      operator<<(aQStack_28,aQStack_30,param_1);
      QDebug::~QDebug(aQStack_28);
      QDebug::~QDebug(aQStack_30);
      QDebug::~QDebug(aQStack_38);
      for (uVar11 = 0; (int)uVar11 < iVar3; uVar11 = uVar11 + 1) {
        this = (QPersistentModelIndex *)FUN_0012b05c(param_1 + 0x28,uVar11 & 0xffffffff);
        plVar7 = (long *)FUN_0011d250(lVar1);
        pcVar10 = *(code **)(*plVar7 + 0x88);
        pQVar8 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
        cVar2 = (*pcVar10)(plVar7,pQVar8);
        plVar7 = (long *)FUN_0011d250(lVar1);
        pcVar10 = *(code **)(*plVar7 + 0x78);
        pQVar8 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
        uVar4 = (*pcVar10)(plVar7,pQVar8);
        local_20 = 2;
        local_18 = 0;
        uStack_10 = 0;
        local_8 = "default";
        QMessageLogger::info();
        if (1 < *(int *)(local_50 + 0x28)) {
          *(uint *)(local_50 + 0x48) = *(uint *)(local_50 + 0x48) | 1;
        }
        *(undefined1 *)(local_50 + 0x20) = 0;
        local_48 = QString::fromAscii_helper("%1 ",3);
        QString::arg(auStack_40,&local_48,uVar11,(int)((double)(long)dVar12 + 1.0),10,0x20);
        uVar6 = FUN_001266f4((QDebug *)&local_50,auStack_40);
        QString::QString((QString *)aQStack_38,*(int *)(this + 8) << 2,0x2e);
        uVar6 = FUN_001266f4(uVar6,aQStack_38);
        if (cVar2 == '\0') {
          puVar9 = &DAT_00134497;
        }
        else {
          puVar9 = &DAT_00134493;
          if (this[0xc] == (QPersistentModelIndex)0x0) {
            puVar9 = &DAT_0013449b;
          }
        }
        QDebug::putByteArray(uVar6,puVar9,3,1);
        uVar6 = FUN_0012aec0(uVar6);
        FUN_0012aea8(aQStack_30,uVar6);
        operator<<(aQStack_28,aQStack_30,this);
        FUN_0012af34(aQStack_28,uVar4);
        QDebug::~QDebug(aQStack_28);
        QDebug::~QDebug(aQStack_30);
        FUN_001178b8(aQStack_38);
        FUN_001178b8(auStack_40);
        FUN_001178b8(&local_48);
        QDebug::~QDebug((QDebug *)&local_50);
      }
    }
  }
  return;
}

