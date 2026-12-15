// 功能：功能未能确认；可见对 _mcount、dev_err 的调用。
// rea decompile_all
// name: FUN_00103b40
// address: 0x103b40
// body: available
// range: 0x103b40-0x103c8b inclusive
// range: 0x103c90-0x103cbb inclusive
// range: 0x103cc0-0x103ccb inclusive
// range: 0x103cd0-0x103e13 inclusive
// range: 0x103e18-0x103e8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00103b40(long *param_1,long *param_2)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  undefined1 local_9;
  undefined4 local_8;
  undefined4 uStack_4;
  
  plVar1 = param_1 + 0xe0;
  _mcount();
  lVar9 = *param_2;
  if ((lVar9 == 0) || (param_1[0x13d] != 0)) {
    lVar9 = param_2[1];
  }
  local_9 = 0;
  local_8 = 0;
  uStack_4 = 0;
  lVar8 = param_2[2];
  if ((int)param_1[0xf3] != 0) {
    *(int *)(param_2[1] + 0x20) = (int)param_1[0xf3];
    FUN_00100c90(param_1,param_2);
    return;
  }
  if (param_1[0x11a] == 0) {
    if (lVar8 == 0) goto LAB_00103cd0;
LAB_00103cc4:
    uVar10 = 0;
LAB_00103bb4:
    iVar3 = FUN_001038a0(plVar1,*(undefined4 *)((long)param_1 + 0x74c),lVar8,2);
    if (iVar3 < 0) {
      dev_err(*param_1,"map DMA failed\n");
      *(int *)(lVar9 + 0x20) = iVar3;
      *(int *)(lVar8 + 0x10) = iVar3;
      FUN_00100c90(param_1,param_2);
      return;
    }
    FUN_001001d0(param_1,lVar9,&uStack_4,&local_8,&local_9);
    uVar4 = _raw_spin_lock_irqsave((long)param_1 + 0x73c);
    if (param_1[0xef] == 0) goto LAB_00103d04;
  }
  else {
    if (lVar8 != 0) {
      lVar6 = *(long *)(lVar8 + 0x38);
      if (lVar6 == 0) goto LAB_00103cc4;
      uVar2 = *(uint *)(lVar6 + 8);
      uVar10 = uVar2 >> 0x1f;
      if ((int)uVar2 < 0) {
        *(uint *)(lVar6 + 8) = uVar2 & 0x7fffffff;
      }
      goto LAB_00103bb4;
    }
LAB_00103cd0:
    FUN_001001d0(param_1,lVar9,&uStack_4,&local_8,&local_9);
    uVar4 = _raw_spin_lock_irqsave((long)param_1 + 0x73c);
    if (param_1[0xef] != 0) {
      _raw_spin_unlock_irqrestore((long)param_1 + 0x73c,uVar4);
      goto LAB_00103c4c;
    }
    uVar10 = 0;
LAB_00103d04:
    lVar6 = (long)param_1 + 0x73c;
    if (((param_1[0xf2] == 0) && (param_1[0xf0] == 0)) && (param_1[0xf1] == 0)) {
      if (param_1[0x119] != 0) {
        _raw_spin_unlock_irqrestore(lVar6,uVar4);
        (*(code *)param_1[0x119])(plVar1,lVar9,lVar8);
        uVar4 = _raw_spin_lock_irqsave(lVar6);
      }
      if ((code *)param_1[0x11a] == (code *)0x0) {
        if (lVar8 == 0) goto LAB_00103db0;
      }
      else {
        if (lVar8 == 0) goto LAB_00103db0;
        if ((param_1[0x74] != 0 & uVar10) != 0) {
          (*(code *)param_1[0x11a])
                    (plVar1,1,((ulong)*(uint *)(param_1[0x74] + 0x2c4) ^ 4) >> 2 & 1,1,
                     *(int *)(lVar8 + 8) * *(int *)(lVar8 + 0xc),0);
          *(undefined4 *)(param_1 + 0xe7) = 1;
        }
      }
      if (((char)param_1[0x123] != '\0') && (*(long *)(lVar9 + 0x30) != 0)) {
        lVar5 = ktime_get();
        param_1[0x128] = lVar5;
      }
      _raw_spin_unlock_irqrestore(lVar6,uVar4);
      FUN_001033a8(plVar1,param_1,lVar8);
      uVar4 = _raw_spin_lock_irqsave(lVar6);
LAB_00103db0:
      *(undefined1 *)(param_1 + 0xec) = local_9;
      param_1[0xef] = (long)param_2;
      if ((*(uint *)(param_1 + 0x11d) >> 9 & 1) != 0) {
        queue_delayed_work_on(4,_system_wq,param_1 + 0x144,0x4e2);
      }
      FUN_00100cd8(plVar1,lVar9 + 4,uStack_4,local_8);
      DataMemoryBarrier(2,2);
      _raw_spin_unlock_irqrestore(lVar6,uVar4);
      return;
    }
  }
  _raw_spin_unlock_irqrestore((long)param_1 + 0x73c,uVar4);
  if (lVar8 != 0) {
    lVar9 = *param_1;
    if ((lVar9 == 0) || (puVar7 = *(undefined **)(lVar9 + 0x218), puVar7 == (undefined *)0x0)) {
      puVar7 = &dummy_dma_ops;
    }
    if (*(code **)(puVar7 + 0x38) != (code *)0x0) {
      (**(code **)(puVar7 + 0x38))
                (lVar9,*(undefined8 *)(lVar8 + 0x38),*(undefined4 *)(lVar8 + 0x30),
                 ((*(uint *)(lVar8 + 0x14) & 0x100) == 0) + '\x01',0);
    }
    *(undefined4 *)(lVar8 + 0x40) = 0;
  }
LAB_00103c4c:
  dev_err(*param_1,"request already pending\n");
  dump_stack();
  *(undefined4 *)(param_2[1] + 0x20) = 0xfffffff0;
  FUN_00100c90(param_1,param_2);
  return;
}

