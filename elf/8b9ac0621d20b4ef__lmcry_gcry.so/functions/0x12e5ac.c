// 功能：功能未能确认；可见对 modGetName、dbgprintf 的调用。
// rea decompile_all
// name: readyModForCnf
// address: 0x12e5ac
// body: available
// range: 0x12e5ac-0x12e6e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int readyModForCnf(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  int iVar2;
  undefined8 *__ptr;
  undefined8 uVar3;
  char *__s1;
  code *pcVar4;
  long lVar5;
  long *plVar6;
  
  lVar1 = loadConf;
  if (loadConf != 0) {
    plVar6 = *(long **)(loadConf + 0x10);
    if (plVar6 == (long *)0x0) {
LAB_0012e5ec:
      __ptr = malloc(0x20);
      if (__ptr == (undefined8 *)0x0) {
        return -6;
      }
      pcVar4 = *(code **)(param_1 + 0x88);
      *__ptr = 0;
      __ptr[1] = param_1;
      *(undefined1 *)(__ptr + 3) = 1;
      if (pcVar4 != (code *)0x0) {
        iVar2 = (*pcVar4)(__ptr + 2,lVar1);
        if (iVar2 != 0) {
          free(__ptr);
          return iVar2;
        }
      }
      *param_3 = plVar6;
      *param_2 = __ptr;
    }
    else {
      while (lVar5 = plVar6[1], lVar5 != param_1) {
        if ((long *)*plVar6 == (long *)0x0) goto LAB_0012e5ec;
        plVar6 = (long *)*plVar6;
      }
      if (Debug != 0) {
        uVar3 = modGetName(param_1);
        dbgprintf("module \'%s\' already in this config\n",uVar3);
      }
      __s1 = (char *)modGetName(lVar5);
      iVar2 = strncmp(__s1,"builtin:",8);
      pcVar4 = DAT_0016bae0;
      if (iVar2 != 0) {
        uVar3 = modGetName(lVar5);
        (*pcVar4)(0,0xfffff753,"module \'%s\' already in this config, cannot be added\n",uVar3);
        return -0x8ad;
      }
    }
  }
  return 0;
}

