// 功能：功能未能确认；检查条件 param_7 == 0。
// rea decompile_all
// name: FUN_0012888c
// address: 0x12888c
// body: available
// range: 0x12888c-0x1289a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012888c(int *param_1,ulong param_2,long param_3,long param_4,int param_5,uint param_6,
                 int param_7,ushort *param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  long lVar7;
  
  uVar4 = param_9 << 3;
  uVar6 = (short)(1L << ((ulong)uVar4 & 0x3f)) - 1;
  if (param_7 == 0) {
    if (param_9 != 0) {
      for (lVar7 = 0; (int)lVar7 < param_5; lVar7 = lVar7 + 1) {
        iVar5 = *param_1;
        iVar1 = param_1[1];
        param_1 = param_1 + (param_2 & 0xffffffff);
        *param_8 = uVar6 & (ushort)((uint)iVar5 >> 8);
        param_8[1] = uVar6 & (ushort)((uint)iVar1 >> 8);
        *(int *)(param_3 + lVar7 * 4) = (iVar5 >> 8) >> (uVar4 & 0x1f);
        *(int *)(param_4 + lVar7 * 4) = (iVar1 >> 8) >> (uVar4 & 0x1f);
        param_8 = param_8 + 2;
      }
    }
  }
  else {
    iVar5 = (1 << (ulong)(param_6 & 0x1f)) - param_7;
    if (param_9 == 0) {
      for (lVar7 = 0; (int)lVar7 < param_5; lVar7 = lVar7 + 1) {
        iVar1 = *param_1;
        iVar2 = param_1[1];
        param_1 = param_1 + (param_2 & 0xffffffff);
        *(int *)(param_3 + lVar7 * 4) =
             iVar5 * (iVar2 >> 8) + param_7 * (iVar1 >> 8) >> (param_6 & 0x1f);
        *(int *)(param_4 + lVar7 * 4) = (iVar1 >> 8) - (iVar2 >> 8);
      }
    }
    else {
      for (lVar7 = 0; (int)lVar7 < param_5; lVar7 = lVar7 + 1) {
        iVar2 = *param_1;
        iVar3 = param_1[1];
        param_1 = param_1 + (param_2 & 0xffffffff);
        *param_8 = uVar6 & (ushort)((uint)iVar2 >> 8);
        iVar1 = (iVar3 >> 8) >> (uVar4 & 0x1f);
        iVar2 = (iVar2 >> 8) >> (uVar4 & 0x1f);
        param_8[1] = uVar6 & (ushort)((uint)iVar3 >> 8);
        *(int *)(param_3 + lVar7 * 4) = iVar5 * iVar1 + param_7 * iVar2 >> (param_6 & 0x1f);
        *(int *)(param_4 + lVar7 * 4) = iVar2 - iVar1;
        param_8 = param_8 + 2;
      }
    }
  }
  return;
}

