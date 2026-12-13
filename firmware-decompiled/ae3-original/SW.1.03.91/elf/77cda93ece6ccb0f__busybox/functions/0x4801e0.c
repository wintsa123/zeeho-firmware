// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_004801e0
// address: 0x4801e0
// body: available
// range: 0x4801e0-0x4803a3 inclusive
// range: 0x4803a8-0x4803d3 inclusive
// range: 0x4803d8-0x4803e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00480290) */
/* WARNING: Removing unreachable block (ram,0x00480338) */

undefined4 FUN_004801e0(uint *param_1,undefined8 param_2,undefined8 *param_3)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined8 local_8280;
  undefined8 uStack_8278;
  undefined8 local_8270;
  undefined8 uStack_8268;
  int local_8254;
  undefined1 *local_8250;
  uint *puStack_8248;
  undefined4 local_8230 [29];
  uint local_81bc;
  undefined8 local_81a8;
  undefined1 *local_8190;
  int local_8170;
  undefined *local_8158;
  undefined1 auStack_8150 [24];
  undefined1 *local_8138;
  undefined1 *puStack_8130;
  undefined1 auStack_8000 [32768];
  
  local_8170 = FUN_0042e458(param_1,1);
  if (local_8170 != 1) {
    return 0xffffffff;
  }
  local_81bc = param_1[0x1d];
  local_8280 = *param_3;
  uStack_8278 = param_3[1];
  local_8270 = param_3[2];
  uStack_8268 = param_3[3];
  local_8230[0] = 0xfbad8004;
  local_8158 = &DAT_00505138;
  local_8190 = auStack_8150;
  local_8138 = auStack_8000;
  local_81a8 = 0;
  puStack_8130 = local_8138;
  uVar4 = FUN_0047b420(local_8230,param_2,&local_8280);
  local_8250 = &LAB_00429918;
  puStack_8248 = param_1;
  if ((*param_1 >> 0xf & 1) == 0) {
    piVar6 = *(int **)(param_1 + 0x22);
    lVar3 = tpidr_el0;
    if (lVar3 + -0x6f0 != *(long *)(piVar6 + 2)) {
      local_8254 = 0;
      do {
        iVar7 = *piVar6;
        if (iVar7 != 0) break;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar2) {
          *piVar6 = 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar7 != 0) {
        local_8254 = iVar7;
        FUN_00463408();
      }
      piVar6 = *(int **)(param_1 + 0x22);
      *(long *)(piVar6 + 2) = lVar3 + -0x6f0;
    }
    piVar6[1] = piVar6[1] + 1;
  }
  iVar7 = (int)(*(long *)(local_8190 + 0x20) - *(long *)(local_8190 + 0x18) >> 2);
  if ((0 < iVar7) &&
     (iVar5 = (**(code **)(*(long *)(param_1 + 0x36) + 0x38))
                        (param_1,*(long *)(local_8190 + 0x18),(long)iVar7), iVar5 != iVar7)) {
    uVar4 = 0xffffffff;
  }
  if ((*param_1 >> 0xf & 1) == 0) {
    piVar6 = *(int **)(param_1 + 0x22);
    iVar7 = piVar6[1];
    piVar6[1] = iVar7 + -1;
    if (iVar7 + -1 == 0) {
      piVar6[2] = 0;
      piVar6[3] = 0;
      do {
        iVar7 = *piVar6;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar2) {
          *piVar6 = 0;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (1 < iVar7) {
        CallSupervisor(0);
      }
    }
  }
  return uVar4;
}

