// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: __copy_grp
// address: 0x19b7d8
// body: available
// range: 0x19b7d8-0x19ba0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
__copy_grp(undefined8 *param_1,ulong param_2,undefined8 *param_3,void *param_4,long *param_5)

{
  size_t sVar1;
  size_t sVar2;
  long lVar3;
  void *pvVar4;
  long lVar5;
  char *pcVar6;
  char *__s;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  size_t local_18;
  void *local_8;
  
  pcVar6 = (char *)*param_1;
  plVar8 = (long *)param_1[3];
  *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_1 + 2);
  __s = (char *)param_1[1];
  sVar1 = strlen(pcVar6);
  sVar1 = sVar1 + 1;
  if (sVar1 <= param_2) {
    memcpy(param_4,pcVar6,sVar1);
    *param_3 = param_4;
    sVar2 = strlen(__s);
    uVar9 = sVar1 + sVar2 + 1;
    if (uVar9 <= param_2) {
      memcpy((void *)((long)param_4 + sVar1),__s,sVar2 + 1);
      param_3[1] = (void *)((long)param_4 + sVar1);
      pcVar6 = (char *)*plVar8;
      if (pcVar6 == (char *)0x0) {
        local_8 = malloc(8);
        if (local_8 == (void *)0x0) {
          return 0xc;
        }
        lVar7 = 0;
        lVar5 = 0;
        local_18 = 8;
      }
      else {
        lVar3 = 0;
        while (lVar7 = lVar3 + 1, plVar8[lVar7] != 0) {
          lVar3 = lVar7;
        }
        lVar5 = 0;
        local_18 = (lVar3 + 2) * 8;
        local_8 = malloc(local_18);
        if (local_8 == (void *)0x0) {
          return 0xc;
        }
        do {
          sVar1 = strlen(pcVar6);
          pvVar4 = (void *)((long)param_4 + uVar9);
          uVar9 = sVar1 + 1 + uVar9;
          if (param_2 < uVar9) {
            free(local_8);
            return 0x22;
          }
          memcpy(pvVar4,pcVar6,sVar1 + 1);
          *(void **)((long)local_8 + lVar5) = pvVar4;
          lVar5 = lVar5 + 8;
          pcVar6 = *(char **)((long)plVar8 + lVar5);
        } while (pcVar6 != (char *)0x0);
      }
      *(undefined8 *)((long)local_8 + lVar5) = 0;
      pvVar4 = (void *)((long)param_4 + uVar9);
      if (((ulong)pvVar4 & 7) != 0) {
        uVar9 = (uVar9 + 8) - ((ulong)pvVar4 & 7);
        pvVar4 = (void *)((long)param_4 + uVar9);
      }
      param_3[3] = pvVar4;
      uVar9 = uVar9 + local_18;
      if (param_2 < uVar9) {
        free(local_8);
        return 0x22;
      }
      memcpy(pvVar4,local_8,local_18);
      free(local_8);
      if (uVar9 + 8 <= param_2) {
        *(long *)((long)param_4 + uVar9) = lVar7;
        if (param_5 == (long *)0x0) {
          return 0;
        }
        *param_5 = (long)param_4 + uVar9 + 8;
        return 0;
      }
    }
  }
  return 0x22;
}

