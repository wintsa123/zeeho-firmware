// 功能：功能未能确认；可见对 sk_num、sk_value 的调用。
// rea decompile_all
// name: FUN_002b58c4
// address: 0x2b58c4
// body: available
// range: 0x2b58c4-0x2b5977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b58c4(undefined4 param_1,_STACK *param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  int iVar2;
  void *pvVar3;
  size_t sVar4;
  int iVar5;
  char *__s;
  long local_8;
  
  iVar5 = 0;
  do {
    do {
      iVar2 = sk_num(param_2);
      if (iVar2 <= iVar5) {
        return;
      }
      pvVar3 = sk_value(param_2,iVar5);
      iVar5 = iVar5 + 1;
      (**(code **)((long)pvVar3 + 0x60))(pvVar3,&local_8,0,param_1);
      lVar1 = local_8;
    } while (local_8 == 0);
    __s = *(char **)(local_8 + 0x10);
    sVar4 = strlen(__s);
  } while (((int)sVar4 != *(int *)(param_4 + 3)) ||
          (iVar2 = strncasecmp(__s,(char *)param_4[2],(long)(int)sVar4), iVar2 != 0));
  *param_4 = pvVar3;
  param_4[1] = lVar1;
  return;
}

