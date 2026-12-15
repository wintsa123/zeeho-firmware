// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// rea decompile_all
// name: FUN_0019d88c
// address: 0x19d88c
// body: available
// range: 0x19d88c-0x19d88f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0019d88c(ulong param_1,uint param_2,long param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  int *piVar4;
  char *pcVar5;
  undefined2 uStack_8;
  undefined2 uStack_6;
  uint uStack_4;
  
  uStack_4 = param_2 & 0xffff ^ param_4 & 0xffff;
  uStack_8 = (undefined2)param_2;
  uStack_6 = (undefined2)param_4;
  iVar1 = FUN_0019d4f8(param_1,&uStack_8,8);
  if (iVar1 == 8) {
    if ((param_3 == 0 || (int)param_4 < 1) ||
       (uVar2 = FUN_0019d4f8(param_1 & 0xffffffff,param_3,param_4), param_4 == uVar2)) {
      uVar3 = 0;
    }
    else {
      piVar4 = __errno_location();
      iVar1 = *piVar4;
      pcVar5 = strerror(iVar1);
      imux_log(6,"failed to send data of cmd=0X%X, length=%d, errno=%d, %s\n",param_2,param_4,iVar1,
               pcVar5);
      uVar3 = 0xffffffff;
    }
  }
  else {
    piVar4 = __errno_location();
    iVar1 = *piVar4;
    pcVar5 = strerror(iVar1);
    imux_log(6,"failed to send cmd=0X%X, errno=%d, %s\n",param_2,iVar1,pcVar5);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

