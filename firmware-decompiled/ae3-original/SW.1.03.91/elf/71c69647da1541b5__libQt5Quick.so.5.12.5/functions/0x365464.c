// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_00365464
// address: 0x365464
// body: available
// range: 0x365464-0x36568b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00365464(undefined1 param_1 [16],undefined8 param_2,double param_3,undefined8 param_4,
                 long param_5,int param_6)

{
  double dVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  undefined4 uVar7;
  double dVar8;
  undefined8 local_90;
  QDebug aQStack_88 [8];
  undefined4 local_80;
  int iStack_7c;
  QDebug aQStack_78 [8];
  QDebug aQStack_70 [8];
  QDebug aQStack_68 [8];
  double local_60;
  undefined8 local_58;
  double local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  double local_10;
  undefined8 uStack_8;
  
  if (param_6 == 2) {
    uVar7 = *(undefined4 *)(param_5 + 0x588);
    local_90 = 1;
  }
  else {
    uVar7 = *(undefined4 *)(param_5 + 0x590);
    local_90 = 0xffffffff;
  }
  dVar8 = (double)FUN_00365294(param_5,uVar7);
  for (iVar6 = *(int *)(param_5 + 0x58c); iVar6 <= *(int *)(param_5 + 0x594); iVar6 = iVar6 + 1) {
    local_20 = (double)CONCAT44(iVar6,uVar7);
    uVar3 = FUN_00363d10(param_5,&local_20);
    uVar4 = FUN_00363e34(param_5,uVar3,&local_90);
    local_60 = (double)FUN_0034efd0(uVar3);
    local_58 = param_2;
    local_50 = dVar8;
    local_48 = param_4;
    local_20 = (double)FUN_0034efd0(uVar4);
    local_48 = param_4;
    uStack_18 = param_2;
    local_10 = param_3;
    uStack_8 = param_4;
    if (param_6 == 2) {
      local_20 = (double)FUN_0034efd0(uVar4);
      local_60 = (local_20 - *(double *)(param_5 + 0x650)) - local_50;
      dVar1 = local_50;
      uStack_18 = param_2;
      local_10 = param_3;
      uStack_8 = param_4;
    }
    else {
      local_20 = (double)FUN_0034efd0(uVar4);
      local_60 = param_3 + local_20 + *(double *)(param_5 + 0x650);
      dVar1 = *(double *)(param_5 + 0x650);
      uStack_18 = param_2;
      local_10 = param_3;
      uStack_8 = param_4;
    }
    param_3 = dVar1;
    local_20 = (double)FUN_0034efd0(uVar4);
    param_2 = uStack_18;
    param_4 = uStack_8;
    local_58 = uStack_18;
    local_10 = param_3;
    FUN_0034f024(uVar3,&local_60);
    FUN_0034ec70(uVar3,1);
    lVar5 = FUN_00362a78();
    cVar2 = FUN_0026c2a4(lVar5 + 0x10);
    if (cVar2 != '\0') {
      lVar5 = FUN_00362a78();
      uStack_28 = *(undefined8 *)(lVar5 + 8);
      local_40 = 2;
      uStack_38 = 0;
      local_30 = 0;
      QMessageLogger::debug();
      uVar4 = FUN_00229d88(aQStack_88,"layout item:");
      FUN_00229d3c(aQStack_78,uVar4);
      local_80 = uVar7;
      iStack_7c = iVar6;
      operator<<(aQStack_70,aQStack_78,&local_80);
      local_20 = (double)FUN_0034efd0(uVar3);
      uStack_18 = param_2;
      local_10 = param_3;
      uStack_8 = param_4;
      operator<<(aQStack_68,aQStack_70,&local_20);
      QDebug::~QDebug(aQStack_68);
      QDebug::~QDebug(aQStack_70);
      QDebug::~QDebug(aQStack_78);
      QDebug::~QDebug(aQStack_88);
    }
  }
  return;
}

