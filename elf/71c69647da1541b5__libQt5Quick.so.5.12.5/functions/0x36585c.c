// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_0036585c
// address: 0x36585c
// body: available
// range: 0x36585c-0x365af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036585c(undefined1 param_1 [16],double param_2,double param_3,double param_4,long param_5)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  int local_68;
  int iStack_64;
  QDebug aQStack_60 [8];
  QDebug aQStack_58 [8];
  QDebug aQStack_50 [8];
  QDebug aQStack_48 [8];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  lVar2 = FUN_00362a78();
  cVar1 = FUN_0026c2a4(lVar2 + 0x10);
  if (cVar1 != '\0') {
    lVar2 = FUN_00362a78();
    dStack_8 = *(double *)(lVar2 + 8);
    local_20 = 9.88131291682493e-324;
    dStack_18 = 0.0;
    local_10 = 0.0;
    QMessageLogger::debug();
    QDebug::~QDebug((QDebug *)&local_40);
  }
  iVar4 = *(int *)(param_5 + 0x588);
  dVar8 = *(double *)(param_5 + 0x598);
  dVar7 = *(double *)(param_5 + 0x5a0);
  *(undefined1 *)(param_5 + 0x665) = 0;
  for (; iVar4 <= *(int *)(param_5 + 0x590); iVar4 = iVar4 + 1) {
    dVar6 = (double)FUN_00365294(param_5,iVar4);
    for (iVar5 = *(int *)(param_5 + 0x58c); iVar5 <= *(int *)(param_5 + 0x594); iVar5 = iVar5 + 1) {
      local_20 = (double)CONCAT44(iVar5,iVar4);
      uVar3 = FUN_00363d10(param_5,&local_20);
      FUN_0034efd0();
      local_20 = dVar8;
      dStack_18 = param_2;
      local_10 = dVar6;
      dStack_8 = param_4;
      FUN_0034f024(uVar3,&local_20);
    }
    dVar8 = dVar8 + dVar6 + *(double *)(param_5 + 0x650);
  }
  for (iVar4 = *(int *)(param_5 + 0x58c); iVar4 <= *(int *)(param_5 + 0x594); iVar4 = iVar4 + 1) {
    dVar8 = (double)FUN_0036568c(param_5,iVar4);
    for (iVar5 = *(int *)(param_5 + 0x588); iVar5 <= *(int *)(param_5 + 0x590); iVar5 = iVar5 + 1) {
      local_20 = (double)CONCAT44(iVar4,iVar5);
      uVar3 = FUN_00363d10(param_5,&local_20);
      local_20 = (double)FUN_0034efd0();
      dStack_18 = dVar7;
      local_10 = param_3;
      dStack_8 = dVar8;
      FUN_0034f024(uVar3,&local_20);
    }
    dVar7 = dVar7 + dVar8 + *(double *)(param_5 + 0x658);
  }
  lVar2 = FUN_00362a78();
  cVar1 = FUN_0026c2a4(lVar2 + 0x10);
  if (cVar1 != '\0') {
    for (iVar4 = *(int *)(param_5 + 0x588); iVar4 <= *(int *)(param_5 + 0x590); iVar4 = iVar4 + 1) {
      for (iVar5 = *(int *)(param_5 + 0x58c); iVar5 <= *(int *)(param_5 + 0x594); iVar5 = iVar5 + 1)
      {
        local_68 = iVar4;
        iStack_64 = iVar5;
        lVar2 = FUN_00362a78();
        cVar1 = FUN_0026c2a4(lVar2 + 0x10);
        if (cVar1 != '\0') {
          lVar2 = FUN_00362a78();
          uStack_28 = *(undefined8 *)(lVar2 + 8);
          local_40 = 2;
          uStack_38 = 0;
          local_30 = 0;
          QMessageLogger::debug();
          uVar3 = FUN_00229d88(aQStack_60,"relayout item:");
          FUN_00229d3c(aQStack_58,uVar3);
          operator<<(aQStack_50,aQStack_58,&local_68);
          FUN_00363d10(param_5,&local_68);
          local_20 = (double)FUN_0034efd0();
          dStack_18 = param_2;
          local_10 = param_3;
          dStack_8 = param_4;
          operator<<(aQStack_48,aQStack_50,&local_20);
          QDebug::~QDebug(aQStack_48);
          QDebug::~QDebug(aQStack_50);
          QDebug::~QDebug(aQStack_58);
          QDebug::~QDebug(aQStack_60);
        }
      }
    }
  }
  return;
}

