// 功能：功能未能确认；可见对 strcmp、getpid 的调用。
// rea decompile_all
// name: FUN_0010f574
// address: 0x10f574
// body: available
// range: 0x10f574-0x10f6c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0010f574(long param_1,undefined8 param_2,uint param_3,undefined8 *param_4)

{
  FILE *param0;
  __pid_t param2;
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  
  lVar3 = FUN_0010f3d0(param_1,param_2,1);
  if (lVar3 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    lVar8 = *(long *)(param_1 + (long)(int)param_2 * 0x28 + 0x60);
    for (uVar6 = 0; param0 = _stderr, uVar6 < *(ulong *)(lVar8 + 0x28); uVar6 = uVar6 + 1) {
      puVar5 = *(undefined8 **)(*(long *)(lVar8 + 0x20) + uVar6 * 8);
      for (puVar7 = param_4; (char *)*puVar7 != (char *)0x0; puVar7 = puVar7 + 1) {
        iVar2 = strcmp((char *)*puVar5,(char *)*puVar7);
        if (iVar2 == 0) {
          if ((param_3 & 1) == 0) goto LAB_0010f6bc;
          goto LAB_0010f6a0;
        }
      }
      if ((param_3 & 2) != 0) {
LAB_0010f6a0:
        lVar4 = (uVar6 >> 6) * 8;
        *(ulong *)(lVar3 + lVar4) = *(ulong *)(lVar3 + lVar4) | 1L << ((uint)uVar6 & 0x3f);
      }
LAB_0010f6bc:
    }
    uVar1 = DAT_00150b0c & 0x100;
    if ((DAT_00150b0c >> 8 & 1) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
      FUN_0010ecc8("%s: a new probing type-filter initialized",
                   *(undefined8 *)(*(long *)(param_1 + (long)(int)param_2 * 0x28 + 0x60) + 8));
      uVar1 = 0;
    }
  }
  return uVar1;
}

