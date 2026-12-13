// 功能：功能未能确认；可见对 tsearch、strlen 的调用。
// rea decompile_all
// name: __nss_lookup_function
// address: 0x1e8a18
// body: available
// range: 0x1e8a18-0x1e8c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] __nss_lookup_function(long param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  char *__src;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *__ptr;
  size_t sVar6;
  size_t sVar7;
  char *pcVar8;
  ulong uVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined4 auStack_263 [128];
  char *local_8;
  
  do {
    iVar4 = DAT_0024b728;
    if (DAT_0024b728 != 0) break;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x24b728,0x10);
    if (bVar2) {
      DAT_0024b728 = 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  local_8 = param_2;
  if (iVar4 != 0) {
    FUN_001d5870();
  }
  puVar5 = tsearch(&local_8,(void **)(param_1 + 0x28),(__compar_fn_t)&LAB_001e7e48);
  if (puVar5 == (undefined8 *)0x0) {
    uVar9 = 0;
  }
  else if ((char **)*puVar5 == &local_8) {
    __ptr = malloc(0x10);
    if (__ptr != (undefined8 *)0x0) {
      *puVar5 = __ptr;
      *__ptr = local_8;
      iVar4 = FUN_001e8240(param_1);
      if (iVar4 == 0) {
        lVar10 = *(long *)(param_1 + 0x20);
        if (*(long *)(lVar10 + 8) == -1) {
          uVar9 = 0;
        }
        else {
          sVar6 = strlen((char *)(param_1 + 0x30));
          __src = local_8;
          sVar7 = strlen(local_8);
          lVar3 = -(sVar6 + sVar7 + 0x16 & 0xfffffffffffffff0);
          *(undefined4 *)((long)auStack_263 + lVar3 + 0x203) = 0x73736e5f;
          *(undefined4 *)((long)auStack_263 + lVar3 + 0x204) = 0x5f73736e;
          pcVar8 = stpcpy((char *)((long)auStack_263 + lVar3 + 0x208),(char *)(param_1 + 0x30));
          *pcVar8 = '_';
          strcpy(pcVar8 + 1,__src);
          uVar9 = __libc_dlsym(*(undefined8 *)(lVar10 + 8),(long)auStack_263 + lVar3 + 0x203);
        }
        __ptr[1] = ___pointer_chk_guard ^ uVar9;
        goto LAB_001e8ab0;
      }
    }
    tdelete(&local_8,(void **)(param_1 + 0x28),(__compar_fn_t)&LAB_001e7e48);
    free(__ptr);
    uVar9 = 0;
  }
  else {
    uVar9 = (ulong)((char **)*puVar5)[1] ^ ___pointer_chk_guard;
  }
LAB_001e8ab0:
  do {
    iVar4 = DAT_0024b728;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x24b728,0x10);
    if (bVar2) {
      DAT_0024b728 = 0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (iVar4 < 2) {
    auVar11._8_4_ = iVar4;
    auVar11._0_8_ = uVar9;
    auVar11._12_4_ = 0;
    return auVar11;
  }
  CallSupervisor(0);
  auVar12._8_8_ = 0x81;
  auVar12._0_8_ = uVar9;
  return auVar12;
}

