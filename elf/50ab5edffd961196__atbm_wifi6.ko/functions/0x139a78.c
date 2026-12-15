// 功能：功能未能确认；可见对 _mcount、atbm_mem_alloc 的调用。
// rea decompile_all
// name: FUN_00139a78
// address: 0x139a78
// body: available
// range: 0x139a78-0x139bcf inclusive
// range: 0x139bd4-0x139bdb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00139a78(long param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  ulong __n;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  
  _mcount();
  lVar11 = *(long *)(*(long *)(param_1 + 0x9e0) + 0x50);
  lVar6 = atbm_mem_alloc(0x10,0x24000c0);
  if (lVar6 == 0) {
    uVar8 = 0xfffffff4;
  }
  else {
    uVar9 = *param_3;
    uVar10 = (ulong)(ushort)param_3[1];
    lVar7 = sp_el0;
    bVar4 = CARRY8(uVar9,uVar10);
    uVar1 = uVar9 + uVar10;
    uVar2 = 0;
    if (!bVar4 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar7 + 8);
    }
    if (bVar4) {
      uVar1 = 0xffffffffffffffff;
    }
    __n = uVar10;
    if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar4) || uVar1 == uVar2 + !bVar4) {
      __n = __arch_copy_from_user(lVar6,uVar9,uVar10);
    }
    if ((__n == 0) || (memset((void *)(lVar6 + (uVar10 - __n)),0,__n), (int)__n == 0)) {
      lVar7 = *(long *)(lVar11 + 0x530);
      if (((lVar7 != 0) || (lVar7 = *(long *)(lVar11 + 0x538), lVar7 != 0)) &&
         (iVar5 = wsm_read_mib(lVar11,0x103f,lVar6,0x10,*(undefined4 *)(lVar7 + 0x178)), iVar5 != 0)
         ) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0x139bd0);
        (*pcVar3)();
      }
      uVar9 = *param_3;
      lVar11 = sp_el0;
      bVar4 = 0xffffffffffffffef < uVar9;
      uVar1 = uVar9 + 0x10;
      uVar2 = 0;
      if (!bVar4 || uVar1 == 0) {
        uVar2 = *(ulong *)(lVar11 + 8);
      }
      if (bVar4) {
        uVar1 = 0xffffffffffffffff;
      }
      if ((!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar4) || uVar1 == uVar2 + !bVar4)
         && (iVar5 = __arch_copy_to_user(uVar9,lVar6,0x10), iVar5 == 0)) {
        atbm_mem_free(lVar6);
        return 0;
      }
    }
    atbm_mem_free(lVar6);
    uVar8 = 0xffffffea;
  }
  return uVar8;
}

