// 功能：功能未能确认；可见对 inet_pton、__errno_location 的调用。
// rea decompile_all
// name: thunk_FUN_0032ae80
// address: 0x347040
// body: available
// range: 0x347040-0x347043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 thunk_FUN_0032ae80(long *param_1,char *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  pthread_mutex_t *__mutex;
  long lVar5;
  int *piVar6;
  undefined1 (*pauVar7) [16];
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auStack_40 [16];
  long lStack_30;
  ulong uStack_28;
  long lStack_20;
  long lStack_18;
  long lStack_10;
  long lStack_8;
  
  lVar8 = *param_1;
  pauVar7 = *(undefined1 (**) [16])(lVar8 + 0x1238);
  *param_4 = 0;
  iVar2 = inet_pton(2,param_2,&lStack_30);
  if (0 < iVar2) {
    uVar3 = FUN_00347bc0(2,&lStack_30,param_2,param_3);
    return uVar3;
  }
  lStack_30 = 0x200000000;
  uStack_28 = (ulong)((*(int *)((long)param_1 + 0xbc) != 3) + 1);
  lStack_20 = 0;
  lStack_18 = 0;
  lStack_10 = 0;
  lStack_8 = 0;
  FUN_00320010(auStack_40,0xc,"%d",param_3);
  auVar9 = FUN_00332af0();
  *pauVar7 = auVar9;
  plVar4 = (long *)(*(code *)PTR_calloc_004f1850)(1,0x90);
  param_1[0x91] = (long)plVar4;
  if (plVar4 == (long *)0x0) {
    piVar6 = __errno_location();
    iVar2 = 0xc;
  }
  else {
    *(undefined4 *)(param_1 + 0x8e) = param_3;
    param_1[0x8f] = 0;
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(byte *)(param_1 + 0x92) = *(byte *)(param_1 + 0x92) & 0xfe;
    *plVar4 = 0;
    plVar4[3] = 0;
    plVar4[4] = 0;
    plVar4[5] = 0;
    plVar4[6] = 0;
    plVar4[7] = 0;
    plVar4[8] = 0;
    plVar4[9] = 0;
    plVar4[10] = 0;
    plVar4[0xb] = 0;
    plVar4[0xc] = 0;
    plVar4[0xd] = 0;
    plVar4[0xe] = 0;
    plVar4[0xf] = 0;
    plVar4[0x10] = 0;
    *(undefined4 *)(plVar4 + 4) = 1;
    *(undefined4 *)(plVar4 + 6) = param_3;
    plVar4[0x11] = (long)plVar4;
    plVar4[0xb] = lStack_30;
    plVar4[0xc] = uStack_28;
    puVar1 = PTR_malloc_004f1830;
    plVar4[0xd] = lStack_20;
    plVar4[0xe] = lStack_18;
    plVar4[0xf] = lStack_10;
    plVar4[0x10] = lStack_8;
    __mutex = (pthread_mutex_t *)(*(code *)puVar1)(0x30);
    plVar4[3] = (long)&__mutex->__data;
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
      iVar2 = socketpair(1,1,0,(int *)(plVar4 + 8));
      if (iVar2 < 0) {
        plVar4[8] = -1;
      }
      else {
        *(undefined4 *)(plVar4 + 9) = 0;
        lVar5 = (*(code *)PTR_strdup_004f1848)(param_2);
        plVar4[5] = lVar5;
        if (lVar5 != 0) {
          (*(code *)PTR_free_004f1838)(param_1[0x8d]);
          lVar5 = (*(code *)PTR_strdup_004f1848)(param_2);
          param_1[0x8d] = lVar5;
          if (lVar5 == 0) {
            piVar6 = __errno_location();
            iVar2 = 0xc;
          }
          else {
            *(undefined4 *)(plVar4 + 4) = 0;
            lVar5 = FUN_00347f38(FUN_0032a818,plVar4 + 3);
            *plVar4 = lVar5;
            if (lVar5 != 0) {
              *param_4 = 1;
              return 0;
            }
            *(undefined4 *)(plVar4 + 4) = 1;
            piVar6 = __errno_location();
            iVar2 = *piVar6;
          }
          FUN_0032a920(param_1 + 0x8d,param_1 + 0x91);
          goto LAB_0032b0c8;
        }
      }
    }
    FUN_0032a790(plVar4 + 3);
    param_1[0x91] = 0;
    iVar2 = 0xc;
    (*(code *)PTR_free_004f1838)(plVar4);
    piVar6 = __errno_location();
  }
LAB_0032b0c8:
  *piVar6 = iVar2;
  FUN_0033cde0(lVar8,"getaddrinfo() thread failed to start\n");
  return 0;
}

