// 功能：功能未能确认；可见对 calloc、pthread_mutex_init 的调用。
// rea decompile_all
// name: FUN_003fb7f0
// address: 0x3fb7f0
// body: available
// range: 0x3fb7f0-0x3fba33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3fb8e8 to 0x1e73b0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_003fb7f0(long param_1,int *param_2,void *param_3,uint param_4,void *param_5,uint param_6,
            undefined8 *param_7)

{
  char cVar1;
  int iVar2;
  void *__dest;
  void *__ptr;
  undefined4 *puVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (param_1 == 0) {
    param_1 = FUN_003f7f4c();
  }
  if (param_2 == (int *)0x0) goto LAB_003fb84c;
  if (param_4 == 0) {
    __dest = (void *)0x0;
  }
  else {
    __dest = calloc((ulong)param_4,0x10);
    if (__dest == (void *)0x0) goto LAB_003fb84c;
  }
  if (param_6 == 0) {
    __ptr = (void *)0x0;
LAB_003fb888:
    puVar3 = calloc(1,200);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 1;
      pthread_mutex_init((pthread_mutex_t *)(puVar3 + 2),(pthread_mutexattr_t *)0x0);
      *(undefined8 *)(puVar3 + 0xe) = 0x100000000;
      *(undefined4 **)(puVar3 + 0x10) = puVar3 + 0x12;
      if (*param_2 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("props->direction != HB_DIRECTION_INVALID","src/hb-shape-plan.cc",0x9d,
                      "hb_shape_plan_t* hb_shape_plan_create2(hb_face_t*, const hb_segment_properties_t*, const hb_feature_t*, unsigned int, const int*, unsigned int, const char* const*)"
                     );
      }
      FUN_003f814c(param_1);
      *(long *)(puVar3 + 0x1a) = param_1;
      puVar3[0x18] = (uint)(param_7 == (undefined8 *)0x0);
      uVar5 = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)(puVar3 + 0x1c) = *(undefined8 *)param_2;
      *(undefined8 *)(puVar3 + 0x1e) = uVar5;
      uVar5 = *(undefined8 *)(param_2 + 6);
      *(undefined8 *)(puVar3 + 0x20) = *(undefined8 *)(param_2 + 4);
      *(undefined8 *)(puVar3 + 0x22) = uVar5;
      *(void **)(puVar3 + 0x28) = __dest;
      puVar3[0x2a] = param_4;
      if (param_4 != 0) {
        memcpy(__dest,param_3,(ulong)param_4 << 4);
      }
      *(void **)(puVar3 + 0x2c) = __ptr;
      puVar3[0x2e] = param_6;
      if (param_6 != 0) {
        memcpy(__ptr,param_5,(ulong)param_6 << 2);
      }
      lVar4 = FUN_003fc038();
      if (param_7 != (undefined8 *)0x0) {
        while( true ) {
          if ((char *)*param_7 == (char *)0x0) {
            return puVar3;
          }
          iVar2 = strcmp((char *)*param_7,"ot");
          if ((iVar2 == 0) && (cVar1 = FUN_0040e264(*(undefined8 *)(puVar3 + 0x1a)), cVar1 != '\0'))
          break;
          param_7 = param_7 + 1;
        }
        uVar5 = FUN_0040e428(puVar3,param_3,param_4,__ptr,param_6);
        *(undefined **)(puVar3 + 0x26) = &DAT_004662e8;
        *(undefined8 *)(puVar3 + 0x30) = uVar5;
        *(code **)(puVar3 + 0x24) = FUN_0040edec;
        return puVar3;
      }
      if (*(code **)(lVar4 + 0x10) != FUN_0040edec) {
        return puVar3;
      }
      cVar1 = FUN_0040e264(*(undefined8 *)(puVar3 + 0x1a));
      if (cVar1 == '\0') {
        return puVar3;
      }
      uVar5 = FUN_0040e428(puVar3,param_3,param_4,__ptr,param_6);
      *(code **)(puVar3 + 0x24) = FUN_0040edec;
      *(undefined8 *)(puVar3 + 0x30) = uVar5;
      *(undefined **)(puVar3 + 0x26) = &DAT_004662e8;
      return puVar3;
    }
    free(__ptr);
  }
  else {
    __ptr = calloc((ulong)param_6,4);
    if (__ptr != (void *)0x0) goto LAB_003fb888;
  }
  free(__dest);
LAB_003fb84c:
  return (undefined4 *)&DAT_00466390;
}

