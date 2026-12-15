// 功能：功能未能确认；可见对 QMessageLogger::warning、qt_QMetaEnum_flagDebugOperator 的调用。
// rea decompile_all
// name: FUN_00367b48
// address: 0x367b48
// body: available
// range: 0x367b48-0x367e37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00367b48(long param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  QDebug aQStack_c8 [8];
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_60;
  QDebug aQStack_58 [8];
  QDebug aQStack_50 [8];
  QDebug aQStack_48 [8];
  double local_40;
  double local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (*(char *)(param_1 + 0x62c) != '\0') {
    FUN_00364bb4();
  }
  FUN_00363e68(param_1);
  local_60 = 0;
  local_40 = 0.0;
  local_38 = 0.0;
  if ((*(uint *)(param_1 + 0x604) >> 3 & 1) == 0) {
    if ((*(uint *)(param_1 + 0x604) & 1) == 0) {
      FUN_00367500(param_1);
      local_10 = 0;
      local_20 = 2;
      uStack_18 = 0;
      local_8 = "default";
      QMessageLogger::warning();
      uVar7 = FUN_00229d88(aQStack_58,"output:");
      FUN_00229d3c(aQStack_50,uVar7);
      FUN_00229d3c((QDebug *)&local_30,aQStack_50);
      qt_QMetaEnum_flagDebugOperator((QDebug *)&local_30,4,*(int *)(param_1 + 0x604));
      FUN_00229d3c(aQStack_48,(QDebug *)&local_30);
      QDebug::~QDebug((QDebug *)&local_30);
      QDebug::~QDebug(aQStack_48);
      QDebug::~QDebug(aQStack_50);
      lVar6 = QDebug::~QDebug(aQStack_58);
      FUN_00363b28();
      if (*(int *)(lVar6 + 0x600) == 1) {
        FUN_00367b48(lVar6);
        cVar3 = FUN_00363b28(lVar6);
        if (cVar3 == '\0') {
          return;
        }
      }
      if (*(int *)(lVar6 + 0x600) == 2) {
        if (*(int *)(*(long *)(lVar6 + 0x540) + 0x14) == 0) {
          lVar8 = FUN_00362a78();
          cVar3 = FUN_0026c2a4(lVar8 + 0x10);
          if (cVar3 != '\0') {
            lVar8 = FUN_00362a78();
            uStack_a8 = *(undefined8 *)(lVar8 + 8);
            uStack_c0 = 2;
            uStack_b8 = 0;
            uStack_b0 = 0;
            QMessageLogger::debug();
            FUN_00229d88(aQStack_c8,"no items loaded, meaning empty model or no delegate");
            QDebug::~QDebug(aQStack_c8);
          }
          *(undefined4 *)(lVar6 + 0x600) = 8;
          return;
        }
        cVar3 = FUN_00363b28(lVar6);
        if (cVar3 == '\0') {
          return;
        }
      }
      if (*(int *)(lVar6 + 0x600) == 3) {
        FUN_00365c24(lVar6);
        cVar3 = FUN_00363b28(lVar6);
        if (cVar3 == '\0') {
          return;
        }
      }
      if (*(int *)(lVar6 + 0x600) == 4) {
        FUN_003679c8(lVar6);
        cVar3 = FUN_00363b28(lVar6);
        if (cVar3 == '\0') {
          return;
        }
      }
      if ((*(uint *)(lVar6 + 0x604) >> 3 & 1) == 0) {
        bVar2 = false;
      }
      else {
        bVar2 = *(int *)(lVar6 + 0x660) == 1;
      }
      if (*(int *)(lVar6 + 0x600) == 5) {
        if ((bVar2) && (*(int *)(lVar6 + 0x590) < *(int *)(lVar6 + 0x5f8) + -1)) {
          FUN_003663e8(lVar6,4,1);
        }
        cVar3 = FUN_00363b28(lVar6);
        if (cVar3 == '\0') {
          return;
        }
      }
      if (*(int *)(lVar6 + 0x600) == 6) {
        if ((bVar2) && (*(int *)(lVar6 + 0x594) < *(int *)(lVar6 + 0x5fc) + -1)) {
          FUN_003663e8(lVar6,8,1);
        }
        cVar3 = FUN_00363b28(lVar6);
        if (cVar3 == '\0') {
          return;
        }
      }
      if (*(int *)(lVar6 + 0x600) == 7) {
        while (iVar4 = FUN_0036795c(*(undefined8 *)(lVar6 + 0x5d8),*(undefined8 *)(lVar6 + 0x5e0),
                                    *(undefined8 *)(lVar6 + 0x5e8),*(undefined8 *)(lVar6 + 0x5f0),
                                    lVar6), iVar4 != 0) {
          FUN_00364d00(lVar6,iVar4);
        }
        FUN_00363b28(lVar6);
      }
      return;
    }
    lVar6 = FUN_00362a78();
    cVar3 = FUN_0026c2a4(lVar6 + 0x10);
    if (cVar3 != '\0') {
      lVar6 = FUN_00362a78();
      local_8 = *(char **)(lVar6 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      FUN_00229d88((QDebug *)&local_30,"RebuildOption::ViewportOnly");
      QDebug::~QDebug((QDebug *)&local_30);
    }
    FUN_00364dcc(param_1,*(undefined4 *)(param_1 + 0x660));
    if ((*(uint *)(param_1 + 0x604) >> 1 & 1) == 0) {
      iVar4 = *(int *)(param_1 + 0x5fc) + -1;
      local_38 = *(double *)(param_1 + 0x5a0);
      if (*(int *)(param_1 + 0x58c) < iVar4) {
        iVar4 = *(int *)(param_1 + 0x58c);
      }
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar1 = *(int *)(param_1 + 0x5fc) + -1;
      local_38 = *(double *)(param_1 + 0x6a8) + *(double *)(param_1 + 0x658);
      iVar4 = (int)(*(double *)(param_1 + 0x5e0) / local_38);
      if (iVar1 < iVar4) {
        iVar4 = iVar1;
      }
      if (iVar4 < 0) {
        iVar4 = 0;
      }
      local_38 = (double)iVar4 * local_38;
    }
    iVar1 = *(int *)(param_1 + 0x5f8) + -1;
    if ((*(uint *)(param_1 + 0x604) >> 2 & 1) == 0) {
      local_40 = *(double *)(param_1 + 0x598);
      iVar5 = *(int *)(param_1 + 0x588);
      if (iVar1 < *(int *)(param_1 + 0x588)) {
        iVar5 = iVar1;
      }
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      local_40 = *(double *)(param_1 + 0x6a0) + *(double *)(param_1 + 0x650);
      iVar5 = (int)(*(double *)(param_1 + 0x5d8) / local_40);
      if (iVar1 < iVar5) {
        iVar5 = iVar1;
      }
      if (iVar5 < 0) {
        iVar5 = 0;
      }
      local_40 = (double)iVar5 * local_40;
    }
    local_60 = CONCAT44(iVar4,iVar5);
  }
  else {
    lVar6 = FUN_00362a78();
    cVar3 = FUN_0026c2a4(lVar6 + 0x10);
    if (cVar3 != '\0') {
      lVar6 = FUN_00362a78();
      local_8 = *(char **)(lVar6 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      FUN_00229d88((QDebug *)&local_30,"RebuildOption::All");
      QDebug::~QDebug((QDebug *)&local_30);
    }
    FUN_00364dcc(param_1,0);
  }
  *(undefined8 *)(param_1 + 0x588) = 0;
  *(undefined8 *)(param_1 + 0x590) = 0xffffffffffffffff;
  local_30 = 0;
  uStack_28 = 0xffffffffffffffff;
  FUN_0029b73c(&local_20,(QDebug *)&local_30);
  local_30 = 0;
  uStack_28 = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x598) = local_20;
  *(undefined8 *)(param_1 + 0x5a0) = uStack_18;
  *(undefined8 *)(param_1 + 0x5a8) = local_10;
  *(char **)(param_1 + 0x5b0) = local_8;
  FUN_0029b73c(&local_20,(QDebug *)&local_30);
  *(undefined8 *)(param_1 + 0x5b8) = local_20;
  *(undefined8 *)(param_1 + 0x5c0) = uStack_18;
  *(undefined8 *)(param_1 + 0x5c8) = local_10;
  *(char **)(param_1 + 0x5d0) = local_8;
  *(undefined8 *)(param_1 + 0x648) = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 0x665) = 0;
  FUN_003662a4(param_1,&local_60,&local_40);
  FUN_003679c8(param_1);
  return;
}

