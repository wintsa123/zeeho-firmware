// 功能：功能未能确认；可见对 _setjmp、memcpy 的调用。
// rea decompile_all
// name: FUN_00452cc4
// address: 0x452cc4
// body: available
// range: 0x452cc4-0x452e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00452cc4(long param_1)

{
  int iVar1;
  int iVar2;
  short *__dest;
  long lVar3;
  ulong uVar4;
  long lVar5;
  uint local_164;
  long local_158;
  long local_140;
  __jmp_buf_tag _Stack_138;
  
  local_158 = 0;
  iVar2 = FUN_00458244(param_1,0x5a42);
  if (iVar2 != 0) {
    return -1;
  }
  __dest = (short *)FUN_00408b4c(0x1000);
  local_164 = 0;
  do {
    iVar2 = _setjmp(&_Stack_138);
    if ((iVar2 == 0) &&
       (iVar2 = FUN_00452bb8(&_Stack_138,&local_140,*(undefined4 *)(param_1 + 0x10),__dest + 1,
                             local_164), iVar2 == 0)) {
      while (iVar2 = FUN_00452a68(local_140,__dest,0x1000), -1 < iVar2) {
        iVar1 = 0x1000 - iVar2;
        iVar2 = 0;
        if (iVar1 == 0) goto LAB_00452e5c;
        lVar5 = (long)iVar1;
        lVar3 = FUN_004582b0(param_1,__dest,lVar5);
        if (lVar5 != lVar3) {
          iVar2 = -4;
          goto LAB_00452d68;
        }
        local_158 = local_158 + lVar5;
      }
    }
    if (iVar2 != -1) {
      FUN_00408420("bunzip error %d",iVar2);
      goto LAB_00452d68;
    }
LAB_00452e5c:
    if (*(int *)(local_140 + 0x34) != *(int *)(local_140 + 0x38)) {
      FUN_00408420("CRC error");
      goto LAB_00452d68;
    }
    local_164 = *(int *)(local_140 + 0x10) - *(int *)(local_140 + 0x14);
    memcpy(__dest,(void *)(*(long *)(local_140 + 0x18) + (long)*(int *)(local_140 + 0x14)),
           (ulong)local_164);
    if (local_164 < 2) {
      uVar4 = FUN_004099b4(*(undefined4 *)(param_1 + 0x10),(long)__dest + (ulong)local_164,
                           (ulong)(2 - local_164));
      if (2 - local_164 != uVar4) {
LAB_00452e44:
        iVar2 = 0;
LAB_00452d68:
        FUN_00452ca8(local_140);
        free(__dest);
        if (iVar2 == 0) {
          return local_158;
        }
        return (long)iVar2;
      }
      local_164 = 2;
    }
    if (*__dest != 0x5a42) goto LAB_00452e44;
    FUN_00452ca8(local_140);
    local_164 = local_164 - 2;
  } while( true );
}

