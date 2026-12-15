// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwError、QV4::ExecutionEngine::newArrayObject 的调用。
// rea decompile_all
// name: FUN_00399790
// address: 0x399790
// body: available
// range: 0x399790-0x3999bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00399790(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  QString *pQVar2;
  code *pcVar3;
  char cVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  double dVar11;
  long *local_28;
  long local_20;
  ulong local_18;
  QString *local_10;
  undefined8 uStack_8;
  
  FUN_003a2324(&local_10,param_1);
  plVar8 = *(long **)(local_10 + 8);
  *(long **)(local_10 + 8) = plVar8 + 1;
  local_28 = plVar8;
  plVar5 = (long *)FUN_003a2578(param_2);
  if (plVar5 == (long *)0x0) {
    lVar9 = 0;
  }
  else {
    lVar9 = *plVar5;
  }
  *plVar8 = lVar9;
  lVar6 = FUN_003a25d4(&local_28);
  if (((lVar6 == 0) || (lVar9 = FUN_00394fec(*(undefined8 *)(lVar9 + 0x18)), lVar9 == 0)) ||
     (lVar9 = FUN_00394fec(*(undefined8 *)(*plVar8 + 0x18)), *(long *)(lVar9 + 0x110) == 0)) {
    pQVar2 = local_10;
    FUN_00319fd8(&local_18,"Not a Context2D object",0xffffffff);
    lVar9 = QV4::ExecutionEngine::throwError(pQVar2);
    FUN_0021a56c(&local_18);
  }
  else {
    uVar10 = 0;
    lVar9 = FUN_00394fec(*(undefined8 *)(*plVar8 + 0x18));
    FUN_003a27c8(&local_20,lVar9 + 0xa0);
    lVar9 = QV4::ExecutionEngine::newArrayObject((int)local_10);
    plVar5 = *(long **)(local_10 + 8);
    *(long **)(local_10 + 8) = plVar5 + 1;
    *plVar5 = lVar9;
    QV4::ArrayData::realloc(plVar5,0,*(undefined4 *)(local_20 + 4),0);
    while (uVar1 = *(uint *)(local_20 + 4), (int)uVar10 < (int)uVar1) {
      dVar11 = *(double *)(local_20 + uVar10 * 8 + *(long *)(local_20 + 0x10));
      uVar7 = uVar10 | 0x3800000000000;
      uVar10 = uVar10 + 1;
      if (NAN(dVar11)) {
        dVar11 = NAN;
      }
      local_18 = (ulong)dVar11 ^ 0xfffc000000000000;
      (**(code **)(*(long *)(*(long *)*plVar5 + 0x10) + 0x40))(plVar5,uVar7,&local_18,plVar5);
    }
    plVar8 = (long *)*plVar5;
    lVar9 = *(long *)(*plVar8 + 0x10);
    if (*(char *)(lVar9 + 0x13) == '\x04') {
      if (uVar1 < 0x7fffffff) {
        uVar10 = (ulong)uVar1 | 0x3800000000000;
      }
      else {
        dVar11 = (double)uVar1;
        if (NAN(dVar11)) {
          dVar11 = NAN;
        }
        uVar10 = (ulong)dVar11 ^ 0xfffc000000000000;
      }
      if (*(short *)(lVar9 + 10) == 0) {
        *(ulong *)(plVar8[1] + 0x10) = uVar10;
      }
      else {
        plVar8[*(ushort *)(lVar9 + 8)] = uVar10;
      }
    }
    cVar4 = FUN_0024cc90(plVar5);
    if (cVar4 == '\0') {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0x3999bc);
      (*pcVar3)();
    }
    lVar9 = *plVar5;
    FUN_003a2478(&local_20);
  }
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return lVar9;
}

