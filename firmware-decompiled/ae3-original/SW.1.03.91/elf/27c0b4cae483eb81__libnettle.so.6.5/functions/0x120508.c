// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: _nettle_umac_nh_n
// address: 0x120508
// body: available
// range: 0x120508-0x12069f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12053c to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_umac_nh_n(void *param_1,uint param_2,long param_3,uint param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *__assertion;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  
  if (param_4 == 0) {
    __assertion = "length > 0";
    uVar7 = 0x36;
  }
  else if (param_4 < 0x401) {
    if ((param_4 & 0x1f) == 0) {
      memset(param_1,0,(ulong)param_2 << 3);
      iVar8 = (int)param_5;
      do {
        iVar1 = *param_5;
        iVar3 = param_5[1];
        iVar2 = param_5[4];
        iVar4 = param_5[5];
        uVar7 = 1;
        for (uVar5 = 0; (uint)uVar5 < param_2; uVar5 = uVar5 + 1) {
          *(ulong *)((long)param_1 + uVar5 * 8) =
               *(long *)((long)param_1 + uVar5 * 8) +
               (ulong)(uint)(iVar3 + *(int *)(param_3 + (ulong)uVar7 * 4)) *
               (ulong)(uint)(iVar4 + *(int *)(param_3 + (ulong)(uVar7 + 4) * 4)) +
               (ulong)(uint)(iVar1 + *(int *)(param_3 + (uVar5 & 0x3fffffff) * 0x10)) *
               (ulong)(uint)(iVar2 + *(int *)(param_3 + (ulong)(uVar7 + 3) * 4));
          uVar7 = uVar7 + 4;
        }
        iVar1 = param_5[2];
        iVar3 = param_5[3];
        iVar2 = param_5[6];
        iVar4 = param_5[7];
        uVar7 = 2;
        for (lVar6 = 0; (uint)lVar6 < param_2; lVar6 = lVar6 + 1) {
          *(ulong *)((long)param_1 + lVar6 * 8) =
               *(long *)((long)param_1 + lVar6 * 8) +
               (ulong)(uint)(iVar3 + *(int *)(param_3 + (ulong)(uVar7 + 1) * 4)) *
               (ulong)(uint)(iVar4 + *(int *)(param_3 + (ulong)(uVar7 + 5) * 4)) +
               (ulong)(uint)(iVar1 + *(int *)(param_3 + (ulong)uVar7 * 4)) *
               (ulong)(uint)(iVar2 + *(int *)(param_3 + (ulong)(uVar7 + 4) * 4));
          uVar7 = uVar7 + 4;
        }
        param_5 = param_5 + 8;
        param_3 = param_3 + 0x20;
      } while (param_4 + iVar8 != (int)param_5);
      return;
    }
    __assertion = "length % 32 == 0";
    uVar7 = 0x38;
  }
  else {
    __assertion = "length <= 1024";
    uVar7 = 0x37;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"umac-nh-n.c",uVar7,"_nettle_umac_nh_n");
}

