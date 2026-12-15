// 功能：功能未能确认；可见对 eglp_get_attribute_value、sem_init 的调用。
// rea decompile_all
// name: FUN_00318400
// address: 0x318400
// body: available
// range: 0x318400-0x318613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00318400(long param_1,long param_2,long param_3,long param_4,undefined8 param_5)

{
  long *plVar1;
  sem_t *__sem;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  
  *(undefined1 *)(param_2 + 0x1a7) = 1;
  *(undefined8 *)(param_2 + 0x48) = 0;
  *(undefined4 *)(param_2 + 0x70) = 0x3095;
  *(undefined4 *)(param_2 + 0x74) = 1;
  *(undefined1 *)(param_2 + 0x1ac) = 0;
  *(undefined4 *)(param_2 + 200) = 0;
  uVar5 = *(uint *)(param_3 + 0x58);
  if (uVar5 < 2) {
    uVar5 = 1;
  }
  else {
    *(uint *)(param_2 + 0x74) = uVar5;
  }
  if (*(uint *)(param_3 + 0x54) < uVar5) {
    *(uint *)(param_2 + 0x74) = *(uint *)(param_3 + 0x54);
  }
  *(undefined4 *)(param_2 + 0x7c) = 0x3084;
  __sem = (sem_t *)(param_2 + 0xa8);
  uVar6 = eglp_get_attribute_value(param_5,0x3086);
  *(undefined4 *)(param_2 + 0x80) = uVar6;
  iVar7 = sem_init(__sem,0,0);
  if (iVar7 != 0) {
    iVar7 = 0x3003;
    goto LAB_003184a4;
  }
  iVar7 = pthread_mutex_init((pthread_mutex_t *)(param_2 + 0xd0),(pthread_mutexattr_t *)0x0);
  if (iVar7 != 0) {
    iVar7 = 0x3003;
    sem_destroy(__sem);
    goto LAB_003184a4;
  }
  iVar7 = pthread_mutex_init((pthread_mutex_t *)(param_2 + 8),(pthread_mutexattr_t *)0x0);
  if (iVar7 == 0) {
    iVar7 = sem_init((sem_t *)(param_2 + 0x180),0,0);
    if (iVar7 == 0) {
      bVar4 = false;
      if ((*(long *)(param_1 + 0x60) != 0) &&
         (lVar8 = *(long *)(param_1 + 0x60) + -0x138, lVar8 != 0)) {
        bVar2 = false;
        do {
          plVar1 = (long *)(lVar8 + 0x138);
          if (*(long *)(lVar8 + 0x130) == param_4) {
            bVar2 = true;
          }
          lVar8 = *plVar1 + -0x138;
        } while ((*plVar1 != 0) && (lVar8 != 0));
        bVar3 = false;
        iVar7 = 0x3003;
        if (bVar2) goto LAB_003185d0;
      }
      *(long *)(param_2 + 0x130) = param_4;
      uVar6 = eglp_get_attribute_value(param_5,0x32c0);
      iVar7 = (**(code **)(*(long *)(param_1 + 0x58) + 0x30))
                        (*(undefined8 *)(param_1 + 0x50),param_4,param_2,param_3,param_2 + 0x48,
                         uVar6);
      if (iVar7 == 0x3000) {
        return 0x3000;
      }
      *(undefined8 *)(param_2 + 0x48) = 0;
      bVar3 = false;
    }
    else {
      bVar4 = true;
      bVar3 = false;
      iVar7 = 0x3003;
    }
  }
  else {
    bVar4 = true;
    iVar7 = 0x3003;
    bVar3 = true;
  }
LAB_003185d0:
  sem_destroy(__sem);
  pthread_mutex_destroy((pthread_mutex_t *)(param_2 + 0xd0));
  if (!bVar3) {
    pthread_mutex_destroy((pthread_mutex_t *)(param_2 + 8));
  }
  if (!bVar4) {
    sem_destroy((sem_t *)(param_2 + 0x180));
  }
LAB_003184a4:
  if (*(long *)(param_2 + 0x48) != 0) {
    (**(code **)(*(long *)(param_1 + 0x58) + 0x40))(*(undefined8 *)(param_1 + 0x50));
    *(undefined8 *)(param_2 + 0x48) = 0;
  }
  return iVar7;
}

