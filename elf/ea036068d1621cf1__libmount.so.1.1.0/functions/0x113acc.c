// 功能：功能未能确认；可见对 strlen、mnt_optstr_next_option 的调用。
// rea decompile_all
// name: mnt_match_options
// address: 0x113acc
// body: available
// range: 0x113acc-0x113c57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 mnt_match_options(long param_1,char *param_2)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  char *__dest;
  undefined4 uVar5;
  char *local_38;
  char *local_30;
  char *local_28;
  size_t local_20;
  size_t local_18;
  char *local_10;
  size_t local_8;
  
  local_20 = 0;
  local_18 = 0;
  if (param_2 == (char *)0x0 && param_1 == 0) {
    uVar5 = 1;
  }
  else {
    if (param_2 != (char *)0x0) {
      local_30 = param_2;
      sVar4 = strlen(param_2);
      __dest = malloc(sVar4 + 1);
      if (__dest != (char *)0x0) {
        do {
          iVar3 = mnt_optstr_next_option(&local_30,&local_38,&local_20,&local_28,&local_18);
          sVar4 = local_20;
          pcVar2 = local_38;
          if (iVar3 != 0) {
            uVar5 = 1;
            goto LAB_00113c44;
          }
          if (*local_38 == '+') {
            local_38 = local_38 + 1;
            local_20 = local_20 - 1;
LAB_00113b9c:
            bVar1 = false;
          }
          else {
            iVar3 = strncmp(local_38,"no",2);
            if (iVar3 != 0) goto LAB_00113b9c;
            bVar1 = false;
            if (pcVar2 + 2 != (char *)0x0) {
              local_20 = sVar4 - 2;
              bVar1 = true;
              local_38 = pcVar2 + 2;
            }
          }
          sVar4 = local_20;
          strncpy(__dest,local_38,local_20);
          __dest[sVar4] = '\0';
          iVar3 = mnt_optstr_get_option(param_1,__dest,&local_10,&local_8);
          if (iVar3 == 0) {
            if ((local_18 == 0) ||
               ((local_18 == local_8 && (iVar3 = strncmp(local_28,local_10,local_18), iVar3 == 0))))
            {
              bVar1 = (bool)(bVar1 ^ 1);
            }
          }
          else if (iVar3 != 1) {
            uVar5 = 0;
            goto LAB_00113c44;
          }
        } while (bVar1);
        uVar5 = 0;
LAB_00113c44:
        free(__dest);
        return uVar5;
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}

