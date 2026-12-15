// 功能：功能未能确认；可见对 _mcount、atbm_mem_alloc 的调用。
// rea decompile_all
// name: FUN_0012b0d0
// address: 0x12b0d0
// body: available
// range: 0x12b0d0-0x12b243 inclusive
// range: 0x12b248-0x12b277 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012b0d0(long param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  size_t __n;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined1 local_8;
  
  _mcount();
  uVar9 = *(undefined8 *)(*(long *)(param_1 + 0x9e0) + 0x50);
  lVar5 = atbm_mem_alloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (lVar5 == 0) {
    iVar4 = -0x16;
    printk(&DAT_002b9568,atbm_log);
  }
  else {
    uVar6 = *param_3;
    uVar8 = (ulong)(ushort)param_3[1];
    lVar7 = sp_el0;
    bVar3 = CARRY8(uVar6,uVar8);
    uVar1 = uVar6 + uVar8;
    uVar2 = 0;
    if (!bVar3 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar7 + 8);
    }
    if (bVar3) {
      uVar1 = 0xffffffffffffffff;
    }
    __n = uVar8;
    if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar3) || uVar1 == uVar2 + !bVar3) {
      __n = __arch_copy_from_user(lVar5,uVar6,uVar8);
    }
    if ((__n == 0) || (memset((void *)(lVar5 + (uVar8 - __n)),0,__n), (int)__n == 0)) {
      printk(&DAT_002b9588,atbm_log,(short)param_3[1],lVar5);
      iVar4 = (ushort)param_3[1] - 0x11;
      if (0x20 < iVar4) {
        iVar4 = 0x20;
      }
      printk(&DAT_002b95a0,atbm_log,iVar4,0x11);
      local_28 = 0;
      uStack_20 = 0;
      local_18 = 0;
      uStack_10 = 0;
      local_8 = 0;
      if (0 < iVar4) {
        lVar7 = 0;
        do {
          *(undefined1 *)((long)&local_28 + lVar7) = *(undefined1 *)(lVar5 + lVar7 + 0x11);
          lVar7 = lVar7 + 1;
        } while (lVar7 != (ulong)(iVar4 - 1) + 1);
      }
      iVar4 = wsm_write_mib(uVar9,0x1052,&local_28,0x20,0xffffffff);
      if (iVar4 != 0) {
        printk(&DAT_002b95c0,atbm_log);
      }
      atbm_mem_free(lVar5);
    }
    else {
      iVar4 = -0x16;
      atbm_mem_free(lVar5);
    }
  }
  return iVar4;
}

