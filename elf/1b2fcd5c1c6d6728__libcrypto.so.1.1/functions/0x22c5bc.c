// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0022c5bc
// address: 0x22c5bc
// body: available
// range: 0x22c5bc-0x22c6af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0022c5bc(long *param_1,undefined8 param_2,ulong *param_3)

{
  long *plVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined8 *puVar11;
  code *pcVar12;
  
  uVar6 = (*(code *)param_1[2])(param_2);
  plVar1 = param_1 + 0xc;
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar4) {
      *plVar1 = *plVar1 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  uVar8 = (ulong)*(uint *)((long)param_1 + 0x24);
  uVar7 = 0;
  if (uVar8 != 0) {
    uVar7 = uVar6 / uVar8;
  }
  uVar7 = uVar6 - uVar7 * uVar8;
  uVar2 = *(uint *)(param_1 + 4);
  *param_3 = uVar6;
  if (uVar7 < uVar2) {
    uVar8 = (ulong)*(uint *)((long)param_1 + 0x1c);
    uVar7 = 0;
    if (uVar8 != 0) {
      uVar7 = uVar6 / uVar8;
    }
    uVar7 = uVar6 - uVar7 * uVar8;
  }
  uVar7 = -(uVar7 >> 0x1f & 1) & 0xfffffff800000000 | (uVar7 & 0xffffffff) << 3;
  pcVar12 = (code *)param_1[1];
  plVar1 = param_1 + 0xd;
  plVar10 = param_1 + 0x14;
  puVar11 = (undefined8 *)(*param_1 + uVar7);
  puVar9 = *(undefined8 **)(*param_1 + uVar7);
  do {
    if (puVar9 == (undefined8 *)0x0) {
      return puVar11;
    }
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar4) {
        *plVar10 = *plVar10 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (puVar9[2] == uVar6) {
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *plVar1 = *plVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      iVar5 = (*pcVar12)(*puVar9,param_2);
      if (iVar5 == 0) {
        return puVar11;
      }
    }
    puVar11 = puVar9 + 1;
    puVar9 = (undefined8 *)puVar9[1];
  } while( true );
}

