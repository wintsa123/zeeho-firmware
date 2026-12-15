// 功能：功能未能确认；可见对 dbgprintf、nvlstGetParams 的调用。
// rea decompile_all
// name: FUN_0010122c
// address: 0x10122c
// body: available
// range: 0x10122c-0x101427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 98aa11e2dc925c44a3aa76186c1644bd2e0789d806c3d04c5a192f994180a3fa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0010122c(undefined8 param_1,undefined8 param_2,undefined8 *param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  
  *param_4 = 0;
  if (_Debug != 0) {
    dbgprintf("newActInst (mmfields)\n");
  }
  lVar3 = nvlstGetParams(param_2,&DAT_00112150,0);
  if (lVar3 == 0) {
    puVar4 = (undefined1 *)0x0;
    iVar1 = -0x8a3;
  }
  else {
    iVar1 = OMSRconstruct(param_4,1);
    if ((iVar1 == 0) && (iVar1 = OMSRsetEntry(*param_4,0,0,4), iVar1 == 0)) {
      puVar4 = calloc(1,0x10);
      if (puVar4 == (undefined1 *)0x0) {
        iVar1 = -6;
      }
      else {
        *puVar4 = 0x2c;
        *(undefined8 *)(puVar4 + 8) = 0;
        for (lVar7 = 0; (int)lVar7 < (int)(uint)DAT_00112152; lVar7 = lVar7 + 1) {
          lVar8 = lVar7 * 0x18;
          if (*(char *)(lVar3 + lVar8 + 0x10) != '\0') {
            pcVar5 = *(char **)(PTR_PTR_00112158 + lVar7 * 0x10);
            iVar2 = strcmp(pcVar5,"separator");
            if (iVar2 == 0) {
              *puVar4 = *(undefined1 *)(*(long *)(lVar3 + lVar8) + 8);
            }
            else {
              iVar2 = strcmp(pcVar5,"jsonroot");
              if (iVar2 == 0) {
                uVar6 = es_str2cstr(*(undefined8 *)(lVar3 + lVar8),0);
                *(undefined8 *)(puVar4 + 8) = uVar6;
              }
              else {
                dbgprintf("mmfields: program error, non-handled param \'%s\'\n",pcVar5);
              }
            }
          }
        }
        if (*(long *)(puVar4 + 8) == 0) {
          pcVar5 = strdup("!");
          iVar1 = 0;
          if (pcVar5 == (char *)0x0) {
            iVar1 = -6;
          }
          *(char **)(puVar4 + 8) = pcVar5;
        }
      }
    }
    else {
      puVar4 = (undefined1 *)0x0;
    }
  }
  if (iVar1 == 0 || iVar1 == -0x7d7) {
    *param_3 = puVar4;
  }
  else {
    if (*param_4 != 0) {
      OMSRdestruct();
      *param_4 = 0;
    }
    if (puVar4 != (undefined1 *)0x0) {
      FUN_0010116c(puVar4);
    }
  }
  cnfparamvalsDestruct(lVar3,&DAT_00112150);
  return iVar1;
}

