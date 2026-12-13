// 功能：功能未能确认；可见对 getpid、mnt_get_builtin_optmap 的调用。
// rea decompile_all
// name: mnt_optstr_apply_flags
// address: 0x1132c8
// body: available
// range: 0x1132c8-0x11369b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint mnt_optstr_apply_flags(undefined8 *param_1,ulong param_2,undefined8 *param_3)

{
  FILE *pFVar1;
  long lVar2;
  __pid_t _Var3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  long lVar7;
  char *pcVar8;
  char *pcVar9;
  undefined8 *local_38;
  char *local_30;
  char *local_28;
  long local_20;
  long local_18;
  long local_10;
  undefined8 *local_8;
  
  pFVar1 = _stderr;
  local_18 = 0;
  local_10 = 0;
  if (param_1 == (undefined8 *)0x0 || param_3 == (undefined8 *)0x0) {
    uVar5 = 0xffffffea;
  }
  else {
    if ((DAT_00154eac >> 9 & 1) != 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
      FUN_00112238("applying 0x%08lu flags to \'%s\'",param_2,*param_1);
    }
    local_28 = (char *)*param_1;
    local_38 = param_3;
    puVar6 = (undefined8 *)mnt_get_builtin_optmap(1);
    pcVar9 = local_28;
    if (param_3 == puVar6) {
      pcVar8 = "rw";
      if ((param_2 & 1) != 0) {
        pcVar8 = "ro";
      }
      if ((local_28 == (char *)0x0) ||
         (((iVar4 = strncmp(local_28,"rw",2), iVar4 != 0 &&
           (iVar4 = strncmp(pcVar9,"ro",2), iVar4 != 0)) || (pcVar9[2] != ',' && pcVar9[2] != '\0'))
         )) {
        uVar5 = mnt_optstr_prepend_option(param_1,pcVar8,0);
        if (uVar5 != 0) {
LAB_00113598:
          pFVar1 = _stderr;
          if ((DAT_00154eac >> 9 & 1) == 0) {
            return uVar5;
          }
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
          FUN_00112238("failed to apply flags [rc=%d]",uVar5);
          return uVar5;
        }
        local_28 = (char *)*param_1;
      }
      else {
        *(undefined2 *)pcVar9 = *(undefined2 *)pcVar8;
      }
      param_2 = param_2 & 0xfffffffffffffffe;
      pcVar9 = local_28 + 2;
      if (local_28[2] == ',') {
        pcVar9 = local_28 + 3;
      }
    }
    local_28 = pcVar9;
    if ((local_28 != (char *)0x0) && (*local_28 != '\0')) {
      while (iVar4 = mnt_optstr_next_option(&local_28,&local_30,&local_18,&local_20,&local_10),
            iVar4 == 0) {
        lVar7 = FUN_0011209c(&local_38,1,local_30,local_18,&local_8);
        puVar6 = local_8;
        lVar2 = local_10;
        if (((lVar7 != 0) && (local_8 != (undefined8 *)0x0)) &&
           ((iVar4 = *(int *)(local_8 + 1), iVar4 != 0 &&
            ((((local_10 == 0 || ((char *)*local_8 == (char *)0x0)) ||
              (pcVar9 = strchr((char *)*local_8,0x3d), pcVar9 != (char *)0x0)) ||
             ((*(uint *)((long)puVar6 + 0xc) >> 3 & 1) != 0)))))) {
          if (((iVar4 == 1) || ((*(uint *)((long)puVar6 + 0xc) >> 1 & 1) != 0)) ||
             (((long)iVar4 & (param_2 ^ 0xffffffffffffffff)) != 0)) {
            if (local_20 == 0) {
              pcVar9 = local_30 + local_18;
            }
            else {
              pcVar9 = (char *)(local_20 + lVar2);
            }
            local_28 = local_30;
            uVar5 = FUN_00112a70(param_1,local_30,pcVar9);
            if (uVar5 != 0) goto LAB_00113598;
          }
          if (((*(uint *)((long)local_8 + 0xc) >> 1 & 1) == 0) &&
             (param_2 = param_2 & (long)(int)~*(uint *)(local_8 + 1),
             (*(uint *)(local_8 + 1) >> 0xe & 1) != 0)) {
            param_2 = param_2 | 0x4000;
          }
        }
      }
    }
    puVar6 = (undefined8 *)(param_2 & 0xffffffffffffbfff);
    while ((pFVar1 = _stderr, puVar6 != (undefined8 *)0x0 &&
           (pcVar9 = (char *)*param_3, pcVar9 != (char *)0x0))) {
      if (((*(uint *)((long)param_3 + 0xc) >> 1 & 1) == 0) &&
         ((*(int *)(param_3 + 1) != 0 &&
          (((long)*(int *)(param_3 + 1) & (param_2 ^ 0xffffffffffffffff)) == 0)))) {
        pcVar8 = strchr(pcVar9,0x3d);
        if (pcVar8 == (char *)0x0) {
          mnt_optstr_append_option(param_1,pcVar9,0);
        }
        else if ((pcVar9 < pcVar8) && (pcVar8[-1] == '[')) {
          pcVar9 = strndup(pcVar9,(size_t)(pcVar8 + (-1 - (long)pcVar9)));
          if (pcVar9 == (char *)0x0) {
            uVar5 = 0xfffffff4;
            goto LAB_00113598;
          }
          mnt_optstr_append_option(param_1,pcVar9,0);
          free(pcVar9);
        }
      }
      param_3 = param_3 + 2;
      puVar6 = param_3;
    }
    uVar5 = DAT_00154eac & 0x200;
    if ((DAT_00154eac >> 9 & 1) != 0) {
      uVar5 = 0;
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
      FUN_00112238("new optstr \'%s\'",*param_1);
    }
  }
  return uVar5;
}

