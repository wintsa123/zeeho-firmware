// 功能：功能未能确认；可见对 inet_pton、curl_msnprintf 的调用。
// rea decompile_all
// name: thunk_FUN_0013478c
// address: 0x129fa4
// body: available
// range: 0x129fa4-0x129fa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 thunk_FUN_0013478c(long *param_1,char *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  long *plVar6;
  pthread_mutex_t *__mutex;
  long lVar7;
  int *piVar8;
  undefined1 (*pauVar9) [16];
  long lVar10;
  undefined1 auVar11 [16];
  undefined1 auStack_40 [16];
  long lStack_30;
  ulong uStack_28;
  long lStack_20;
  long lStack_18;
  long lStack_10;
  long lStack_8;
  
  lVar10 = *param_1;
  pauVar9 = *(undefined1 (**) [16])(lVar10 + 0x1270);
  *param_4 = 0;
  iVar3 = inet_pton(2,param_2,&lStack_30);
  if (0 < iVar3) {
    uVar5 = 2;
LAB_001347ec:
    uVar5 = FUN_0012d2cc(uVar5,&lStack_30,param_2,param_3);
    return uVar5;
  }
  iVar3 = inet_pton(10,param_2,&lStack_30);
  if (0 < iVar3) {
    uVar5 = 10;
    goto LAB_001347ec;
  }
  if (param_1[0x7a] == 1) {
    uVar4 = 2;
  }
  else {
    uVar4 = 10;
    if (param_1[0x7a] != 2) {
      uVar4 = 0;
    }
    cVar2 = FUN_00129fa8();
    if (cVar2 == '\0') {
      uVar4 = 2;
    }
  }
  lStack_30 = (ulong)uVar4 << 0x20;
  uStack_28 = (ulong)*(uint *)((long)param_1 + 0xbc);
  lStack_20 = 0;
  lStack_18 = 0;
  lStack_10 = 0;
  lStack_8 = 0;
  curl_msnprintf(auStack_40,0xc,"%d",param_3);
  auVar11 = FUN_0010af94();
  *pauVar9 = auVar11;
  plVar6 = (long *)(*(code *)PTR_calloc_00161b38)(1,0x78);
  param_1[0xa2] = (long)plVar6;
  if (plVar6 != (long *)0x0) {
    *(undefined4 *)(param_1 + 0x9f) = param_3;
    param_1[0xa0] = 0;
    *(undefined4 *)(param_1 + 0xa1) = 0;
    *(byte *)(param_1 + 0xa3) = *(byte *)(param_1 + 0xa3) & 0xfe;
    *plVar6 = 0;
    plVar6[3] = 0;
    plVar6[4] = 0;
    plVar6[5] = 0;
    plVar6[6] = 0;
    plVar6[7] = 0;
    plVar6[8] = 0;
    plVar6[9] = 0;
    plVar6[10] = 0;
    plVar6[0xb] = 0;
    plVar6[0xc] = 0;
    plVar6[0xd] = 0;
    plVar6[0xe] = 0;
    *(undefined4 *)(plVar6 + 4) = 1;
    *(undefined4 *)(plVar6 + 6) = param_3;
    plVar6[0xe] = (long)plVar6;
    plVar6[8] = lStack_30;
    plVar6[9] = uStack_28;
    puVar1 = PTR_malloc_00161b18;
    plVar6[10] = lStack_20;
    plVar6[0xb] = lStack_18;
    plVar6[0xc] = lStack_10;
    plVar6[0xd] = lStack_8;
    __mutex = (pthread_mutex_t *)(*(code *)puVar1)(0x30);
    plVar6[3] = (long)&__mutex->__data;
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
      *(undefined4 *)((long)plVar6 + 0x34) = 0;
      lVar7 = (*(code *)PTR_strdup_00161b30)(param_2);
      plVar6[5] = lVar7;
      if (lVar7 != 0) {
        (*(code *)PTR_free_00161b20)(param_1[0x9e]);
        lVar7 = (*(code *)PTR_strdup_00161b30)(param_2);
        param_1[0x9e] = lVar7;
        if (lVar7 == 0) {
          iVar3 = 0xc;
        }
        else {
          *(undefined4 *)(plVar6 + 4) = 0;
          lVar7 = FUN_00133118(FUN_001343a8,plVar6 + 3);
          *plVar6 = lVar7;
          if (lVar7 != 0) {
            *param_4 = 1;
            return 0;
          }
          *(undefined4 *)(plVar6 + 4) = 1;
          piVar8 = __errno_location();
          iVar3 = *piVar8;
        }
        FUN_001342e4(param_1 + 0x9e);
        goto LAB_001349e8;
      }
    }
    FUN_00134274(plVar6 + 3);
    param_1[0xa2] = 0;
    (*(code *)PTR_free_00161b20)(plVar6);
  }
  iVar3 = 0xc;
LAB_001349e8:
  piVar8 = __errno_location();
  *piVar8 = iVar3;
  FUN_00113d60(lVar10,"getaddrinfo() thread failed to start\n");
  return 0;
}

