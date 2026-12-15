// 功能：功能未能确认；可见对 nvlstGetParams、calloc 的调用。
// rea decompile_all
// name: FUN_0044218c
// address: 0x44218c
// body: available
// range: 0x44218c-0x442383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0044218c(undefined8 param_1,undefined8 param_2,undefined8 *param_3,long *param_4)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  
  *param_4 = 0;
  lVar2 = nvlstGetParams(param_2,&DAT_004892c8,0);
  if (lVar2 == 0) {
    piVar3 = (int *)0x0;
    iVar1 = -0x8a3;
  }
  else {
    piVar3 = calloc(1,0xc0);
    if (piVar3 == (int *)0x0) {
      iVar1 = -6;
    }
    else {
      *piVar3 = 0;
      piVar3[0x2e] = 0;
      piVar3[0x2f] = 0;
      iVar1 = OMSRconstruct(param_4,1);
      if (iVar1 == 0) {
        for (lVar7 = 0; (int)lVar7 < (int)(uint)DAT_004892ca; lVar7 = lVar7 + 1) {
          lVar6 = lVar7 * 0x18;
          if (*(char *)(lVar2 + lVar6 + 0x10) != '\0') {
            pcVar4 = *(char **)(PTR_PTR_004892d0 + lVar7 * 0x10);
            iVar1 = strcmp(pcVar4,"users");
            if (iVar1 == 0) {
              iVar1 = es_strbufcmp(*(undefined8 *)(lVar2 + lVar6),"*",1);
              if (iVar1 == 0) {
                *piVar3 = 1;
              }
              else {
                FUN_00441b2c(piVar3,*(undefined8 *)(lVar2 + lVar6));
              }
            }
            else {
              iVar1 = strcmp(pcVar4,"template");
              if (iVar1 == 0) {
                uVar5 = es_str2cstr(*(undefined8 *)(lVar2 + lVar6),0);
                *(undefined8 *)(piVar3 + 0x2e) = uVar5;
              }
              else {
                dbgprintf("omusrmsg: program error, non-handled param \'%s\'\n",pcVar4);
              }
            }
          }
        }
        pcVar4 = *(char **)(piVar3 + 0x2e);
        lVar7 = *param_4;
        if ((pcVar4 == (char *)0x0) && (pcVar4 = " StdUsrMsgFmt", *piVar3 != 0)) {
          pcVar4 = " WallFmt";
        }
        pcVar4 = strdup(pcVar4);
        iVar1 = OMSRsetEntry(lVar7,0,pcVar4,0);
      }
    }
  }
  if (iVar1 == 0 || iVar1 == -0x7d7) {
    *param_3 = piVar3;
  }
  else {
    if (*param_4 != 0) {
      OMSRdestruct();
      *param_4 = 0;
    }
    if (piVar3 != (int *)0x0) {
      FUN_00441d78(piVar3);
    }
  }
  cnfparamvalsDestruct(lVar2,&DAT_004892c8);
  return iVar1;
}

