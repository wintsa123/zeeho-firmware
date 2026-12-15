// 功能：功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。
// rea decompile_all
// name: FUN_00445904
// address: 0x445904
// body: available
// range: 0x445904-0x445b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00445904(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  char *__s1;
  long lVar6;
  
  lVar3 = nvlstGetParams(param_1,&DAT_00489b50,0);
  if (lVar3 == 0) {
    (*DAT_00489ac0)(0,0xfffff75d,"error processing module config parameters [module(...)]");
    uVar4 = 0xfffff75d;
  }
  else {
    if (Debug != 0) {
      dbgprintf("module (global) param blk for omfile:\n");
      cnfparamsPrint(&DAT_00489b50,lVar3);
    }
    for (lVar6 = 0; (int)lVar6 < (int)(uint)DAT_00489b52; lVar6 = lVar6 + 1) {
      lVar5 = lVar6 * 0x18;
      if (*(char *)(lVar3 + lVar5 + 0x10) != '\0') {
        __s1 = *(char **)(PTR_PTR_00489b58 + lVar6 * 0x10);
        iVar2 = strcmp(__s1,"template");
        lVar1 = DAT_0048b760;
        if (iVar2 == 0) {
          uVar4 = es_str2cstr(*(undefined8 *)(lVar3 + lVar5),0);
          *(undefined8 *)(lVar1 + 8) = uVar4;
          if (pszFileDfltTplName != 0) {
            (*DAT_00489ac0)(0,0xfffff754,
                            "omfile: warning: default template was already set via legacy directive - may lead to inconsistent results."
                           );
          }
        }
        else {
          iVar2 = strcmp(__s1,"dircreatemode");
          if (iVar2 == 0) {
            *(int *)(DAT_0048b760 + 0x14) = (int)*(undefined8 *)(lVar3 + lVar5);
          }
          else {
            iVar2 = strcmp(__s1,"filecreatemode");
            if (iVar2 == 0) {
              *(int *)(DAT_0048b760 + 0x10) = (int)*(undefined8 *)(lVar3 + lVar5);
            }
            else {
              iVar2 = strcmp(__s1,"dirowner");
              if ((iVar2 == 0) || (iVar2 = strcmp(__s1,"dirownernum"), iVar2 == 0)) {
                *(int *)(DAT_0048b760 + 0x1c) = (int)*(undefined8 *)(lVar3 + lVar5);
              }
              else {
                iVar2 = strcmp(__s1,"dirgroup");
                if ((iVar2 == 0) || (iVar2 = strcmp(__s1,"dirgroupnum"), iVar2 == 0)) {
                  *(int *)(DAT_0048b760 + 0x24) = (int)*(undefined8 *)(lVar3 + lVar5);
                }
                else {
                  iVar2 = strcmp(__s1,"fileowner");
                  if ((iVar2 == 0) || (iVar2 = strcmp(__s1,"fileownernum"), iVar2 == 0)) {
                    *(int *)(DAT_0048b760 + 0x18) = (int)*(undefined8 *)(lVar3 + lVar5);
                  }
                  else {
                    iVar2 = strcmp(__s1,"filegroup");
                    if ((iVar2 == 0) || (iVar2 = strcmp(__s1,"filegroupnum"), iVar2 == 0)) {
                      *(int *)(DAT_0048b760 + 0x20) = (int)*(undefined8 *)(lVar3 + lVar5);
                    }
                    else {
                      dbgprintf("omfile: program error, non-handled param \'%s\' in beginCnfLoad\n",
                                __s1);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    cnfparamvalsDestruct(lVar3,&DAT_00489b50);
    uVar4 = 0;
  }
  return uVar4;
}

