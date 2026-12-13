// 功能：功能未能确认；可见对 mnt_fs_get_srcpath、mnt_context_switch_target_ns 的调用。
// rea decompile_all
// name: FUN_00120b1c
// address: 0x120b1c
// body: available
// range: 0x120b1c-0x120c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00120b1c(long param_1,undefined8 *param_2)

{
  FILE *param0;
  int iVar1;
  undefined4 uVar2;
  __pid_t param2;
  char *pcVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  int local_4;
  
  pcVar3 = (char *)mnt_fs_get_srcpath(*(undefined8 *)(param_1 + 0x18));
  *param_2 = 0;
  if (pcVar3 == (char *)0x0) {
    return 0;
  }
  lVar4 = mnt_context_switch_target_ns(param_1);
  if (lVar4 == 0) {
    return 0xffffec6f;
  }
  iVar1 = access(pcVar3,0);
  param0 = _stderr;
  if (iVar1 == 0) {
    lVar5 = mnt_context_get_cache(param_1);
    local_4 = 0;
    pcVar3 = (char *)mnt_get_fstype(pcVar3,&local_4,lVar5);
    *param_2 = pcVar3;
    if ((lVar5 != 0) && (pcVar3 != (char *)0x0)) {
      pcVar3 = strdup(pcVar3);
      *param_2 = pcVar3;
    }
    uVar2 = 0;
    if (local_4 != 0) {
      uVar2 = 0xffffec72;
    }
  }
  else {
    if ((DAT_00154eac >> 9 & 1) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
      FUN_0011d59c(param_1,"access(%s) failed [%m]",pcVar3);
    }
    pcVar6 = strchr(pcVar3,0x3a);
    if (pcVar6 == (char *)0x0) {
      iVar1 = strncmp(pcVar3,"//",2);
      if (iVar1 == 0) {
        pcVar3 = strdup("cifs");
        *param_2 = pcVar3;
        uVar2 = 0;
        goto LAB_00120bcc;
      }
    }
    else {
      pcVar3 = strdup("nfs");
      *param_2 = pcVar3;
    }
    uVar2 = 0;
  }
LAB_00120bcc:
  lVar4 = mnt_context_switch_ns(param_1,lVar4);
  if (lVar4 == 0) {
    return 0xffffec6f;
  }
  return uVar2;
}

