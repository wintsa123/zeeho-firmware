// 功能：功能未能确认；可见对 _mcount、kbase_gpu_vm_lock 的调用。
// rea decompile_all
// name: kbase_context_get_unmapped_area
// address: 0x12ae00
// body: available
// range: 0x12ae00-0x12afeb inclusive
// range: 0x12aff0-0x12b03f inclusive
// range: 0x12b048-0x12b053 inclusive
// range: 0x12b058-0x12b06f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong kbase_context_get_unmapped_area
                (long param_1,long param_2,ulong param_3,long param_4,ulong param_5)

{
  uint uVar1;
  ulong *puVar2;
  code *pcVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  undefined4 uVar10;
  long lVar11;
  undefined8 uVar12;
  int iVar13;
  undefined8 local_30;
  ulong uStack_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  long lStack_8;
  
  _mcount();
  uVar4 = 0xffffffffffffffea;
  puVar2 = (ulong *)sp_el0;
  if ((param_5 & 0x10) == 0 && param_2 == 0) {
    uVar4 = 0xfffffffffffffff4;
    uVar7 = 0x7fffe00000;
    if ((*puVar2 & 0x400000) != 0) {
      uVar7 = 0xffe00000;
    }
    if (param_3 <= uVar7) {
      uVar9 = puVar2[0x6b];
      uVar7 = *(ulong *)(uVar9 + 0x20);
      if ((*(uint *)(param_1 + 0xd8) & 1) == 0) {
        uVar4 = 0x1fffff;
        uVar5 = *(long *)(param_1 + 0x1fce0) * 0x1000;
        if (uVar5 < uVar7) {
          uVar7 = uVar5;
        }
        if (*(byte *)(*(long *)(param_1 + 8) + 0x2787) < 0x22 || param_3 < 0x200000) {
          iVar13 = 0x40;
          uVar12 = 0x200000;
          uVar4 = 0;
          lVar11 = 0;
        }
        else {
          uVar12 = 0x200000;
          iVar13 = 0x40;
          lVar11 = 0x200000;
        }
      }
      else {
        iVar13 = 0x20;
        uVar12 = 0x1000;
        uVar4 = 0;
        lVar11 = 0;
      }
      if (param_4 - 0x40U < 0x40) {
        uVar1 = *(uint *)(*(long *)(param_1 + 8) + 0x27a0);
        kbase_gpu_vm_lock(param_1);
        lVar6 = *(long *)(param_1 + (long)((int)param_4 + -0x40) * 8 + 0x148);
        if (lVar6 == 0) {
          kbase_gpu_vm_unlock(param_1);
          return 0xffffffffffffffea;
        }
        uVar8 = (uint)*(ulong *)(lVar6 + 0x48);
        if ((uVar8 >> 3 & 1) == 0) {
          if ((int)uVar1 < iVar13) {
            uVar5 = 0;
            lVar11 = 1L << ((ulong)uVar1 & 0x3f);
            uVar10 = 1;
            uVar4 = lVar11 - 1;
          }
          else {
            uVar5 = 0;
            uVar10 = 0;
          }
        }
        else if ((uVar8 >> 0x17 & 1) == 0) {
          uVar5 = *(ulong *)(lVar6 + 0x48) >> 8 & 1;
          uVar10 = 0;
        }
        else {
          uVar5 = *(ulong *)(lVar6 + 0x50) * 0x1000;
          if (0xfffffffffffff < *(ulong *)(lVar6 + 0x50)) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(0x800,0x12b070);
            (*pcVar3)();
          }
          if (0xfffffffffffff < *(ulong *)(lVar6 + 0x40)) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(0x800,0x12b040);
            (*pcVar3)();
          }
          if ((uVar5 == 0) || (uVar4 = uVar5 - 1, (uVar4 & uVar5) != 0)) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(0x800,0x12b02c);
            (*pcVar3)();
          }
          lVar11 = uVar5 + *(ulong *)(lVar6 + 0x40) * -0x1000;
          uVar5 = 0;
          uVar10 = 0;
        }
        kbase_gpu_vm_unlock(param_1);
      }
      else {
        uVar5 = 0;
        uVar10 = 0;
      }
      local_30 = 0;
      uStack_28 = param_3;
      local_20 = uVar12;
      local_18 = uVar7;
      local_10 = uVar4;
      lStack_8 = lVar11;
      uVar4 = FUN_0012ac40(&local_30,uVar10,uVar5);
      if (((0xfffffffffffff000 < uVar4) && (uVar7 == *(ulong *)(uVar9 + 0x20))) &&
         (uVar9 = *(long *)(param_1 + 0x1fce0) * 0x1000, uVar7 < uVar9)) {
        puVar2 = (ulong *)sp_el0;
        local_18 = 0x8000000000;
        if ((*puVar2 & 0x400000) != 0) {
          local_18 = 0x100000000;
        }
        if (uVar9 < local_18) {
          local_18 = uVar9;
        }
        local_20 = uVar7;
        uVar4 = FUN_0012ac40(&local_30,uVar10,uVar5);
      }
    }
  }
  return uVar4;
}

