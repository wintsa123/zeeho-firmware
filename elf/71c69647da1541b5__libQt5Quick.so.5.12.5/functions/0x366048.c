// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_00366048
// address: 0x366048
// body: available
// range: 0x366048-0x3662a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00366048(long param_1)

{
  long *plVar1;
  undefined4 uVar2;
  char cVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  int local_30 [2];
  undefined4 local_28 [2];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  plVar1 = (long *)(param_1 + 0x540);
  while( true ) {
    if (*(int *)(param_1 + 0x628) <= *(int *)(param_1 + 0x624)) {
      lVar4 = FUN_00362a78();
      cVar3 = FUN_0026c2a4(lVar4 + 0x10);
      if (cVar3 != '\0') {
        lVar4 = FUN_00362a78();
        uStack_8 = *(undefined8 *)(lVar4 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug();
        FUN_00229d88((QDebug *)local_28,"all items loaded!");
        QDebug::~QDebug((QDebug *)local_28);
      }
      FUN_00362eac(param_1);
      FUN_00366000(param_1);
      FUN_00363d78(param_1);
      if (*(int *)(param_1 + 0x600) == 8) {
        FUN_00365af8(param_1);
        FUN_00362c50(param_1);
        FUN_00362d50(param_1);
        FUN_00363f3c(param_1);
      }
      *(undefined1 *)(param_1 + 0x62c) = 0;
      lVar4 = FUN_00362a78();
      cVar3 = FUN_0026c2a4(lVar4 + 0x10);
      if (cVar3 != '\0') {
        lVar4 = FUN_00362a78();
        uStack_8 = *(undefined8 *)(lVar4 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::debug();
        uVar8 = FUN_00229d88((QDebug *)local_30,"request completed! Table:");
        FUN_00368d3c(local_28,param_1);
        FUN_00229df8(uVar8,local_28);
        FUN_0021a56c(local_28);
        QDebug::~QDebug((QDebug *)local_30);
      }
      return;
    }
    local_20 = FUN_00368d0c(param_1 + 0x610);
    lVar4 = FUN_00363c2c(param_1,&local_20,*(undefined4 *)(param_1 + 0x630));
    if (lVar4 == 0) break;
    local_30[0] = local_20._4_4_ + (int)local_20 * *(int *)(param_1 + 0x5fc);
    FUN_003690f0(plVar1);
    plVar5 = (long *)FUN_003691c4(plVar1,local_30,local_28);
    lVar6 = *plVar5;
    if (lVar6 == *plVar1) {
      if (*(int *)(lVar6 + 0x20) <= *(int *)(lVar6 + 0x14)) {
        QHashData::rehash((int)lVar6);
        plVar5 = (long *)FUN_00369174(plVar1,local_30,local_28[0]);
      }
      uVar2 = local_28[0];
      plVar7 = (long *)QHashData::allocateNode((int)*plVar1);
      if (plVar7 != (long *)0x0) {
        lVar6 = *plVar5;
        *(undefined4 *)(plVar7 + 1) = uVar2;
        *plVar7 = lVar6;
        *(int *)((long)plVar7 + 0xc) = local_30[0];
        plVar7[2] = lVar4;
      }
      *plVar5 = (long)plVar7;
      *(int *)(*plVar1 + 0x14) = *(int *)(*plVar1 + 0x14) + 1;
    }
    else {
      *(long *)(lVar6 + 0x10) = lVar4;
    }
    *(int *)(param_1 + 0x624) = *(int *)(param_1 + 0x624) + 1;
  }
  return;
}

