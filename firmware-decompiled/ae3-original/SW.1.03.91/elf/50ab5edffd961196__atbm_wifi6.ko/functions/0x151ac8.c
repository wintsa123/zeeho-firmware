// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: wsm_generic_req
// address: 0x151ac8
// body: available
// range: 0x151ac8-0x151bb3 inclusive
// range: 0x151bb8-0x151bbb inclusive
// range: 0x151bc0-0x151bdb inclusive
// range: 0x151be0-0x151bfb inclusive
// range: 0x151c00-0x151c0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
wsm_generic_req(long param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4,
               undefined4 param_5)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  void *__dest;
  undefined4 *puVar6;
  size_t __n;
  undefined4 local_18 [2];
  undefined8 local_10;
  undefined8 uStack_8;
  
  _mcount();
  lVar1 = param_1 + 0x8e0;
  if ((param_2[1] & 3) != 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x151bbc);
    (*pcVar3)();
  }
  lVar2 = param_1 + 0x8b8;
  mutex_lock(lVar2);
  uVar4 = *param_2;
  local_18[0] = uVar4;
  local_10 = param_3;
  uStack_8 = param_4;
  if (lVar1 == 0) {
LAB_00151c00:
    mutex_unlock(lVar2);
    uVar4 = 0xfffffff4;
  }
  else {
    puVar6 = *(undefined4 **)(param_1 + 0x8e8);
    if (*(undefined4 **)(param_1 + 0x8f0) < puVar6 + 1) {
      iVar5 = FUN_00150140(lVar1,4);
      if (iVar5 != 0) goto LAB_00151c00;
      uVar4 = *param_2;
      puVar6 = *(undefined4 **)(param_1 + 0x8e8);
    }
    *puVar6 = uVar4;
    __dest = (void *)(*(long *)(param_1 + 0x8e8) + 4);
    *(void **)(param_1 + 0x8e8) = __dest;
    __n = (size_t)(uint)param_2[1];
    if (*(ulong *)(param_1 + 0x8f0) < (long)__dest + __n) {
      iVar5 = FUN_00150140(lVar1,__n);
      if (iVar5 != 0) goto LAB_00151c00;
      __n = (size_t)(uint)param_2[1];
      __dest = *(void **)(param_1 + 0x8e8);
    }
    memcpy(__dest,*(void **)(param_2 + 2),__n);
    *(ulong *)(param_1 + 0x8e8) = *(long *)(param_1 + 0x8e8) + (ulong)(uint)param_2[1];
    uVar4 = FUN_00150a50(param_1,lVar1,local_18,3,15000,param_5);
    mutex_unlock(lVar2);
  }
  return uVar4;
}

