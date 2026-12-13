// 功能：功能未能确认；可见对 nvlstGetParams、OMSRconstruct 的调用。
// rea decompile_all
// name: FUN_004480c8
// address: 0x4480c8
// body: available
// range: 0x4480c8-0x44828b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004480c8(undefined8 param_1,undefined8 param_2,undefined8 *param_3,long *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 *local_8;
  
  *param_4 = 0;
  local_8 = (undefined8 *)0x0;
  lVar3 = nvlstGetParams(param_2,&DAT_00489e78,0);
  if (lVar3 == 0) {
    iVar2 = -0x8a3;
  }
  else {
    iVar2 = FUN_00447e0c(&local_8);
    if (iVar2 == 0) {
      local_8[1] = 0;
      iVar2 = OMSRconstruct(param_4,1);
      if (iVar2 == 0) {
        for (lVar6 = 0; (int)lVar6 < (int)(uint)DAT_00489e7a; lVar6 = lVar6 + 1) {
          lVar7 = lVar6 * 0x18;
          if (*(char *)(lVar3 + lVar7 + 0x10) != '\0') {
            pcVar4 = *(char **)(PTR_PTR_00489e80 + lVar6 * 0x10);
            iVar2 = strcmp(pcVar4,"pipe");
            puVar1 = local_8;
            if (iVar2 == 0) {
              uVar5 = es_str2cstr(*(undefined8 *)(lVar3 + lVar7),0);
              *puVar1 = uVar5;
            }
            else {
              iVar2 = strcmp(pcVar4,"template");
              puVar1 = local_8;
              if (iVar2 == 0) {
                uVar5 = es_str2cstr(*(undefined8 *)(lVar3 + lVar7),0);
                puVar1[1] = uVar5;
              }
              else {
                dbgprintf("ompipe: program error, non-handled param \'%s\'\n",pcVar4);
              }
            }
          }
        }
        lVar6 = *param_4;
        pcVar4 = (char *)local_8[1];
        if (pcVar4 == (char *)0x0) {
          pcVar4 = "RSYSLOG_FileFormat";
        }
        pcVar4 = strdup(pcVar4);
        iVar2 = OMSRsetEntry(lVar6,0,pcVar4,0);
      }
    }
  }
  if (iVar2 == 0 || iVar2 == -0x7d7) {
    *param_3 = local_8;
  }
  else {
    if (*param_4 != 0) {
      OMSRdestruct();
      *param_4 = 0;
    }
    if (local_8 != (undefined8 *)0x0) {
      FUN_00448080();
    }
  }
  cnfparamvalsDestruct(lVar3,&DAT_00489e78);
  return iVar2;
}

