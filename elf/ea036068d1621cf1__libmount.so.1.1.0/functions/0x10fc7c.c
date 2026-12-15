// 功能：功能未能确认；可见对 calloc、mnt_fs_get_source 的调用。
// rea decompile_all
// name: mnt_fs_to_mntent
// address: 0x10fc7c
// body: available
// range: 0x10fc7c-0x10fdb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int mnt_fs_to_mntent(long param_1,undefined8 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int *piVar4;
  long lVar5;
  char *pcVar6;
  long *plVar7;
  
  if (param_1 == 0 || param_2 == (undefined8 *)0x0) {
    return -0x16;
  }
  plVar7 = (long *)*param_2;
  if ((plVar7 == (long *)0x0) && (plVar7 = calloc(1,0x28), plVar7 == (long *)0x0)) {
    return -0xc;
  }
  uVar3 = mnt_fs_get_source(param_1);
  iVar1 = FUN_0010e3b4(plVar7,uVar3);
  if (iVar1 == 0) {
    uVar3 = mnt_fs_get_target(param_1);
    iVar1 = FUN_0010e3b4(plVar7 + 1,uVar3);
    if (iVar1 == 0) {
      uVar3 = mnt_fs_get_fstype(param_1);
      iVar1 = FUN_0010e3b4(plVar7 + 2,uVar3);
      if (iVar1 == 0) {
        piVar4 = __errno_location();
        *piVar4 = 0;
        lVar5 = mnt_fs_strdup_options(param_1);
        plVar7[3] = lVar5;
        if ((lVar5 != 0) || (*piVar4 == 0)) {
          uVar2 = mnt_fs_get_freq(param_1);
          *(undefined4 *)(plVar7 + 4) = uVar2;
          uVar2 = mnt_fs_get_passno(param_1);
          *(undefined4 *)((long)plVar7 + 0x24) = uVar2;
          if (*plVar7 == 0) {
            pcVar6 = strdup("none");
            *plVar7 = (long)pcVar6;
            if (pcVar6 == (char *)0x0) goto LAB_0010fd3c;
          }
          *param_2 = plVar7;
          return 0;
        }
        iVar1 = -*piVar4;
      }
    }
  }
LAB_0010fd3c:
  if ((long *)*param_2 != plVar7) {
    mnt_free_mntent(plVar7);
  }
  return iVar1;
}

