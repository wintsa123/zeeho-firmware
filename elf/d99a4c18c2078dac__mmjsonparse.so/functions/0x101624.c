// 功能：功能未能确认；可见对 dbgprintf、nvlstGetParams 的调用。
// rea decompile_all
// name: FUN_00101624
// address: 0x101624
// body: available
// range: 0x101624-0x101863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70b4968943d50783b6232e3c337f65da645317265b162897e12571e37e95dfdb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00101624(undefined8 param_1,undefined8 param_2,undefined8 *param_3,long *param_4)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  size_t sVar5;
  undefined8 uVar6;
  char *pcVar7;
  long lVar8;
  long lVar9;
  undefined1 *local_8;
  
  *param_4 = 0;
  local_8 = (undefined1 *)0x0;
  if (_Debug != 0) {
    dbgprintf("newActInst (mmjsonparse)\n");
  }
  lVar4 = nvlstGetParams(param_2,&DAT_00113198,0);
  if (lVar4 == 0) {
    iVar2 = -0x8a3;
  }
  else {
    iVar2 = OMSRconstruct(param_4,1);
    if (((iVar2 == 0) && (iVar2 = OMSRsetEntry(*param_4,0,0,4), iVar2 == 0)) &&
       (iVar2 = FUN_001015a8(&local_8), iVar2 == 0)) {
      *local_8 = 0;
      for (lVar9 = 0; puVar1 = local_8, (int)lVar9 < (int)(uint)DAT_0011319a; lVar9 = lVar9 + 1) {
        lVar8 = lVar9 * 0x18;
        if (*(char *)(lVar4 + lVar8 + 0x10) != '\0') {
          pcVar7 = *(char **)(PTR_PTR_001131a0 + lVar9 * 0x10);
          iVar3 = strcmp(pcVar7,"cookie");
          if (iVar3 == 0) {
            free(*(void **)(local_8 + 8));
            puVar1 = local_8;
            uVar6 = es_str2cstr(*(undefined8 *)(lVar4 + lVar8),0);
            *(undefined8 *)(puVar1 + 8) = uVar6;
          }
          else {
            iVar3 = strcmp(pcVar7,"container");
            if (iVar3 == 0) {
              free(*(void **)(local_8 + 0x10));
              puVar1 = local_8;
              uVar6 = es_str2cstr(*(undefined8 *)(lVar4 + lVar8),0);
              *(undefined8 *)(puVar1 + 0x10) = uVar6;
            }
            else {
              iVar3 = strcmp(pcVar7,"userawmsg");
              if (iVar3 == 0) {
                *local_8 = (char)*(undefined8 *)(lVar4 + lVar8);
              }
              else {
                dbgprintf("mmjsonparse: program error, non-handled param \'%s\'\n",pcVar7);
              }
            }
          }
        }
      }
      if (*(long *)(local_8 + 0x10) == 0) {
        pcVar7 = strdup("!");
        *(char **)(puVar1 + 0x10) = pcVar7;
        if (pcVar7 == (char *)0x0) {
          iVar2 = -6;
          goto LAB_00101718;
        }
      }
      puVar1 = local_8;
      sVar5 = strlen(*(char **)(local_8 + 8));
      *(int *)(puVar1 + 0x18) = (int)sVar5;
    }
  }
LAB_00101718:
  if (iVar2 == 0 || iVar2 == -0x7d7) {
    *param_3 = local_8;
  }
  else {
    if (*param_4 != 0) {
      OMSRdestruct();
      *param_4 = 0;
    }
    if (local_8 != (undefined1 *)0x0) {
      FUN_00101528();
    }
  }
  cnfparamvalsDestruct(lVar4,&DAT_00113198);
  return iVar2;
}

