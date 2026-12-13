// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: nfnl_check_attributes
// address: 0x103324
// body: available
// range: 0x103324-0x10348b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 69627b41fd6152261dcaa4c96792de4be82516b45e52855fd7e6825536e23ea2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103354 to 0x1018b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 nfnl_check_attributes(long param_1,uint *param_2,void *param_3)

{
  long lVar1;
  uint uVar2;
  ushort uVar3;
  char *__assertion;
  void *pvVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  
  if (param_1 == 0) {
    __assertion = "h";
    uVar7 = 0x486;
  }
  else if (param_2 == (uint *)0x0) {
    __assertion = "nlh";
    uVar7 = 0x487;
  }
  else {
    if (param_3 != (void *)0x0) {
      uVar7 = (ushort)param_2[1] & 0xff;
      uVar3 = (ushort)param_2[1] >> 8;
      if (((uVar3 < 0x11) &&
          (param_1 = param_1 + (ulong)uVar3 * 0x18,
          lVar1 = *(long *)(param_1 + 0x48) + (ulong)uVar7 * 0x18, uVar7 < *(byte *)(param_1 + 0x45)
          )) && (0x13 < *param_2)) {
        pvVar4 = memset(param_3,0,(ulong)*(ushort *)(lVar1 + 0x10) << 3);
        if (0x14 < *param_2) {
          iVar6 = *param_2 - 0x14;
          puVar8 = param_2 + 5;
          while (((0 < iVar6 && (uVar3 = (ushort)*puVar8, 3 < uVar3)) && ((int)(uint)uVar3 <= iVar6)
                 )) {
            uVar7 = uVar3 + 3 & 0xfffffffc;
            iVar6 = iVar6 - uVar7;
            uVar2 = *(ushort *)((long)puVar8 + 2) & 0x7fff;
            if (((*(ushort *)((long)puVar8 + 2) & 0x7fff) != 0) &&
               (uVar2 <= *(ushort *)(lVar1 + 0x10))) {
              *(uint **)((long)pvVar4 + (ulong)(uVar2 - 1) * 8) = puVar8;
            }
            puVar8 = (uint *)((long)puVar8 + (long)(int)uVar7);
          }
        }
        uVar5 = 0;
      }
      else {
        uVar5 = 0xffffffea;
      }
      return uVar5;
    }
    __assertion = "nfa";
    uVar7 = 0x488;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"libnfnetlink.c",uVar7,"nfnl_check_attributes");
}

