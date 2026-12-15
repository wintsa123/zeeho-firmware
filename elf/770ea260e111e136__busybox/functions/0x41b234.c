// 功能：功能未能确认；可见对 recvfrom、memmove 的调用。
// rea decompile_all
// name: FUN_0041b234
// address: 0x41b234
// body: available
// range: 0x41b234-0x41b367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041b234(int param_1,long param_2)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  ssize_t sVar4;
  undefined8 *puVar5;
  sockaddr *__addr;
  int iVar6;
  sockaddr asStack_8ac [128];
  undefined1 auStack_50 [72];
  undefined2 local_8;
  
  lVar1 = -((ulong)(**(int **)(param_2 + 0x60) + 4) + 0x1e & 0x1fffffff0);
  __addr = (sockaddr *)((long)asStack_8ac + lVar1 + 0x810);
  *(int *)((long)asStack_8ac + lVar1 + 0x80c) = **(int **)(param_2 + 0x60);
  sVar4 = recvfrom(param_1,auStack_50,0x4a,0x40,__addr,
                   (socklen_t *)((long)asStack_8ac + lVar1 + 0x80c));
  if (-1 < sVar4) {
    puVar5 = &DAT_004be068;
    if (DAT_004be0b8 == (undefined4 *)0x0) {
      FUN_0041aae8();
      puVar5[0xb] = &DAT_004be0c8;
    }
    puVar3 = _DAT_004be0c0;
    puVar2 = DAT_004be0b8;
    iVar6 = (int)DAT_004be0b8 - (int)_DAT_004be0c0;
    if (iVar6 < 0x48) {
      memmove(auStack_50,_DAT_004be0c0,(long)iVar6);
      memcpy(auStack_50 + iVar6,&DAT_004be0c8,(long)(0x48 - iVar6));
    }
    else {
      memmove(auStack_50,_DAT_004be0c0,0x48);
    }
    _DAT_004be0c0 = &DAT_004be0c8;
    if (puVar2 != (undefined4 *)((long)puVar3 + 1)) {
      _DAT_004be0c0 = (undefined4 *)((long)puVar3 + 1);
    }
    local_8 = 0xa0d;
    sendto(param_1,auStack_50,0x4a,0,__addr,*(socklen_t *)((long)asStack_8ac + lVar1 + 0x80c));
  }
  return;
}

