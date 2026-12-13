// 功能：功能未能确认；可见对 QMutex::lock、QUrl::QUrl 的调用。
// rea decompile_all
// name: FUN_002402f4
// address: 0x2402f4
// body: available
// range: 0x2402f4-0x24053f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002402f4(long param_1)

{
  long *plVar1;
  int iVar2;
  bool bVar3;
  undefined8 *puVar4;
  char cVar5;
  undefined4 uVar6;
  long *plVar7;
  int iVar8;
  QString *pQVar9;
  long lVar10;
  long lVar11;
  ulong unaff_x28;
  ulong local_20;
  QUrl aQStack_18 [8];
  undefined8 *local_10;
  undefined8 *puStack_8;
  
  local_20 = param_1 + 0x30;
  QMutex::lock();
  local_20 = local_20 | 1;
  do {
    iVar8 = *(int *)(*(long *)(param_1 + 0x10) + 0xc);
    iVar2 = *(int *)(*(long *)(param_1 + 0x10) + 8);
    do {
      if (*(int *)(*(long *)(param_1 + 0x18) + 0xc) == *(int *)(*(long *)(param_1 + 0x18) + 8)) {
        if (iVar8 == iVar2) goto LAB_00240360;
        break;
      }
    } while (iVar8 == iVar2);
    iVar8 = (iVar8 - iVar2) + -1;
    bVar3 = false;
    lVar11 = (long)iVar8;
    for (; -1 < iVar8 && !bVar3; iVar8 = iVar8 + -1) {
      lVar10 = *(long *)(*(long *)(param_1 + 0x10) +
                         (*(int *)(*(long *)(param_1 + 0x10) + 8) + lVar11) * 8 + 0x10);
      QUrl::QUrl(aQStack_18,(QUrl *)(lVar10 + 0x28));
      local_10 = &QArrayData::shared_null;
      QUrl::scheme();
      unaff_x28 = unaff_x28 & 0xffffffff00000000 | 5;
      cVar5 = QString::operator==((QString *)&puStack_8,unaff_x28,"image");
      FUN_0021a56c((QString *)&puStack_8);
      if (cVar5 == '\0') {
        QQmlFile::urlToLocalFileOrQrc(aQStack_18);
        puVar4 = local_10;
        local_10 = puStack_8;
        puStack_8 = puVar4;
        FUN_0021a56c((QString *)&puStack_8);
        bVar3 = false;
        if (*(int *)((long)local_10 + 4) != 0) {
          plVar7 = (long *)0x0;
          uVar6 = 3;
          goto LAB_00240458;
        }
      }
      else {
        pQVar9 = *(QString **)(param_1 + 0x20);
        QUrl::host((QString *)&puStack_8,aQStack_18,0x7f00000);
        plVar7 = (long *)QQmlEngine::imageProvider(pQVar9);
        FUN_0021a56c((QString *)&puStack_8);
        if (plVar7 == (long *)0x0) {
          uVar6 = 3;
        }
        else {
          uVar6 = (**(code **)(*plVar7 + 0x10))(plVar7);
        }
LAB_00240458:
        plVar1 = (long *)(param_1 + 0x10);
        if (iVar8 < *(int *)(*plVar1 + 0xc) - *(int *)(*plVar1 + 8)) {
          FUN_002424bc(plVar1);
          QListData::remove((int)plVar1);
        }
        *(undefined1 *)(lVar10 + 0x30) = 1;
        FUN_00241714(&local_20);
        FUN_0023f828(param_1,lVar10,aQStack_18,&local_10,uVar6,plVar7);
        if ((local_20 != 0) && ((local_20 & 1) == 0)) {
          QMutex::lock();
          local_20 = local_20 | 1;
        }
        bVar3 = true;
      }
      FUN_0021a56c(&local_10);
      QUrl::~QUrl(aQStack_18);
      lVar11 = lVar11 + -1;
    }
    if (!bVar3) {
LAB_00240360:
      FUN_00241714(&local_20);
      return;
    }
  } while( true );
}

