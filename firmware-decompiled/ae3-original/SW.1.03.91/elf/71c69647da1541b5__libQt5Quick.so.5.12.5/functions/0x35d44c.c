// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_0035d44c
// address: 0x35d44c
// body: available
// range: 0x35d44c-0x35d67b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035d44c(long *param_1,long param_2)

{
  int iVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  QDebug aQStack_38 [8];
  long local_30;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  cVar2 = FUN_0034ebfc(param_2);
  if (cVar2 == '\0') {
    lVar3 = FUN_0034f594();
    cVar2 = FUN_0026c2a4(lVar3 + 0x10);
    if (cVar2 != '\0') {
      lVar3 = FUN_0034f594();
      uStack_8 = *(undefined8 *)(lVar3 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      uVar4 = FUN_00229d88(aQStack_38,"\treleasing stationary item");
      plVar5 = (long *)FUN_00252eb0(uVar4,*(undefined4 *)(param_2 + 0x10));
      local_30 = *plVar5;
      *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
      uVar4 = FUN_002375c8(param_2 + 0x18);
      operator<<(aQStack_28,(QDebug *)&local_30,uVar4);
      QDebug::~QDebug(aQStack_28);
      QDebug::~QDebug((QDebug *)&local_30);
      QDebug::~QDebug(aQStack_38);
    }
    (**(code **)(*param_1 + 0xb0))(param_1,param_2);
    return;
  }
  lVar3 = FUN_0034f594();
  cVar2 = FUN_0026c2a4(lVar3 + 0x10);
  if (cVar2 != '\0') {
    lVar3 = FUN_0034f594();
    uStack_8 = *(undefined8 *)(lVar3 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    uVar4 = FUN_00229d88(aQStack_38,"\tnot releasing animating item");
    plVar5 = (long *)FUN_00252eb0(uVar4,*(undefined4 *)(param_2 + 0x10));
    local_30 = *plVar5;
    *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
    uVar4 = FUN_002375c8(param_2 + 0x18);
    operator<<(aQStack_28,(QDebug *)&local_30,uVar4);
    QDebug::~QDebug(aQStack_28);
    QDebug::~QDebug((QDebug *)&local_30);
    QDebug::~QDebug(aQStack_38);
  }
  *(undefined1 *)(param_2 + 0x40) = 1;
  iVar1 = *(int *)(param_1[0xe0] + 4);
  uVar8 = *(uint *)(param_1[0xe0] + 8);
  cVar2 = FUN_00229bf8();
  lVar3 = param_1[0xe0];
  uVar6 = iVar1 + 1;
  uVar8 = uVar8 & 0x7fffffff;
  if (cVar2 == '\0') {
    if (uVar6 <= uVar8) {
      lVar7 = *(long *)(lVar3 + 0x10) + (long)*(int *)(lVar3 + 4) * 8;
      goto LAB_0035d554;
    }
    lVar7 = 8;
  }
  else {
    lVar7 = (ulong)(uVar8 < uVar6) << 3;
  }
  if (uVar8 < uVar6) {
    uVar6 = *(int *)(lVar3 + 4) + 1;
  }
  else {
    uVar6 = *(uint *)(lVar3 + 8) & 0x7fffffff;
  }
  FUN_0034e668(param_1 + 0xe0,*(int *)(lVar3 + 4),uVar6,lVar7);
  lVar7 = param_1[0xe0];
  lVar3 = *(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 4) * 8;
LAB_0035d554:
  *(long *)(lVar7 + lVar3) = param_2;
  *(int *)(param_1[0xe0] + 4) = *(int *)(param_1[0xe0] + 4) + 1;
  return;
}

