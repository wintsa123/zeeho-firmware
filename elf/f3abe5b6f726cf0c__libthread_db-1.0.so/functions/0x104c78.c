// 功能：功能未能确认；可见对 ps_pdread 的调用。
// rea decompile_all
// name: FUN_00104c78
// address: 0x104c78
// body: available
// range: 0x104c78-0x104da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8508d42fe1d19ac7c3229c02e70866428ccce422c6faed072db192f404b30957
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00104c78(long param_1,int *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,ulong *param_6)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  uint local_8;
  undefined4 uStack_4;
  
  uVar3 = FUN_00104b58();
  if ((int)uVar3 == 0) {
    iVar2 = *param_2;
    if (iVar2 == 8 || iVar2 == 0x8000000) {
      iVar2 = ps_pdread(*(undefined8 *)(param_1 + 0x10),param_5,&local_8,1);
      *param_6 = (ulong)(byte)local_8;
    }
    else if (iVar2 == 0x20) {
      iVar2 = ps_pdread(*(undefined8 *)(param_1 + 0x10),param_5,&local_8,4);
      *param_6 = (ulong)local_8;
    }
    else if (iVar2 == 0x40) {
      iVar2 = ps_pdread(*(undefined8 *)(param_1 + 0x10),param_5,&local_8,8);
      *param_6 = CONCAT44(uStack_4,local_8);
    }
    else if (iVar2 == 0x20000000) {
      iVar2 = ps_pdread(*(undefined8 *)(param_1 + 0x10),param_5,&local_8,4);
      uVar1 = (local_8 & 0xff00ff00) >> 8 | (local_8 & 0xff00ff) << 8;
      *param_6 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
    }
    else {
      if (iVar2 != 0x40000000) {
        return 0xf;
      }
      iVar2 = ps_pdread(*(undefined8 *)(param_1 + 0x10),param_5,&local_8,8);
      uVar3 = (CONCAT44(uStack_4,local_8) & 0xff00ff00ff00ff00) >> 8 |
              (CONCAT44(uStack_4,local_8) & 0xff00ff00ff00ff) << 8;
      uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
      *param_6 = uVar3 >> 0x20 | uVar3 << 0x20;
    }
    uVar3 = (ulong)(iVar2 != 0);
  }
  return uVar3;
}

