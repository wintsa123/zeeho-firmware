// 功能：功能未能确认；函数体调用了 FUN_00439360、FUN_00427ff0。
// rea decompile_all
// name: FUN_004393d4
// address: 0x4393d4
// body: available
// range: 0x4393d4-0x43950f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004393d4(long param_1,undefined1 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  long local_10;
  long local_8;
  
  iVar3 = FUN_00439360(param_3,param_4,1,&local_8,&local_10);
  if ((iVar3 < 0) || (local_8 != 0xc)) {
    FUN_00427ff0(3,"FT: Missing required seq in %s from %02x:%02x:%02x:%02x:%02x:%02x",param_5,
                 *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
    FUN_00438700(param_3,param_4);
    FUN_00427ff0(5,"FT: %s() failed","wpa_ft_rrb_seq_accept");
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x58);
    if (uVar2 < 0x10) {
      *(undefined4 *)(param_1 + (ulong)uVar2 * 4 + 0x18) = *(undefined4 *)(local_10 + 4);
      *(uint *)(param_1 + 0x58) = uVar2 + 1;
    }
    else {
      lVar4 = 0;
      uVar5 = 0;
      lVar1 = param_1 + (ulong)*(uint *)(param_1 + 0x5c) * 4;
      iVar3 = *(int *)(lVar1 + 0x18);
      do {
        if ((uint)(*(int *)(param_1 + lVar4 * 4 + 0x18) - iVar3) <
            (uint)(*(int *)(param_1 + (long)(int)uVar5 * 4 + 0x18) - iVar3)) {
          if (*(uint *)(param_1 + 0x5c) != (uint)lVar4) {
            uVar5 = (uint)lVar4;
          }
        }
        lVar4 = lVar4 + 1;
      } while ((uint)lVar4 < uVar2);
      *(undefined4 *)(lVar1 + 0x18) = *(undefined4 *)(local_10 + 4);
      *(uint *)(param_1 + 0x5c) = uVar5;
    }
  }
  return;
}

