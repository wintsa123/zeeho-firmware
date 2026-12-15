// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_00365c7c
// address: 0x365c7c
// body: available
// range: 0x365c7c-0x365ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00365c7c(undefined1 param_1 [16],double param_2,undefined8 param_3,double param_4,
                 long param_5,int param_6)

{
  double dVar1;
  double dVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  undefined4 uVar8;
  double dVar9;
  undefined8 local_90;
  QDebug aQStack_88 [8];
  int local_80;
  undefined4 uStack_7c;
  QDebug aQStack_78 [8];
  QDebug aQStack_70 [8];
  QDebug aQStack_68 [8];
  undefined8 local_60;
  double local_58;
  undefined8 local_50;
  double local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  double dStack_18;
  undefined8 local_10;
  double dStack_8;
  
  if (param_6 == 1) {
    uVar8 = *(undefined4 *)(param_5 + 0x58c);
    local_90 = 0x100000000;
  }
  else {
    uVar8 = *(undefined4 *)(param_5 + 0x594);
    local_90 = 0xffffffff00000000;
  }
  dVar9 = (double)FUN_0036568c(param_5,uVar8);
  for (iVar7 = *(int *)(param_5 + 0x588); iVar7 <= *(int *)(param_5 + 0x590); iVar7 = iVar7 + 1) {
    local_20 = CONCAT44(uVar8,iVar7);
    uVar4 = FUN_00363d10(param_5,&local_20);
    uVar5 = FUN_00363e34(param_5,uVar4,&local_90);
    local_60 = FUN_0034efd0(uVar4);
    local_58 = param_2;
    local_50 = param_3;
    local_48 = param_4;
    local_20 = FUN_0034efd0(uVar5);
    local_50 = param_3;
    local_48 = dVar9;
    dStack_18 = param_2;
    local_10 = param_3;
    dStack_8 = param_4;
    if (param_6 == 1) {
      local_20 = FUN_0034efd0(uVar5);
      dVar1 = (param_2 - *(double *)(param_5 + 0x658)) - local_48;
      dVar2 = local_48;
      dStack_18 = param_2;
      local_10 = param_3;
      dStack_8 = param_4;
    }
    else {
      local_20 = FUN_0034efd0(uVar5);
      dVar1 = param_4 + param_2 + *(double *)(param_5 + 0x658);
      dVar2 = *(double *)(param_5 + 0x658);
      dStack_18 = param_2;
      local_10 = param_3;
      dStack_8 = param_4;
    }
    param_4 = dVar2;
    param_2 = dVar1;
    local_58 = param_2;
    local_60 = FUN_0034efd0(uVar5);
    param_3 = local_10;
    local_20 = local_60;
    dStack_18 = param_2;
    dStack_8 = param_4;
    FUN_0034f024(uVar4,&local_60);
    FUN_0034ec70(uVar4,1);
    lVar6 = FUN_00362a78();
    cVar3 = FUN_0026c2a4(lVar6 + 0x10);
    if (cVar3 != '\0') {
      lVar6 = FUN_00362a78();
      uStack_28 = *(undefined8 *)(lVar6 + 8);
      local_40 = 2;
      uStack_38 = 0;
      local_30 = 0;
      QMessageLogger::debug();
      uVar5 = FUN_00229d88(aQStack_88,"layout item:");
      FUN_00229d3c(aQStack_78,uVar5);
      local_80 = iVar7;
      uStack_7c = uVar8;
      operator<<(aQStack_70,aQStack_78,&local_80);
      local_20 = FUN_0034efd0(uVar4);
      dStack_18 = param_2;
      local_10 = param_3;
      dStack_8 = param_4;
      operator<<(aQStack_68,aQStack_70,&local_20);
      QDebug::~QDebug(aQStack_68);
      QDebug::~QDebug(aQStack_70);
      QDebug::~QDebug(aQStack_78);
      QDebug::~QDebug(aQStack_88);
    }
  }
  return;
}

