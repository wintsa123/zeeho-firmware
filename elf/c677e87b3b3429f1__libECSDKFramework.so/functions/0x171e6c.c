// 功能：功能未能确认；可见对 AEvent::findVariant、ecLog 的调用。
// rea decompile_all
// name: FUN_00171e6c
// address: 0x171e6c
// body: available
// range: 0x171e6c-0x171e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00171e6c(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  void *pvVar4;
  long *plVar5;
  char *__s1;
  undefined *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  ulong uVar9;
  AEvent *this;
  ulong uVar10;
  long *plVar11;
  long *plStack_28;
  undefined1 *apuStack_20 [2];
  undefined1 auStack_10 [16];
  
  apuStack_20[0] = auStack_10;
  this = (AEvent *)*param_2;
  plStack_28 = (long *)0x0;
  FUN_001716e0((string *)apuStack_20,"softwareIds","");
  cVar1 = AEvent::findVariant(this,(string *)apuStack_20,(ECVariant *)&plStack_28);
  if (apuStack_20[0] != auStack_10) {
    operator_delete(apuStack_20[0]);
  }
  if (cVar1 == '\0') {
    ecLog(0x10,4,"ERROR","[ECSDKOTAManagerImpl]:handleStartOTAUpdate find INT32 error");
    uVar10 = 0xfffffffe;
    goto LAB_00171efc;
  }
  if (plStack_28 == (long *)0x0) {
    puVar6 = &void::typeinfo;
LAB_001720ac:
    __s1 = *(char **)(puVar6 + 8);
    if ((__s1 != "St6vectorINSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEESaIS5_EE") &&
       ((*__s1 == '*' ||
        (iVar2 = strcmp(__s1,
                        "St6vectorINSt7__cxx1112basic_stringIcSt11char_traitsIcESaIcEEESaIS5_EE"),
        iVar2 != 0)))) goto LAB_0017211c;
  }
  else if (*(code **)(*plStack_28 + 0x10) !=
           ECVariant::
           Content<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>::type) {
    puVar6 = (undefined *)(**(code **)(*plStack_28 + 0x10))(plStack_28);
    goto LAB_001720ac;
  }
  plVar8 = plStack_28;
  if (plStack_28 == (long *)0xfffffffffffffff8) {
LAB_0017211c:
    puVar7 = (undefined8 *)__cxa_allocate_exception(8);
    *puVar7 = &PTR__ECBadVarCast_001cd7e0;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar7,&ECBadVarCast::typeinfo,ECBadVarCast::~ECBadVarCast);
  }
  plVar5 = (long *)plStack_28[1];
  plVar11 = (long *)plStack_28[2];
  uVar10 = (long)plVar11 - (long)plVar5 >> 5;
  if (uVar10 == 0) {
    plVar3 = (long *)0x0;
  }
  else {
    if (0x7ffffffffffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    plVar3 = operator_new((long)plVar11 - (long)plVar5);
    plVar5 = (long *)plVar8[1];
    plVar11 = (long *)plVar8[2];
  }
  plVar8 = plVar3;
  if (plVar11 == plVar5) {
LAB_001720e4:
    ecLog(0x10,3,&DAT_001973f8,
          "[ECSDKOTAManagerImpl]:handleStartOTAUpdate idList is none, so update ALL");
    uVar10 = 0xffffffff;
    pvVar4 = (void *)0x0;
  }
  else {
    do {
      if (plVar8 != (long *)0x0) {
        *plVar8 = (long)(plVar8 + 2);
        FUN_001716e0(plVar8,*plVar5,*plVar5 + plVar5[1]);
      }
      plVar5 = plVar5 + 4;
      plVar8 = plVar8 + 4;
    } while (plVar11 != plVar5);
    uVar10 = (long)plVar8 - (long)plVar3 >> 5;
    if (plVar3 == plVar8) goto LAB_001720e4;
    if (0xfffffffffffffff < uVar10) {
      __cxa_throw_bad_array_new_length();
      ecLog(0x10,2,&DAT_00198d20,"[ECSDKOTAManagerImpl]:handleStopOTAUpdate");
      plVar8 = (long *)CarbitECSDK::ECSDK::getInstance();
                    /* WARNING: Could not recover jumptable at 0x001722b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar10 = (**(code **)(*plVar8 + 0x248))();
      return uVar10;
    }
    pvVar4 = operator_new__(uVar10 << 3);
    if (uVar10 != 0) {
      uVar9 = 0;
      do {
        *(long *)((long)pvVar4 + uVar9 * 8) = plVar3[uVar9 * 4];
        ecLog(0x10,2,&DAT_00198d20,"[ECSDKOTAManagerImpl]:handleStartOTAUpdate id:%s");
        uVar9 = uVar9 + 1;
      } while (uVar9 != uVar10);
    }
  }
  plVar5 = (long *)CarbitECSDK::ECSDK::getInstance();
  uVar10 = (**(code **)(*plVar5 + 0x240))(plVar5,pvVar4,uVar10 & 0xffffffff);
  uVar10 = uVar10 & 0xffffffff;
  if (pvVar4 != (void *)0x0) {
    operator_delete__(pvVar4);
  }
  if (plVar3 != plVar8) {
    plVar5 = plVar3;
    do {
      if ((long *)*plVar5 != plVar5 + 2) {
        operator_delete((long *)*plVar5);
      }
      plVar5 = plVar5 + 4;
    } while (plVar8 != plVar5);
  }
  if (plVar3 != (long *)0x0) {
    operator_delete(plVar3);
  }
LAB_00171efc:
  if (plStack_28 != (long *)0x0) {
    (**(code **)(*plStack_28 + 8))();
  }
  return uVar10;
}

