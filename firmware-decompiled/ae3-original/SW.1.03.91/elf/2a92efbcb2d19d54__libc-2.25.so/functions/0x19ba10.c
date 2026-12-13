// 功能：功能未能确认；可见对 strcmp、memcpy 的调用。
// rea decompile_all
// name: __merge_grp
// address: 0x19ba10
// body: available
// range: 0x19ba10-0x19bc6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
__merge_grp(undefined8 *param_1,long param_2,long param_3,ulong param_4,undefined8 *param_5,
           undefined8 param_6)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  size_t __size;
  void *__dest;
  size_t sVar4;
  void *pvVar5;
  ulong uVar6;
  long lVar7;
  char *__s;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if ((*(int *)(param_5 + 2) == *(int *)(param_1 + 2)) &&
     (iVar1 = strcmp((char *)*param_5,(char *)*param_1), iVar1 == 0)) {
    __s = *(char **)param_5[3];
    lVar7 = *(long *)(param_3 + -8);
    if (__s == (char *)0x0) {
      lVar3 = lVar7;
    }
    else {
      lVar3 = 0;
      do {
        lVar3 = lVar3 + 1;
      } while (((long *)param_5[3])[lVar3] != 0);
      lVar3 = lVar7 + lVar3;
    }
    __size = (lVar3 + 1) * 8;
    __dest = malloc(__size);
    uVar2 = 0xc;
    if (__dest != (void *)0x0) {
      uVar6 = ((param_3 - param_2) + lVar7 * -8) - 0x10;
      memcpy(__dest,(void *)param_1[3],lVar7 * 8);
      if (__s != (char *)0x0) {
        lVar3 = 0;
        do {
          sVar4 = strlen(__s);
          pvVar5 = (void *)(param_2 + uVar6);
          uVar6 = sVar4 + 1 + uVar6;
          if (param_4 < uVar6) {
            free(__dest);
            return 0x22;
          }
          memcpy(pvVar5,__s,sVar4 + 1);
          *(void **)((long)__dest + lVar3 * 8 + lVar7 * 8) = pvVar5;
          lVar3 = lVar3 + 1;
          __s = *(char **)(param_5[3] + lVar3 * 8);
        } while (__s != (char *)0x0);
      }
      pvVar5 = (void *)(param_2 + uVar6);
      *(undefined8 *)((long)__dest + (__size - 8)) = 0;
      if (((ulong)pvVar5 & 7) != 0) {
        uVar6 = (uVar6 + 8) - ((ulong)pvVar5 & 7);
        pvVar5 = (void *)(param_2 + uVar6);
      }
      param_1[3] = pvVar5;
      if (param_4 < __size + uVar6) {
        free(__dest);
        uVar2 = 0x22;
      }
      else {
        memcpy(pvVar5,__dest,__size);
        free(__dest);
        local_20 = *param_1;
        uStack_18 = param_1[1];
        local_10 = param_1[2];
        uStack_8 = param_1[3];
        uVar2 = __copy_grp(&local_20,param_4,param_5,param_6,0);
      }
    }
  }
  else {
    local_20 = *param_1;
    uStack_18 = param_1[1];
    local_10 = param_1[2];
    uStack_8 = param_1[3];
    uVar2 = __copy_grp(&local_20,param_4,param_5,param_6,0);
  }
  return uVar2;
}

