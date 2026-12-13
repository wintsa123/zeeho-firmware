// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00414ef8
// address: 0x414ef8
// body: available
// range: 0x414ef8-0x415013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x414f58 to 0x427ff0 FUN_00427ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x414fd4 to 0x404b70 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00414ef8(long param_1,long param_2,undefined1 param_3,void *param_4,size_t param_5)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *__ptr;
  code *pcVar4;
  
  lVar1 = param_5 + 4;
  __ptr = (undefined1 *)FUN_00429770(lVar1);
  if (__ptr == (undefined1 *)0x0) {
    FUN_00427ff0(5,"malloc() failed for ieee802_1x_send(len=%lu)",lVar1);
    return;
  }
  *__ptr = (char)*(undefined4 *)(*(long *)(param_1 + 0x10) + 0x68);
  __ptr[1] = param_3;
  *(ushort *)(__ptr + 2) = (ushort)(param_5 >> 8) & 0xff | (ushort)(((uint)param_5 & 0xff00ff) << 8)
  ;
  if (param_5 != 0 && param_4 != (void *)0x0) {
    memcpy(__ptr + 4,param_4,param_5);
  }
  iVar2 = FUN_0041ef74(*(undefined8 *)(param_2 + 0xc0));
  if ((*(uint *)(param_2 + 0x34) >> 8 & 1) == 0) {
    uVar3 = FUN_00413ae8();
    if ((*(long *)(param_1 + 0x930) != 0) &&
       (pcVar4 = *(code **)(*(long *)(param_1 + 0x930) + 0x158), pcVar4 != (code *)0x0)) {
      (*pcVar4)(*(undefined8 *)(param_1 + 0x938),param_2 + 0x10,__ptr,lVar1,iVar2 != 0,
                param_1 + 0x1d,uVar3);
    }
  }
  else {
    FUN_0042119c(param_1,param_2,__ptr,lVar1);
  }
  free(__ptr);
  return;
}

