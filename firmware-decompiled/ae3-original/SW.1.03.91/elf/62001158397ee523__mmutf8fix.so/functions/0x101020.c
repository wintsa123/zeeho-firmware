// 功能：功能未能确认；可见对 dbgprintf、nvlstGetParams 的调用。
// rea decompile_all
// name: FUN_00101020
// address: 0x101020
// body: available
// range: 0x101020-0x10125f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0cebd3a919338cd41c9de5552922b84e4a0f7c8825b28b791642838fcb65894d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00101020(undefined8 param_1,undefined8 param_2,undefined8 *param_3,long *param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined2 *puVar4;
  void *__ptr;
  long lVar5;
  long lVar6;
  char *__s1;
  
  *param_4 = 0;
  if (_Debug != 0) {
    dbgprintf("newActInst (mmutf8fix)\n");
  }
  lVar3 = nvlstGetParams(param_2,&DAT_00112120,0);
  if (lVar3 == 0) {
    puVar4 = (undefined2 *)0x0;
    iVar1 = -0x8a3;
  }
  else {
    iVar1 = OMSRconstruct(param_4,1);
    if ((iVar1 == 0) && (iVar1 = OMSRsetEntry(*param_4,0,0,4), iVar1 == 0)) {
      puVar4 = calloc(1,2);
      if (puVar4 == (undefined2 *)0x0) {
        iVar1 = -6;
      }
      else {
        *puVar4 = 0x120;
        for (lVar6 = 0; (int)lVar6 < (int)(uint)DAT_00112122; lVar6 = lVar6 + 1) {
          lVar5 = lVar6 * 0x18;
          if (*(char *)(lVar3 + lVar5 + 0x10) != '\0') {
            __s1 = *(char **)(PTR_PTR_00112128 + lVar6 * 0x10);
            iVar2 = strcmp(__s1,"mode");
            if (iVar2 == 0) {
              iVar2 = es_strbufcmp(*(undefined8 *)(lVar3 + lVar5),"utf-8",5);
              if (iVar2 == 0) {
                *(undefined1 *)((long)puVar4 + 1) = 1;
              }
              else {
                iVar2 = es_strbufcmp(*(undefined8 *)(lVar3 + lVar5),"controlcharacters",0x11);
                if (iVar2 == 0) {
                  *(undefined1 *)((long)puVar4 + 1) = 0;
                }
                else {
                  __ptr = (void *)es_str2cstr(*(undefined8 *)(lVar3 + lVar5),0);
                  (*DAT_00112090)(0,0xfffff6f9,"mmutf8fix: invalid mode \'%s\' - ignored",__ptr);
                  free(__ptr);
                }
              }
            }
            else {
              iVar2 = strcmp(__s1,"replacementchar");
              if (iVar2 == 0) {
                *(undefined1 *)puVar4 = *(undefined1 *)(*(long *)(lVar3 + lVar5) + 8);
              }
              else {
                dbgprintf("mmutf8fix: program error, non-handled param \'%s\'\n",__s1);
              }
            }
          }
        }
      }
    }
    else {
      puVar4 = (undefined2 *)0x0;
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
    if (puVar4 != (undefined2 *)0x0) {
      FUN_00100f6c(puVar4);
    }
  }
  cnfparamvalsDestruct(lVar3,&DAT_00112120);
  return iVar1;
}

