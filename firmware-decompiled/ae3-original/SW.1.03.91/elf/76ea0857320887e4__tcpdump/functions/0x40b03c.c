// 功能：功能未能确认；可见对 __isoc99_sscanf、snprintf 的调用。
// rea decompile_all
// name: FUN_0040b03c
// address: 0x40b03c
// body: available
// range: 0x40b03c-0x40b35f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40b0ac to 0x402ad0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040b03c(long param_1,long param_2,ulong param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  void *__ptr;
  ulong uVar10;
  int local_410;
  int local_40c;
  uint local_408;
  int local_404;
  char acStack_400 [1024];
  
  __ptr = malloc(0x401);
  if (__ptr == (void *)0x0) {
    return;
  }
  iVar8 = __isoc99_sscanf(param_2,"%d %d\n%n",&local_410,&local_40c,&local_404);
  if ((iVar8 == 2) && (uVar10 = param_2 + local_404, uVar10 <= param_3)) {
    for (iVar8 = 0; iVar8 < local_410; iVar8 = iVar8 + 1) {
      snprintf(acStack_400,0x400,"%%%ds %%d\n%%n",0x400);
      iVar9 = __isoc99_sscanf(uVar10,acStack_400,__ptr,&local_408,&local_404);
      if (iVar9 != 2) goto LAB_0040b094;
      uVar10 = uVar10 + (long)local_404;
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2e09);
      FUN_0046bfb0(param_1,__ptr,0);
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
      pcVar1 = "r";
      if ((local_408 & 1) == 0) {
        pcVar1 = "";
      }
      pcVar2 = "l";
      if ((local_408 & 8) == 0) {
        pcVar2 = "";
      }
      pcVar3 = "i";
      if ((local_408 & 4) == 0) {
        pcVar3 = "";
      }
      pcVar4 = "d";
      if ((local_408 & 0x10) == 0) {
        pcVar4 = "";
      }
      pcVar5 = "w";
      if ((local_408 & 2) == 0) {
        pcVar5 = "";
      }
      puVar6 = &DAT_0047e809;
      if ((local_408 & 0x20) == 0) {
        puVar6 = &DAT_004a83e6;
      }
      puVar7 = &DAT_00473e88;
      if ((local_408 & 0x40) == 0) {
        puVar7 = &DAT_004a83e6;
      }
      (**(code **)(param_1 + 0x98))
                (param_1,"%s%s%s%s%s%s%s",pcVar1,pcVar2,pcVar3,pcVar4,pcVar5,puVar6,puVar7);
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004836d0);
      if (param_3 < uVar10) goto LAB_0040b094;
    }
    for (iVar8 = 0; iVar8 < local_40c; iVar8 = iVar8 + 1) {
      snprintf(acStack_400,0x400,"%%%ds %%d\n%%n",0x400);
      iVar9 = __isoc99_sscanf(uVar10,acStack_400,__ptr,&local_408,&local_404);
      if (iVar9 != 2) break;
      uVar10 = uVar10 + (long)local_404;
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004a2e0d);
      FUN_0046bfb0(param_1,__ptr,0);
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
      pcVar1 = "r";
      if ((local_408 & 1) == 0) {
        pcVar1 = "";
      }
      pcVar2 = "l";
      if ((local_408 & 8) == 0) {
        pcVar2 = "";
      }
      pcVar3 = "i";
      if ((local_408 & 4) == 0) {
        pcVar3 = "";
      }
      pcVar4 = "d";
      if ((local_408 & 0x10) == 0) {
        pcVar4 = "";
      }
      pcVar5 = "w";
      if ((local_408 & 2) == 0) {
        pcVar5 = "";
      }
      puVar6 = &DAT_0047e809;
      if ((local_408 & 0x20) == 0) {
        puVar6 = &DAT_004a83e6;
      }
      puVar7 = &DAT_00473e88;
      if ((local_408 & 0x40) == 0) {
        puVar7 = &DAT_004a83e6;
      }
      (**(code **)(param_1 + 0x98))
                (param_1,"%s%s%s%s%s%s%s",pcVar1,pcVar2,pcVar3,pcVar4,pcVar5,puVar6,puVar7);
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004836d0);
      if (param_3 < uVar10) break;
    }
  }
LAB_0040b094:
  free(__ptr);
  return;
}

