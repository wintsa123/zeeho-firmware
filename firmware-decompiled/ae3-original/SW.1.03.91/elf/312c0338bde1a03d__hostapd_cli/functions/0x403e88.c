// 功能：功能未能确认；可见对 strchr、memcpy 的调用。
// rea decompile_all
// name: FUN_00403e88
// address: 0x403e88
// body: available
// range: 0x403e88-0x403f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 144a5d9f3a575725c3668f490d1c86f4b5e9a386a8175b4d90981313abecbc25
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x403ed8 to 0x403e04 FUN_00403e04 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00403e88(undefined8 param_1,char *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  char *__s2;
  code *pcVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  pcVar2 = strchr(param_2,0x20);
  if (pcVar2 != (char *)0x0) {
    if (pcVar2 <= param_2 + param_3) {
      __s2 = malloc((long)(param_3 + 1));
      if (__s2 == (char *)0x0) {
        uVar3 = 0;
      }
      else {
        memcpy(__s2,param_2,(long)param_3);
        uVar6 = 0;
        __s2[(long)pcVar2 - (long)param_2] = '\0';
        do {
          uVar7 = uVar6 & 0xffffffff;
          lVar5 = uVar6 * 4;
          if ((&PTR_DAT_00408a38)[lVar5] == (char *)0x0) goto LAB_00403f90;
          uVar6 = uVar6 + 1;
          iVar1 = strcasecmp((&PTR_DAT_00408a38)[lVar5],__s2);
        } while (iVar1 != 0);
        uVar6 = -(uVar7 >> 0x1f) & 0xffffffe000000000 | uVar7 << 5;
        pcVar4 = *(code **)((long)&DAT_00408a48 + uVar6);
        if (pcVar4 == (code *)0x0) {
          lVar5 = *(long *)((long)&PTR_s___pings_hostapd_00408a50 + uVar6);
          if (lVar5 != 0) {
            FUN_00408964();
            iVar1 = printf("\r%s\n",lVar5);
            FUN_00408968(iVar1);
          }
LAB_00403f90:
          uVar3 = 0;
        }
        else {
          uVar3 = (*pcVar4)(param_2,param_3);
        }
        free(__s2);
      }
      return uVar3;
    }
  }
  uVar3 = FUN_00403e04();
  return uVar3;
}

