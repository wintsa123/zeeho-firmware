// 功能：功能未能确认；可见对 mnt_get_builtin_optmap、mnt_optstr_next_option 的调用。
// rea decompile_all
// name: mnt_optstr_get_flags
// address: 0x11312c
// body: available
// range: 0x11312c-0x1132c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 mnt_optstr_get_flags(long param_1,ulong *param_2,long param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  undefined8 uVar7;
  ulong uVar8;
  int iVar9;
  undefined8 local_38;
  long local_30;
  undefined8 local_28;
  long local_20;
  undefined8 *local_18;
  long local_10;
  long local_8;
  
  local_28 = 0;
  local_20 = 0;
  if ((param_1 == 0 || param_2 == (ulong *)0x0) || (param_3 == 0)) {
    uVar7 = 0xffffffea;
  }
  else {
    local_30 = param_1;
    local_10 = param_3;
    lVar4 = mnt_get_builtin_optmap(1);
    if (param_3 == lVar4) {
      iVar9 = 2;
      local_8 = mnt_get_builtin_optmap(2);
    }
    else {
      iVar9 = 1;
    }
LAB_00113230:
    iVar3 = mnt_optstr_next_option(&local_30,&local_38,&local_28,0,&local_20);
    if (iVar3 == 0) {
      lVar5 = FUN_0011209c(&local_10,iVar9,local_38,local_28,&local_18);
      puVar2 = local_18;
      lVar4 = local_20;
      if ((((lVar5 != 0) && (local_18 != (undefined8 *)0x0)) &&
          (uVar1 = *(uint *)(local_18 + 1), uVar1 != 0)) &&
         (((local_20 == 0 || ((char *)*local_18 == (char *)0x0)) ||
          ((pcVar6 = strchr((char *)*local_18,0x3d), pcVar6 != (char *)0x0 ||
           ((*(uint *)((long)puVar2 + 0xc) >> 3 & 1) != 0)))))) {
        if (param_3 == lVar5) {
          uVar8 = (long)(int)~uVar1 & *param_2;
          if ((*(uint *)((long)puVar2 + 0xc) & 2) == 0) {
            uVar8 = (long)(int)uVar1 | *param_2;
          }
          *param_2 = uVar8;
        }
        else if (((iVar9 == 2) && (local_8 == lVar5)) &&
                ((lVar4 == 0 && ((*(uint *)((long)puVar2 + 0xc) >> 1 & 1) == 0)))) {
          if ((uVar1 & 0x60) == 0) {
            if ((uVar1 & 0x18) == 0) goto LAB_00113230;
            uVar8 = *param_2 | 0xe;
          }
          else {
            uVar8 = *param_2 | 6;
          }
          *param_2 = uVar8;
        }
      }
      goto LAB_00113230;
    }
    uVar7 = 0;
  }
  return uVar7;
}

