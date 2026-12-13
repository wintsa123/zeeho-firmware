// 功能：功能未能确认；可见对 fputs 的调用。
// rea decompile_all
// name: FUN_00402930
// address: 0x402930
// body: available
// range: 0x402930-0x402a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00402930(uint *param_1,long param_2,int param_3,uint param_4,undefined8 *param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *__s;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  undefined8 *puVar8;
  
  if (param_4 == 0) {
    if (param_5 != (undefined8 *)0x0) {
      uVar2 = 0;
      puVar8 = param_5;
      while (param_5 + (ulong)param_6 + 1 != puVar8 + 1) {
        iVar3 = FUN_00402250(*puVar8,0xffffffff);
        uVar2 = uVar2 + iVar3;
        puVar8 = puVar8 + 1;
      }
      if (uVar2 == 0) {
        __s = "At least one weight must be non-zero\n";
      }
      else {
        if (uVar2 <= *param_1) {
          iVar3 = 0;
          uVar7 = 0xffffffff;
          uVar6 = 0;
          while (uVar5 = (uint)uVar6, uVar5 < *param_1) {
            while( true ) {
              uVar1 = 0;
              if (uVar2 != 0) {
                uVar1 = (iVar3 * *param_1) / uVar2;
              }
              if (uVar5 < uVar1) break;
              uVar7 = uVar7 + 1;
              iVar4 = FUN_00402250(param_5[uVar7],0xffffffff);
              iVar3 = iVar3 + iVar4;
            }
            *(uint *)(param_2 + uVar6 * 4) = uVar7;
            uVar6 = (ulong)(uVar5 + 1);
          }
          return 0;
        }
        __s = "Total weight exceeds the size of the indirection table\n";
      }
      fputs(__s,stderr);
      return 2;
    }
    if (param_3 == 0) {
      *param_1 = 0xffffffff;
      return 0;
    }
    *param_1 = 0;
  }
  else {
    for (uVar2 = 0; uVar2 < *param_1; uVar2 = uVar2 + 1) {
      uVar7 = 0;
      if (param_4 != 0) {
        uVar7 = uVar2 / param_4;
      }
      *(uint *)(param_2 + (ulong)uVar2 * 4) = uVar2 - uVar7 * param_4;
    }
  }
  return 0;
}

