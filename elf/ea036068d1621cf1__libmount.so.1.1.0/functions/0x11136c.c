// 功能：功能未能确认；可见对 strlen、snprintf 的调用。
// rea decompile_all
// name: mnt_new_lock
// address: 0x11136c
// body: available
// range: 0x11136c-0x111493 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * mnt_new_lock(char *param_1,__pid_t param_2)

{
  FILE *param0;
  int iVar1;
  __pid_t param2;
  size_t sVar2;
  char *__s;
  undefined8 *puVar3;
  char *local_8;
  
  local_8 = (char *)0x0;
  if (param_1 != (char *)0x0) {
    sVar2 = strlen(param_1);
    __s = malloc(sVar2 + 6);
    if (__s != (char *)0x0) {
      snprintf(__s,sVar2 + 6,"%s~",param_1);
      if (param_2 == 0) {
        param_2 = getpid();
      }
      iVar1 = asprintf(&local_8,"%s~.%d",param_1,param_2);
      if (iVar1 == -1) {
        local_8 = (char *)0x0;
      }
      else {
        puVar3 = calloc(1,0x98);
        if (puVar3 != (undefined8 *)0x0) {
          *puVar3 = __s;
          puVar3[1] = local_8;
          *(undefined4 *)(puVar3 + 2) = 0xffffffff;
          param0 = _stderr;
          if ((DAT_00154eac >> 4 & 1) == 0) {
            return puVar3;
          }
          param2 = getpid();
          fprintf(param0,"%d: %s: %8s: ",param2,"libmount","LOCKS");
          FUN_00111220(puVar3,"alloc: default linkfile=%s, lockfile=%s",local_8,__s);
          return puVar3;
        }
      }
    }
    free(__s);
    free(local_8);
  }
  return (undefined8 *)0x0;
}

