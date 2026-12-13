// 功能：功能未能确认；可见对 pthread_mutex_init、pthread_mutex_destroy 的调用。
// rea decompile_all
// name: FUN_003a9040
// address: 0x3a9040
// body: available
// range: 0x3a9040-0x3a93d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003a9040(undefined8 param_1,undefined8 *param_2,int param_3,char param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long *plVar9;
  long *plVar10;
  
  bVar1 = true;
LAB_003a907c:
  switch(param_3) {
  case 0:
  case 6:
    bVar2 = false;
    if (param_4 == '\0') {
LAB_003a90d0:
      param_3 = param_3 + -1;
      param_4 = '\0';
    }
    else {
LAB_003a9110:
      if (bVar1 == false) goto LAB_003a90d0;
      param_3 = param_3 + 1;
      param_4 = '\x01';
    }
    if (!bVar2) {
      return bVar1;
    }
    goto LAB_003a907c;
  case 1:
    if (param_4 != '\0') {
      iVar3 = pthread_mutex_init((pthread_mutex_t *)(param_2 + 3),(pthread_mutexattr_t *)0x0);
      bVar1 = iVar3 == 0;
      bVar2 = true;
      goto LAB_003a9110;
    }
    pthread_mutex_destroy((pthread_mutex_t *)(param_2 + 3));
    break;
  case 2:
    if (param_4 != '\0') {
      *param_2 = param_1;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      param_2[0xe] = 0;
      param_2[0x10049] = 0;
      param_2[0x10048] = 0;
      param_2[0x1000f] = 0;
      param_2[0x1004b] = 0;
      param_2[0x1004a] = 0;
      param_2[0x10010] = 0;
      *(undefined1 *)(param_2 + 0x1004c) = 0;
      memset(param_2 + 0xf,0,0x80000);
      param_2[9] = 0;
      param_2[10] = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[0x10011] = param_2;
      *(undefined4 *)(param_2 + 0x10015) = 0;
      *(undefined4 *)(param_2 + 0x10017) = 0;
      param_2[0x10018] = 0;
      param_2[0x10019] = 0;
      puVar5 = param_2 + 0x1001a;
      do {
        puVar7 = puVar5 + 2;
        puVar5[1] = 0;
        *puVar5 = 0;
        puVar5 = puVar7;
      } while (puVar7 != param_2 + 0x10042);
      param_2[0x10016] = 0;
      FUN_0053b240(param_2 + 0x1000f,param_2 + 0x10012);
      bVar2 = true;
      goto LAB_003a9110;
    }
    break;
  case 3:
    if (param_4 != '\0') {
LAB_003a910c:
      bVar2 = true;
      goto LAB_003a9110;
    }
    pthread_mutex_lock((pthread_mutex_t *)(param_2 + 3));
    lVar6 = param_2[1];
    if (lVar6 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = lVar6 + -0x18;
    }
    for (; (lVar4 != 0 && (*(long *)(lVar4 + 0x18) != 0)); lVar4 = *(long *)(lVar4 + 0x18) + -0x18)
    {
    }
    if ((lVar6 != 0) && (lVar6 = lVar6 + -0x18, lVar6 != 0)) {
      do {
        if (*(long *)(lVar6 + 0x18) == 0) {
          FUN_003a8340();
          break;
        }
        lVar6 = *(long *)(lVar6 + 0x18) + -0x18;
        FUN_003a8340();
      } while (lVar6 != 0);
    }
    param_2[1] = 0;
    param_2[2] = 0;
    for (puVar5 = (undefined8 *)param_2[0x1000f];
        (puVar5 != (undefined8 *)0x0 && (puVar5 != (undefined8 *)&DAT_00000008));
        puVar5 = (undefined8 *)*puVar5) {
      if ((puVar5[6] != 0) && (lVar6 = puVar5[6] + -0x20, lVar6 != 0)) {
        while( true ) {
          if (*(long *)(lVar6 + 0x20) == 0) {
            lVar4 = 0;
          }
          else {
            lVar4 = *(long *)(lVar6 + 0x20) + -0x20;
          }
          puVar7 = *(undefined8 **)(lVar6 + 0x30);
          plVar10 = (long *)*puVar7;
          *(int *)(puVar7 + 6) = *(int *)(puVar7 + 6) + -1;
          FUN_0053b0e0(puVar7 + 7,lVar6 + 0x20);
          uVar8 = *(undefined8 *)(lVar6 + -8);
          free((undefined8 *)(lVar6 + -8));
          FUN_0053b380(*(undefined8 *)(*plVar10 + 0x88fc8),uVar8);
          if (lVar4 == 0) break;
          lVar6 = lVar4;
        }
      }
      puVar5[6] = 0;
      puVar5[7] = 0;
    }
    FUN_003a8540(param_2,0xffffffffffffffff);
    FUN_003a8900(param_2,0xffffffffffffffff);
    FUN_003a8ee0(param_2,param_2 + 0x10011);
    if (param_2[0x1000f] != 0) {
      plVar10 = (long *)(param_2[0x1000f] + -8);
joined_r0x003a9364:
      if (plVar10 != (long *)0x0) {
        do {
          if (plVar10[1] == 0) {
            if (plVar10 == (long *)(*plVar10 + 0x80088)) break;
            plVar10 = (long *)0x0;
          }
          else {
            plVar9 = (long *)(plVar10[1] + -8);
            bVar2 = plVar10 == (long *)(*plVar10 + 0x80088);
            plVar10 = plVar9;
            if (bVar2) goto joined_r0x003a9364;
          }
          FUN_003a8ee0();
          if (plVar10 == (long *)0x0) break;
        } while( true );
      }
    }
    param_2[0x1000f] = 0;
    param_2[0x10010] = 0;
    pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 3));
    break;
  case 4:
    if (param_4 != '\0') goto LAB_003a910c;
    pthread_mutex_lock((pthread_mutex_t *)(param_2 + 3));
    FUN_003a8540(param_2,0xffffffffffffffff);
    FUN_003a8900(param_2,0xffffffffffffffff);
    pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 3));
    break;
  case 5:
    if (param_4 != '\0') {
      *(undefined1 *)((long)param_2 + 0x80262) = 0;
      *(undefined1 *)((long)param_2 + 0x80261) = 0;
      *(undefined4 *)(param_2 + 0x10047) = 0;
      iVar3 = sem_init((sem_t *)(param_2 + 0x10043),0,0);
      bVar1 = iVar3 == 0;
      goto LAB_003a910c;
    }
    sem_destroy((sem_t *)(param_2 + 0x10043));
    break;
  default:
    bVar1 = false;
  }
  param_3 = param_3 + -1;
  param_4 = '\0';
  goto LAB_003a907c;
}

