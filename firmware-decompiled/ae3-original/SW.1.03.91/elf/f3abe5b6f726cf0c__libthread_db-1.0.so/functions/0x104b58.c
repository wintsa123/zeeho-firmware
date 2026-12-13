// 功能：功能未能确认；可见对 ps_pdread 的调用。
// rea decompile_all
// name: FUN_00104b58
// address: 0x104b58
// body: available
// range: 0x104b58-0x104c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8508d42fe1d19ac7c3229c02e70866428ccce422c6faed072db192f404b30957
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00104b58(long param_1,uint *param_2,undefined8 param_3,long param_4,long *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined8 local_8;
  
  uVar5 = *param_2;
  if (uVar5 != 0) {
LAB_00104b7c:
    if (((param_4 == 0) || (param_2[1] == 0)) || (uVar4 = 0x10, param_4 <= (long)(ulong)param_2[1]))
    {
      uVar1 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
      uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
      if ((uVar5 & 0xff000000) == 0) {
        uVar1 = uVar5;
      }
      uVar4 = 0;
      *param_5 = *param_5 + (long)(int)param_2[2] + param_4 * (ulong)(uVar1 >> 3);
    }
    return uVar4;
  }
  iVar3 = FUN_00104620(*(undefined8 *)(param_1 + 0x10),"libpthread.so.0",param_3,&local_8);
  uVar4 = 0xe;
  if (iVar3 != 5) {
    if ((iVar3 != 0) ||
       (iVar3 = ps_pdread(*(undefined8 *)(param_1 + 0x10),local_8,param_2,0xc), iVar3 != 0)) {
      return 1;
    }
    uVar5 = *param_2;
    uVar4 = 0xf;
    if (uVar5 != 0) {
      if ((uVar5 & 0xff000000) != 0) {
        uVar1 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
        uVar2 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
        param_2[1] = uVar1 >> 0x10 | uVar1 << 0x10;
        param_2[2] = uVar2 >> 0x10 | uVar2 << 0x10;
      }
      goto LAB_00104b7c;
    }
  }
  return uVar4;
}

