// 功能：功能未能确认；可见对 _mcount、dev_warn 的调用。
// rea decompile_all
// name: kbasep_10969_workaround_clamp_coordinates
// address: 0x118218
// body: available
// range: 0x118218-0x1185eb inclusive
// range: 0x1185f0-0x11861b inclusive
// range: 0x118620-0x11869b inclusive
// range: 0x1186a0-0x1186a3 inclusive
// range: 0x1186a8-0x1186af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 kbasep_10969_workaround_clamp_coordinates(long param_1)

{
  long lVar1;
  void *__src;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  code *pcVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  size_t __n;
  undefined8 uVar17;
  long lVar18;
  long lVar19;
  void *local_48;
  undefined4 local_28;
  uint local_24;
  uint local_20;
  uint local_8;
  uint uStack_4;
  
  _mcount();
  uVar16 = *(undefined8 *)(param_1 + 200);
  uVar15 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x38) + 8) + 0x20);
  dev_warn(uVar15,"Called TILE_RANGE_FAULT workaround clamping function.\n");
  if ((*(uint *)(param_1 + 0xdc) & 1) == 0) {
    return 0;
  }
  kbase_gpu_vm_lock(*(undefined8 *)(param_1 + 0x38));
  lVar11 = kbase_region_tracker_find_region_enclosing_address
                     (*(undefined8 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 200));
  lVar1 = _memstart_addr;
  if (lVar11 == 0) {
    uVar17 = 0;
    goto LAB_0011846c;
  }
  uVar17 = 0;
  if (((((uint)*(ulong *)(lVar11 + 0x48) >> 0x1a & 1) != 0) ||
      ((*(ulong *)(lVar11 + 0x48) & 1) != 0)) ||
     (lVar19 = *(long *)(*(long *)(lVar11 + 0x58) + 0x10), lVar19 == 0)) goto LAB_0011846c;
  uVar12 = (ulong)((uint)uVar16 & 0xfff);
  __n = 0x1000 - uVar12;
  lVar18 = (*(ulong *)(param_1 + 200) >> 0xc) - *(long *)(lVar11 + 0x30);
  lVar11 = sp_el0;
  uVar13 = *(ulong *)(lVar19 + lVar18 * 8);
  if (0x28 < __n) {
    __n = 0x28;
  }
  *(int *)(lVar11 + 0x10) = *(int *)(lVar11 + 0x10) + 1;
  lVar1 = ((uVar13 >> 0xc) - (lVar1 >> 0xc)) * 0x40;
  *(int *)(lVar11 + 0x7e8) = *(int *)(lVar11 + 0x7e8) + 1;
  __src = (void *)(((lVar1 - 0x4100000000U & 0x40ffffffff) << 6 | 0xffffffc000000000) +
                  (uVar12 & 0xffc));
  kbase_sync_single_for_cpu
            (*(undefined8 *)(*(long *)(param_1 + 0x38) + 8),
             uVar12 + *(long *)(lVar1 + -0x40ffffffd0),__n,0);
  memcpy(&local_28,__src,__n);
  local_48 = (void *)0x0;
  if (__n != 0x28) {
    lVar1 = ((*(ulong *)(lVar19 + lVar18 * 8 + 8) >> 0xc) - (_memstart_addr >> 0xc)) * 0x40;
    *(int *)(lVar11 + 0x10) = *(int *)(lVar11 + 0x10) + 1;
    *(int *)(lVar11 + 0x7e8) = *(int *)(lVar11 + 0x7e8) + 1;
    local_48 = (void *)((lVar1 - 0x4100000000U & 0x40ffffffff) << 6 | 0xffffffc000000000);
    kbase_sync_single_for_cpu
              (*(undefined8 *)(*(long *)(param_1 + 0x38) + 8),*(undefined8 *)(lVar1 + -0x40ffffffd0)
               ,0x28 - __n,0);
    memcpy((void *)((long)&local_28 + __n),local_48,0x28 - __n);
  }
  uVar14 = local_20;
  uVar2 = local_8 & 0xfff;
  uVar3 = uStack_4 & 0xfff;
  uVar4 = local_8 & 0xfff0000;
  uVar5 = uStack_4 & 0xfff0000;
  dev_warn(uVar15,
           "Before Clamping:\nJobstatus: %08x\nrestartIdx: %08x\nFault_addr_low: %08x\nminCoordsX: %08x minCoordsY: %08x\nmaxCoordsX: %08x maxCoordsY: %08x\n"
           ,local_28,local_24,local_20,uVar2,uVar4,uVar3,uVar5);
  uVar6 = uVar14 & 0xfff;
  uVar7 = uVar14 & 0xfff0000;
  if (uVar6 < uVar2) {
    local_24 = uVar2 | uVar7;
    dev_warn(uVar15,"Clamping restart X index to minimum. %08x clamped to %08x\n",uVar6,uVar2);
  }
  else {
    local_24 = uVar14;
  }
  if (uVar7 < uVar4) {
    local_24 = uVar4 | uVar6;
    dev_warn(uVar15,"Clamping restart Y index to minimum. %08x clamped to %08x\n",uVar7,uVar4);
  }
  if (uVar3 < uVar6) {
    uVar14 = uVar3 | uVar7;
    local_24 = uVar14;
    dev_warn(uVar15,"Clamping restart X index to maximum. %08x clamped to %08x\n",uVar6,uVar3);
    if (uVar5 < uVar7) goto LAB_001184c4;
LAB_001184e8:
    local_28 = 3;
    local_20 = 0;
    dev_warn(uVar15,
             "After Clamping:\nJobstatus: %08x\nrestartIdx: %08x\nFault_addr_low: %08x\nminCoordsX: %08x minCoordsY: %08x\nmaxCoordsX: %08x maxCoordsY: %08x\n"
             ,3,uVar14,0,uVar2,uVar4,uVar3,uVar5);
    memcpy(__src,&local_28,__n);
    uVar17 = 1;
    kbase_sync_single_for_device
              (*(undefined8 *)(*(long *)(param_1 + 0x38) + 8),
               uVar12 + *(long *)(((*(ulong *)(lVar19 + lVar18 * 8) >> 0xc) -
                                  (_memstart_addr >> 0xc)) * 0x40 + -0x40ffffffd0),__n,1);
    if (__n != 0x28) {
      memcpy(local_48,(void *)((long)&local_28 + __n),0x28 - __n);
      kbase_sync_single_for_device
                (*(undefined8 *)(*(long *)(param_1 + 0x38) + 8),
                 *(undefined8 *)
                  (((*(ulong *)(lVar19 + lVar18 * 8 + 8) >> 0xc) - (_memstart_addr >> 0xc)) * 0x40 +
                  -0x40ffffffd0),0x28 - __n,1);
LAB_00118410:
      lVar1 = sp_el0;
      iVar8 = *(int *)(lVar1 + 0x7e8) + -1;
      *(int *)(lVar1 + 0x7e8) = iVar8;
      if (iVar8 < 0) {
                    /* WARNING: Does not return */
        pcVar10 = (code *)SoftwareBreakpoint(0x800,0x1186a4);
        (*pcVar10)();
      }
      puVar9 = (undefined8 *)sp_el0;
      iVar8 = *(int *)(puVar9 + 2);
      *(int *)(puVar9 + 2) = iVar8 + -1;
      if ((iVar8 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
        preempt_schedule();
      }
    }
  }
  else {
    if (uVar5 < uVar7) {
LAB_001184c4:
      uVar14 = uVar5 | uVar6;
      local_24 = uVar14;
      dev_warn(uVar15,"Clamping restart Y index to maximum. %08x clamped to %08x\n",uVar7,uVar5);
      goto LAB_001184e8;
    }
    if (uVar7 < uVar4 || uVar6 < uVar2) {
      uVar14 = local_24;
      goto LAB_001184e8;
    }
    uVar17 = 0;
    if (__n != 0x28) goto LAB_00118410;
  }
  lVar1 = sp_el0;
  iVar8 = *(int *)(lVar1 + 0x7e8) + -1;
  *(int *)(lVar1 + 0x7e8) = iVar8;
  if (iVar8 < 0) {
                    /* WARNING: Does not return */
    pcVar10 = (code *)SoftwareBreakpoint(0x800,0x11869c);
    (*pcVar10)();
  }
  puVar9 = (undefined8 *)sp_el0;
  iVar8 = *(int *)(puVar9 + 2);
  *(int *)(puVar9 + 2) = iVar8 + -1;
  if ((iVar8 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
    preempt_schedule();
  }
LAB_0011846c:
  kbase_gpu_vm_unlock(*(undefined8 *)(param_1 + 0x38));
  return uVar17;
}

