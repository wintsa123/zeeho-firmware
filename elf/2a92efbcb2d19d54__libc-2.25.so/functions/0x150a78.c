// 功能：功能未能确认；可见对 vfwprintf、CallSupervisor 的调用。
// rea decompile_all
// name: FUN_00150a78
// address: 0x150a78
// body: available
// range: 0x150a78-0x150ceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00150a78(uint *param_1,wchar_t *param_2,undefined8 *param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  undefined8 local_8270;
  undefined8 uStack_8268;
  undefined8 local_8260;
  undefined8 uStack_8258;
  code *local_8250;
  uint *puStack_8248;
  __FILE local_8230;
  undefined *local_8158;
  undefined1 auStack_8150 [24];
  undefined1 *local_8138;
  undefined1 *puStack_8130;
  undefined1 auStack_8000 [32768];
  
  local_8230._mode = FUN_00167430(param_1,1);
  if (local_8230._mode == 1) {
    local_8270 = *param_3;
    uStack_8268 = param_3[1];
    local_8260 = param_3[2];
    uStack_8258 = param_3[3];
    local_8230.__pad2 = auStack_8150;
    local_8230._flags2 = param_1[0x1d];
    local_8138 = auStack_8000;
    local_8230._flags = -0x4527ffc;
    local_8230._lock = (_IO_lock_t *)0x0;
    local_8158 = &DAT_00243e58;
    puStack_8130 = local_8138;
    iVar4 = vfwprintf(&local_8230,param_2,&local_8270);
    iVar3 = DAT_0024c038;
    if (DAT_0024c038 == 0) {
      local_8250 = funlockfile;
      puStack_8248 = param_1;
    }
    else {
      (*(code *)(DAT_0024bff8 ^ ___pointer_chk_guard))(&local_8250,funlockfile,param_1);
    }
    if ((*param_1 >> 0xf & 1) == 0) {
      piVar6 = *(int **)(param_1 + 0x22);
      lVar7 = tpidr_el0;
      if (*(long *)(piVar6 + 2) != lVar7 + -0x6f0) {
        do {
          iVar8 = *piVar6;
          if (iVar8 != 0) break;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar2) {
            *piVar6 = 1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar8 != 0) {
          FUN_001d5870();
        }
        piVar6 = *(int **)(param_1 + 0x22);
        *(long *)(piVar6 + 2) = lVar7 + -0x6f0;
      }
      piVar6[1] = piVar6[1] + 1;
    }
    lVar7 = *(long *)((long)local_8230.__pad2 + 0x18);
    iVar8 = (int)(*(long *)((long)local_8230.__pad2 + 0x20) - lVar7 >> 2);
    if (0 < iVar8) {
      lVar9 = *(long *)(param_1 + 0x36);
      if (0xbcf < lVar9 - 0x243db0U) {
        FUN_0016a2d8();
        lVar7 = *(long *)((long)local_8230.__pad2 + 0x18);
      }
      iVar5 = (**(code **)(lVar9 + 0x38))(param_1,lVar7,(long)iVar8);
      if (iVar5 != iVar8) {
        iVar4 = -1;
      }
    }
    if ((*param_1 >> 0xf & 1) == 0) {
      piVar6 = *(int **)(param_1 + 0x22);
      iVar8 = piVar6[1];
      piVar6[1] = iVar8 + -1;
      if (iVar8 + -1 == 0) {
        piVar6[2] = 0;
        piVar6[3] = 0;
        do {
          iVar8 = *piVar6;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar2) {
            *piVar6 = 0;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (1 < iVar8) {
          CallSupervisor(0);
        }
      }
    }
    if (iVar3 == 0) {
      return iVar4;
    }
    (*(code *)(DAT_0024c000 ^ ___pointer_chk_guard))(&local_8250,0);
  }
  else {
    iVar4 = -1;
  }
  return iVar4;
}

