// 功能：功能未能确认；可见对 dbgprintf、nvlstGetParams 的调用。
// rea decompile_all
// name: FUN_00101278
// address: 0x101278
// body: available
// range: 0x101278-0x10142f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: de9cc6607200bc4a25c17d1b82a21c5e2ca9b68123d3ad482d71a342b26963ee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00101278(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  
  if (_Debug != 0) {
    dbgprintf("newParserInst (pmciscoios)\n");
  }
  puVar2 = malloc(8);
  if (puVar2 == (undefined8 *)0x0) {
    if (param_1 != 0) {
      lVar3 = 0;
      iVar1 = -6;
      goto LAB_00101340;
    }
    iVar1 = -6;
LAB_00101354:
    FUN_00100dfc(puVar2);
  }
  else {
    *puVar2 = 0;
    if (param_1 != 0) {
      lVar3 = nvlstGetParams(param_1,&DAT_001123d0,0);
      if (lVar3 == 0) {
        iVar1 = -0x8a3;
      }
      else {
        if (_Debug != 0) {
          dbgprintf("parser param blk in pmciscoios:\n");
          cnfparamsPrint(&DAT_001123d0,lVar3);
        }
        for (lVar5 = 0; (int)lVar5 < (int)(uint)DAT_001123d2; lVar5 = lVar5 + 1) {
          lVar4 = lVar5 * 0x18;
          if (*(char *)(lVar3 + lVar4 + 0x10) != '\0') {
            pcVar6 = *(char **)(PTR_PTR_001123d8 + lVar5 * 0x10);
            iVar1 = strcmp(pcVar6,"present.origin");
            if (iVar1 == 0) {
              *(int *)puVar2 = (int)*(undefined8 *)(lVar3 + lVar4);
            }
            else {
              dbgprintf("pmciscoios: program error, non-handled param \'%s\'\n",pcVar6);
            }
            pcVar6 = *(char **)(PTR_PTR_001123d8 + lVar5 * 0x10);
            iVar1 = strcmp(pcVar6,"present.xr");
            if (iVar1 == 0) {
              *(int *)((long)puVar2 + 4) = (int)*(undefined8 *)(lVar3 + lVar4);
            }
            else {
              dbgprintf("pmciscoios: program error, non-handled param \'%s\'\n",pcVar6);
            }
          }
        }
        iVar1 = 0;
      }
LAB_00101340:
      cnfparamvalsDestruct(lVar3,&DAT_001123d0);
      if (iVar1 != 0) goto LAB_00101354;
    }
    iVar1 = 0;
    *param_2 = puVar2;
  }
  return iVar1;
}

