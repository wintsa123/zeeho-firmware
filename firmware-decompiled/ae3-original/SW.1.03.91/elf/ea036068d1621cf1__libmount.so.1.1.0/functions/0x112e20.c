// 功能：功能未能确认；可见对 mnt_get_builtin_optmap、mnt_optstr_next_option 的调用。
// rea decompile_all
// name: mnt_split_optstr
// address: 0x112e20
// body: available
// range: 0x112e20-0x11300f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int mnt_split_optstr(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                    uint param_5,uint param_6)

{
  long lVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  undefined8 *puVar5;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_30;
  undefined8 local_28;
  long local_20;
  undefined8 *local_18;
  long local_10;
  long local_8;
  
  if (param_1 == 0) {
    iVar2 = -0x16;
  }
  else {
    local_30 = param_1;
    local_10 = mnt_get_builtin_optmap(1);
    local_8 = mnt_get_builtin_optmap(2);
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = 0;
    }
    if (param_4 != (undefined8 *)0x0) {
      *param_4 = 0;
    }
    if (param_2 != (undefined8 *)0x0) {
      *param_2 = 0;
    }
LAB_00112ea0:
    do {
      do {
        iVar2 = mnt_optstr_next_option(&local_30,&local_40,&local_28,&uStack_38,&local_20);
        if (iVar2 != 0) {
          return 0;
        }
        local_18 = (undefined8 *)0x0;
        lVar3 = FUN_0011209c(&local_10,2,local_40,local_28);
        puVar5 = local_18;
        lVar1 = local_20;
      } while ((local_18 != (undefined8 *)0x0) && (*(int *)(local_18 + 1) == 0));
      if (local_20 == 0) {
        if (local_18 == (undefined8 *)0x0) goto LAB_00112fb4;
LAB_00112f24:
        if (lVar3 == 0) goto LAB_00112fb4;
        if ((local_10 == lVar3) && (param_3 != (undefined8 *)0x0)) {
          if ((param_6 != 0) && ((param_6 & *(uint *)((long)puVar5 + 0xc)) != 0)) goto LAB_00112ea0;
          puVar5 = param_3;
        }
        else {
          if ((local_8 != lVar3) || (param_2 == (undefined8 *)0x0)) goto LAB_00112fb4;
          if ((param_5 != 0) && ((param_5 & *(uint *)((long)puVar5 + 0xc)) != 0)) goto LAB_00112ea0;
          puVar5 = param_2;
        }
      }
      else {
        if (local_18 != (undefined8 *)0x0) {
          if ((((char *)*local_18 == (char *)0x0) ||
              (pcVar4 = strchr((char *)*local_18,0x3d), pcVar4 != (char *)0x0)) ||
             ((*(uint *)((long)puVar5 + 0xc) >> 3 & 1) != 0)) goto LAB_00112f24;
          lVar3 = 0;
        }
LAB_00112fb4:
        if (lVar3 != 0 || param_4 == (undefined8 *)0x0) goto LAB_00112ea0;
        puVar5 = param_4;
      }
      iVar2 = FUN_001124a4(puVar5,local_40,local_28,uStack_38,lVar1);
    } while (iVar2 == 0);
    if (param_3 != (undefined8 *)0x0) {
      free((void *)*param_3);
      *param_3 = 0;
    }
    if (param_4 != (undefined8 *)0x0) {
      free((void *)*param_4);
      *param_4 = 0;
    }
    if (param_2 != (undefined8 *)0x0) {
      free((void *)*param_2);
      *param_2 = 0;
    }
  }
  return iVar2;
}

