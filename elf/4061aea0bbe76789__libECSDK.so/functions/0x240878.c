// 功能：功能未能确认；可见对 AEvent::findABuffer、ABuffer::resize 的调用。
// rea decompile_all
// name: CarbitECSDK::ECCustomManager::makeCustomDataBuffer
// address: 0x240878
// body: available
// range: 0x240878-0x240ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00240c38) */
/* WARNING: Removing unreachable block (ram,0x00240c48) */
/* CarbitECSDK::ECCustomManager::makeCustomDataBuffer(std::shared_ptr<CarbitECSDK::AEvent>&,
   std::shared_ptr<CarbitECSDK::ABuffer>&) */

void __thiscall
CarbitECSDK::ECCustomManager::makeCustomDataBuffer
          (ECCustomManager *this,shared_ptr *param_1,shared_ptr *param_2)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  AEvent *this_00;
  uint *puVar7;
  long *plVar8;
  int *piVar9;
  uint *local_1e8;
  long *local_1e0;
  undefined2 *local_1d8;
  void *local_1d0;
  undefined2 local_1c8;
  undefined1 uStack_1c6;
  undefined1 uStack_1c5;
  undefined2 uStack_1c4;
  undefined1 local_1c2;
  undefined1 local_1c1;
  undefined1 *local_1b0;
  undefined1 auStack_1a0 [16];
  undefined1 *local_190;
  undefined1 auStack_180 [16];
  undefined1 *local_170;
  undefined1 auStack_160 [16];
  undefined1 *local_150;
  undefined1 auStack_140 [16];
  undefined1 *local_130;
  undefined1 auStack_120 [16];
  undefined1 *local_110;
  undefined1 auStack_100 [16];
  undefined1 *local_f0;
  undefined1 auStack_e0 [16];
  undefined1 *local_d0;
  undefined1 auStack_c0 [16];
  undefined1 *local_b0;
  undefined1 auStack_a0 [16];
  undefined1 *local_90;
  undefined1 auStack_80 [16];
  undefined1 *local_70;
  undefined1 auStack_60 [16];
  undefined1 *local_50;
  undefined1 auStack_40 [24];
  undefined1 *local_28;
  undefined1 auStack_18 [24];
  
  local_1e8 = (uint *)0x0;
  local_1e0 = (long *)0x0;
  local_1d8 = &local_1c8;
  local_1c8 = 0x6572;
  uStack_1c6 = 0x73;
  uStack_1c5 = 0x75;
  uStack_1c4 = 0x746c;
  local_1d0 = (void *)0x6;
  local_1c2 = 0;
                    /* try { // try from 002408d8 to 002408db has its CatchHandler @ 00240d04 */
  AEvent::findABuffer(*(AEvent **)param_1,(string *)&local_1d8,(shared_ptr *)&local_1e8);
  if (local_1d8 != &local_1c8) {
    operator_delete(local_1d8);
  }
  uVar1 = *local_1e8 + 0x10;
                    /* try { // try from 00240908 to 0024090b has its CatchHandler @ 00240cfc */
  lVar6 = ABuffer::resize(*(ABuffer **)param_2,uVar1);
  if (lVar6 == 0) {
    ecLog(1,4,"ERROR","[ECCustomManager]makeCustomDataBuffer: failed to resize %d",uVar1);
    plVar8 = local_1e0;
    if (local_1e0 == (long *)0x0) {
      return;
    }
    plVar2 = local_1e0 + 1;
    do {
      lVar6 = *plVar2;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar4) {
        *(int *)plVar2 = (int)lVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar6 != 1) {
      return;
    }
    (**(code **)(*local_1e0 + 0x10))(local_1e0);
    piVar9 = (int *)((long)plVar8 + 0xc);
    do {
      iVar5 = *piVar9;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar4) {
        *piVar9 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  else {
    puVar7 = *(uint **)param_2;
    this_00 = *(AEvent **)param_1;
    local_1d8 = &local_1c8;
    piVar9 = *(int **)(puVar7 + 2);
    *puVar7 = uVar1;
    puVar7[1] = uVar1;
    local_1c8 = 0x6d63;
    uStack_1c6 = 100;
    uStack_1c5 = 0x54;
    uStack_1c4 = 0x7079;
    local_1c2 = 0x65;
    local_1d0 = (void *)0x7;
    local_1c1 = 0;
                    /* try { // try from 00240954 to 00240957 has its CatchHandler @ 00240d28 */
    AEvent::findInt32(this_00,(string *)&local_1d8,piVar9);
    if (local_1d8 != &local_1c8) {
      operator_delete(local_1d8);
    }
    local_1d8 = &local_1c8;
    local_1d0 = (void *)0x6;
    local_1c8 = 0x6572;
    uStack_1c6 = 0x71;
    uStack_1c5 = 0x53;
    uStack_1c4 = 0x7165;
    local_1c2 = 0;
                    /* try { // try from 002409a0 to 002409a3 has its CatchHandler @ 00240cdc */
    AEvent::findInt32(*(AEvent **)param_1,(string *)&local_1d8,piVar9 + 2);
    if (local_1d8 != &local_1c8) {
      operator_delete(local_1d8);
    }
    local_1d8 = &local_1c8;
    local_1d0 = (void *)0x6;
    local_1c8 = 0x7372;
    uStack_1c6 = 0x70;
    uStack_1c5 = 0x53;
    uStack_1c4 = 0x7165;
    local_1c2 = 0;
                    /* try { // try from 002409ec to 002409ef has its CatchHandler @ 00240ca8 */
    AEvent::findInt32(*(AEvent **)param_1,(string *)&local_1d8,piVar9 + 3);
    if (local_1d8 != &local_1c8) {
      operator_delete(local_1d8);
    }
                    /* try { // try from 00240a14 to 00240bdf has its CatchHandler @ 00240cfc */
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    ECContext::getConfig();
    piVar9[1] = (int)local_1d8;
    if (local_28 != auStack_18) {
      operator_delete(local_28);
    }
    if (local_50 != auStack_40) {
      operator_delete(local_50);
    }
    if (local_70 != auStack_60) {
      operator_delete(local_70);
    }
    if (local_90 != auStack_80) {
      operator_delete(local_90);
    }
    if (local_b0 != auStack_a0) {
      operator_delete(local_b0);
    }
    if (local_d0 != auStack_c0) {
      operator_delete(local_d0);
    }
    if (local_f0 != auStack_e0) {
      operator_delete(local_f0);
    }
    if (local_110 != auStack_100) {
      operator_delete(local_110);
    }
    if (local_130 != auStack_120) {
      operator_delete(local_130);
    }
    if (local_150 != auStack_140) {
      operator_delete(local_150);
    }
    if (local_170 != auStack_160) {
      operator_delete(local_170);
    }
    if (local_190 != auStack_180) {
      operator_delete(local_190);
    }
    if (local_1b0 != auStack_1a0) {
      operator_delete(local_1b0);
    }
    if (local_1d0 != (void *)0x0) {
      operator_delete(local_1d0);
    }
    plVar8 = local_1e0;
    if (*local_1e8 != 0) {
      memcpy((void *)(*(long *)(*(long *)param_2 + 8) + 0x10),*(void **)(local_1e8 + 2),
             (ulong)*local_1e8);
      plVar8 = local_1e0;
    }
    if (plVar8 == (long *)0x0) {
      return;
    }
    plVar2 = plVar8 + 1;
    do {
      lVar6 = *plVar2;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar4) {
        *(int *)plVar2 = (int)lVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar6 != 1) {
      return;
    }
    local_1e0 = plVar8;
    (**(code **)(*plVar8 + 0x10))(plVar8);
    piVar9 = (int *)((long)plVar8 + 0xc);
    do {
      iVar5 = *piVar9;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
      if (bVar4) {
        *piVar9 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  if (iVar5 == 1) {
    (**(code **)(*plVar8 + 0x18))(plVar8);
  }
  return;
}

