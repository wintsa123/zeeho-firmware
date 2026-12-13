// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0041b490
// address: 0x41b490
// body: available
// range: 0x41b490-0x41b58b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041b490(long *param_1,undefined8 param_2)

{
  int iVar1;
  size_t __n;
  long lVar2;
  undefined2 local_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined1 local_28;
  undefined1 local_27;
  undefined2 local_26;
  undefined2 uStack_24;
  undefined2 local_22;
  undefined1 auStack_20 [32];
  
  lVar2 = param_1[1];
  iVar1 = FUN_0042cd58(*(undefined4 *)(*param_1 + 0x90));
  __n = (size_t)iVar1;
  if ((*(byte *)(param_1 + 0x58) >> 4 & 1) != 0) {
    local_28 = (undefined1)*(undefined4 *)(lVar2 + 0x118);
    local_27 = 0;
    if ((*(int *)(lVar2 + 0x48) == 2) &&
       (iVar1 = FUN_0041b468(*param_1,*(undefined4 *)(lVar2 + 0x118),&local_30), -1 < iVar1)) {
      local_26 = local_30;
      uStack_24 = uStack_2e;
      local_22 = uStack_2c;
    }
    else {
      local_26 = 0;
      uStack_24 = 0;
      local_22 = 0;
    }
    memcpy(auStack_20,(void *)(lVar2 + (long)(*(int *)(lVar2 + 0x118) + -4) * 0x20 + 0xd8),__n);
    if (((*(int *)(*param_1 + 0x144) == 0) && ((int)param_1[0x5d] != 0x8000)) ||
       (iVar1 = FUN_0045c8ac(auStack_20,__n), -1 < iVar1)) {
      param_2 = FUN_00420278(param_2,0xfac09,&local_28,__n + 8,0,0);
    }
  }
  return param_2;
}

