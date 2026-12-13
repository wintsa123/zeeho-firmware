// 功能：功能未能确认；可见对 dbgprintf、nvlstGetParams 的调用。
// rea decompile_all
// name: FUN_001011ec
// address: 0x1011ec
// body: available
// range: 0x1011ec-0x1013c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9a409086e1166bbe34e6e1658655ee6aaf8ded55b6f071f7d4c9d2273aaafa5
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001011ec(undefined8 param_1,undefined8 param_2,undefined8 *param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  
  *param_4 = 0;
  if (_Debug != 0) {
    dbgprintf("newActInst (mmpstrucdata)\n");
  }
  lVar3 = nvlstGetParams(param_2,&DAT_00112148,0);
  if (lVar3 == 0) {
    plVar4 = (long *)0x0;
    iVar1 = -0x8a3;
  }
  else {
    iVar1 = OMSRconstruct(param_4,1);
    if ((iVar1 == 0) && (iVar1 = OMSRsetEntry(*param_4,0,0,4), iVar1 == 0)) {
      plVar4 = calloc(1,8);
      if (plVar4 == (long *)0x0) {
        iVar1 = -6;
      }
      else {
        *plVar4 = 0;
        for (lVar7 = 0; (int)lVar7 < (int)(uint)DAT_0011214a; lVar7 = lVar7 + 1) {
          if (*(char *)(lVar3 + lVar7 * 0x18 + 0x10) != '\0') {
            pcVar5 = *(char **)(PTR_PTR_00112150 + lVar7 * 0x10);
            iVar2 = strcmp(pcVar5,"jsonroot");
            if (iVar2 == 0) {
              lVar6 = es_str2cstr(*(undefined8 *)(lVar3 + lVar7 * 0x18),0);
              *plVar4 = lVar6;
            }
            else {
              dbgprintf("mmpstrucdata: program error, non-handled param \'%s\'\n",pcVar5);
            }
          }
        }
        if (*plVar4 == 0) {
          pcVar5 = strdup("!");
          iVar1 = 0;
          if (pcVar5 == (char *)0x0) {
            iVar1 = -6;
          }
          *plVar4 = (long)pcVar5;
        }
      }
    }
    else {
      plVar4 = (long *)0x0;
    }
  }
  if (iVar1 == 0 || iVar1 == -0x7d7) {
    *param_3 = plVar4;
  }
  else {
    if (*param_4 != 0) {
      OMSRdestruct();
      *param_4 = 0;
    }
    if (plVar4 != (long *)0x0) {
      FUN_0010112c(plVar4);
    }
  }
  cnfparamvalsDestruct(lVar3,&DAT_00112148);
  return iVar1;
}

