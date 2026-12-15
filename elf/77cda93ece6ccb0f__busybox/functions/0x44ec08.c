// 功能：功能未能确认；函数体调用了 FUN_00437870、FUN_0044dca8。
// rea decompile_all
// name: FUN_0044ec08
// address: 0x44ec08
// body: available
// range: 0x44ec08-0x44ec83 inclusive
// range: 0x44ec88-0x44ed1b inclusive
// range: 0x44ed20-0x44ed6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0044ec08(long *param_1,undefined8 *param_2,int param_3,uint param_4)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  uint local_10;
  undefined4 uStack_c;
  long local_8;
  
  uVar2 = *(uint *)((long)param_2 + 4);
  uStack_c = 0;
  local_10 = uVar2;
  local_8 = FUN_00437870(-(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2);
  if (local_8 == 0) {
    return 0xc;
  }
  if (0 < (int)uVar2) {
    lVar6 = 0;
    iVar7 = 0;
    do {
      lVar1 = param_1[6] + (long)*(int *)(param_2[1] + lVar6) * 0x10;
      iVar3 = *(int *)(lVar1 + 4);
      if (0 < iVar3) {
        lVar4 = 0;
        do {
          uVar2 = *(uint *)(*(long *)(lVar1 + 8) + lVar4 * 4);
          lVar4 = lVar4 + 1;
          uVar5 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4;
          if ((param_4 == *(byte *)(*param_1 + uVar5 + 8)) &&
             (param_3 == *(int *)(*param_1 + uVar5))) {
            if (uVar2 != 0xffffffff) {
              iVar3 = FUN_0044dca8(param_1,&local_10,*(int *)(param_2[1] + lVar6),param_3,param_4);
              if (iVar3 == 0) goto LAB_0044ecdc;
              goto LAB_0044ed30;
            }
            break;
          }
        } while ((int)lVar4 < iVar3);
      }
      iVar3 = FUN_0044e810(&local_10);
      if (iVar3 != 0) {
LAB_0044ed30:
        FUN_00437fd0(local_8);
        return iVar3;
      }
LAB_0044ecdc:
      iVar7 = iVar7 + 1;
      lVar6 = lVar6 + 4;
    } while (iVar7 < *(int *)((long)param_2 + 4));
  }
  FUN_00437fd0(param_2[1]);
  *param_2 = CONCAT44(uStack_c,local_10);
  param_2[1] = local_8;
  return 0;
}

