// 功能：功能未能确认；可见查找字符串中的字符、计算字符串长度的操作。
// rea decompile_all
// name: FUN_004057c0
// address: 0x4057c0
// body: available
// range: 0x4057c0-0x4058ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004057c0(long *param_1,uint *param_2,char *param_3)

{
  uint uVar1;
  long lVar2;
  char *pcVar3;
  size_t __n;
  size_t __n_00;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  char *__ptr;
  undefined1 auStack_8 [8];
  
  if ((*param_3 == '\"') || ((*param_3 == 'P' && (param_3[1] == '\"')))) {
    param_3 = (char *)FUN_00427454(param_3,auStack_8);
    if (param_3 == (char *)0x0) {
      return 0xffffffff;
    }
    __ptr = param_3;
  }
  else {
    __ptr = (char *)0x0;
  }
  pcVar3 = strchr(param_3,0x3a);
  if (pcVar3 != (char *)0x0) {
    *pcVar3 = '\0';
    __n = strlen(param_3);
    if (__n - 2 < 2) {
      __n_00 = strlen(pcVar3 + 1);
      if ((__n_00 < 0xfd) && (lVar4 = FUN_00407304(*param_1,*param_2 + 1,0x100), lVar4 != 0)) {
        uVar1 = *param_2;
        *param_1 = lVar4;
        lVar2 = (ulong)uVar1 * 0x100;
        pvVar5 = (void *)(lVar4 + lVar2);
        *param_2 = uVar1 + 1;
        uVar6 = 0;
        *(undefined2 *)(lVar4 + lVar2) = 0;
        *(undefined1 *)((long)pvVar5 + 2) = 0;
        pvVar5 = memcpy(pvVar5,param_3,__n);
        *(char *)((long)pvVar5 + 3) = (char)__n_00;
        memcpy((void *)((long)pvVar5 + 4),pcVar3 + 1,__n_00);
        goto LAB_00405834;
      }
    }
  }
  uVar6 = 0xffffffff;
LAB_00405834:
  free(__ptr);
  return uVar6;
}

