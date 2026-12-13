// 功能：功能未能确认；可见对 pthread_mutex_destroy、sem_destroy 的调用。
// rea decompile_all
// name: FUN_00354a80
// address: 0x354a80
// body: available
// range: 0x354a80-0x354e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00354a80(long param_1,int param_2,uint param_3)

{
  uint uVar1;
  long *plVar2;
  undefined8 uVar3;
  int *piVar4;
  undefined8 *puVar5;
  long lVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  plVar2 = *(long **)(param_1 + 0x80b50);
  while (plVar2 != (long *)0x0) {
    plVar2 = (long *)*plVar2;
    FUN_003541a0();
  }
  *(undefined8 *)(param_1 + 0x80b50) = 0;
  uVar10 = param_2 - 2;
  if (param_2 == 1) {
    return (undefined8 *)0x0;
  }
  puVar5 = &local_30;
LAB_00354afc:
  if (0x19 < uVar10) {
switchD_00354b10_caseD_e:
    if (uVar10 == 0) {
      return puVar5;
    }
    goto LAB_00354b18;
  }
  puVar5 = (undefined8 *)
           ((long)(short)(&switchD_00354b10::switchdataD_01148aa0)[uVar10] * 4 + 0x354b14);
  switch(uVar10) {
  case 0:
    goto switchD_00354b10_caseD_0;
  case 1:
    uVar10 = uVar10 - 1;
    puVar5 = (undefined8 *)FUN_003a42e0(param_1 + 0x81160);
    goto LAB_00354afc;
  case 2:
    uVar10 = uVar10 - 1;
    puVar5 = (undefined8 *)FUN_003a42e0(param_1 + 0x811d8);
    goto LAB_00354afc;
  case 3:
    uVar10 = uVar10 - 1;
    puVar5 = (undefined8 *)FUN_003a4640(*(undefined8 *)(param_1 + 0x81378));
    goto LAB_00354afc;
  case 4:
    uVar10 = uVar10 - 1;
    puVar5 = (undefined8 *)FUN_003a4640(*(undefined8 *)(*(long *)(param_1 + 0x81378) + 8));
    goto LAB_00354afc;
  case 5:
    uVar10 = uVar10 - 1;
    uVar1 = pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x80b20));
    puVar5 = (undefined8 *)(ulong)uVar1;
    goto LAB_00354afc;
  case 6:
    lVar6 = *(long *)(param_1 + 0x812f0);
    while (lVar6 != 0) {
      FUN_0053b200(param_1 + 0x812f0);
      FUN_003a4640();
      lVar6 = *(long *)(param_1 + 0x812f0);
    }
    *(undefined4 *)(param_1 + 0x812e8) = 0;
    uVar10 = uVar10 - 1;
    *(undefined4 *)(param_1 + 0x81300) = 0;
    puVar5 = (undefined8 *)0x0;
    goto LAB_00354afc;
  case 7:
    uVar10 = uVar10 - 1;
    uVar1 = pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x81348));
    puVar5 = (undefined8 *)(ulong)uVar1;
    goto LAB_00354afc;
  case 8:
    uVar10 = uVar10 - 1;
    sem_destroy((sem_t *)(param_1 + 0x81328));
    uVar1 = sem_destroy((sem_t *)(param_1 + 0x81308));
    puVar5 = (undefined8 *)(ulong)uVar1;
    goto LAB_00354afc;
  case 9:
    uVar10 = uVar10 - 1;
    uVar1 = pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x81380));
    puVar5 = (undefined8 *)(ulong)uVar1;
    goto LAB_00354afc;
  case 10:
    puVar5 = *(undefined8 **)(param_1 + 0x813b0);
    while (puVar5 != (undefined8 *)0x0) {
      *(undefined8 *)(param_1 + 0x813b0) = *puVar5;
      *puVar5 = 0;
      FUN_003a2f80(puVar5 + 2);
      FUN_003a4360(puVar5);
      puVar5 = *(undefined8 **)(param_1 + 0x813b0);
    }
    uVar10 = uVar10 - 1;
    puVar5 = (undefined8 *)FUN_003a42e0(param_1 + 0x813b8);
    goto LAB_00354afc;
  case 0xb:
    puVar5 = *(undefined8 **)(param_1 + 0x81430);
    while (puVar5 != (undefined8 *)0x0) {
      *(undefined8 *)(param_1 + 0x81430) = *puVar5;
      *puVar5 = 0;
      FUN_003a2f80(puVar5 + 2);
      FUN_003a4360(puVar5);
      puVar5 = *(undefined8 **)(param_1 + 0x81430);
    }
    uVar10 = uVar10 - 1;
    puVar5 = (undefined8 *)FUN_003a42e0(param_1 + 0x81438);
    goto LAB_00354afc;
  case 0xc:
    uVar10 = uVar10 - 1;
    FUN_003a43c0(param_1 + 0x814b8);
    puVar5 = (undefined8 *)FUN_003a42e0(param_1 + 0x814b8);
    goto LAB_00354afc;
  case 0xd:
    uVar10 = uVar10 - 1;
    puVar5 = (undefined8 *)FUN_00354a60((pthread_mutex_t *)(param_1 + 0x80af0));
    goto LAB_00354afc;
  default:
    goto switchD_00354b10_caseD_e;
  case 0xf:
    uVar10 = uVar10 - 1;
    uVar1 = pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x80af0));
    puVar5 = (undefined8 *)(ulong)uVar1;
    goto LAB_00354afc;
  case 0x10:
    uVar10 = uVar10 - 1;
    uVar1 = pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x81278));
    puVar5 = (undefined8 *)(ulong)uVar1;
    goto LAB_00354afc;
  case 0x11:
    uVar1 = close(*(int *)(param_1 + 0x8125c));
    puVar5 = (undefined8 *)(ulong)uVar1;
    if (uVar1 != 0) {
      uVar3 = FUN_0053f240(8);
      piVar4 = __errno_location();
      iVar9 = *piVar4;
      pcVar8 = "Failed to close render list fd for CMAR signal flag (error %d)";
      pcVar7 = "In file: ../cmar/src/mali_cmar_context.c  line: 321";
LAB_00354c3c:
      uVar10 = uVar10 - 1;
      FUN_0053f680(2,"ERROR",uVar3,pcVar7,"cmarp_context_term",pcVar8,iVar9);
      puVar5 = (undefined8 *)thunk_FUN_005399a0();
      goto LAB_00354afc;
    }
    break;
  case 0x12:
    uVar10 = uVar10 - 1;
    uVar1 = pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x812b8));
    puVar5 = (undefined8 *)(ulong)uVar1;
    goto LAB_00354afc;
  case 0x13:
    uVar1 = close(*(int *)(param_1 + 0x81260));
    puVar5 = (undefined8 *)(ulong)uVar1;
    if (uVar1 != 0) {
      uVar3 = FUN_0053f240(8);
      piVar4 = __errno_location();
      iVar9 = *piVar4;
      pcVar8 = "Failed to close fd to wake backend thread (error %d)";
      pcVar7 = "In file: ../cmar/src/mali_cmar_context.c  line: 309";
      goto LAB_00354c3c;
    }
    break;
  case 0x14:
    uVar1 = close(*(int *)(param_1 + 0x81264));
    puVar5 = (undefined8 *)(ulong)uVar1;
    if (uVar1 != 0) {
      uVar3 = FUN_0053f240(8);
      piVar4 = __errno_location();
      iVar9 = *piVar4;
      pcVar8 = "Failed to close fd to wake backend thread (error %d)";
      pcVar7 = "In file: ../cmar/src/mali_cmar_context.c  line: 301";
      goto LAB_00354c3c;
    }
    break;
  case 0x15:
    uVar10 = uVar10 - 1;
    uVar1 = pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x84568));
    puVar5 = (undefined8 *)(ulong)uVar1;
    goto LAB_00354afc;
  case 0x17:
    uVar10 = uVar10 - 1;
    puVar5 = (undefined8 *)osup_sync_object_timedwait(param_1 + 0x84598,0);
    goto LAB_00354afc;
  case 0x18:
    puVar5 = (undefined8 *)(ulong)param_3;
    uVar1 = param_3;
    if (param_3 != 0) {
      do {
        uVar1 = uVar1 - 1;
        lVar6 = *(long *)(*(long *)(param_1 + 0x81378) + 8) + (ulong)uVar1 * 0xa8;
        *(undefined8 *)(lVar6 + 0x48) = 0;
        sem_post((sem_t *)(lVar6 + 0x20));
        pthread_join(*(pthread_t *)(lVar6 + 0x10),(void **)0x0);
        sem_destroy((sem_t *)(lVar6 + 0x20));
      } while (uVar1 != 0);
      uVar10 = uVar10 - 1;
      puVar5 = (undefined8 *)0x0;
      goto LAB_00354afc;
    }
    break;
  case 0x19:
    puVar5 = (undefined8 *)(ulong)*(byte *)(param_1 + 0x84550);
    if (*(byte *)(param_1 + 0x84550) != 0) break;
    uVar10 = uVar10 - 1;
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
    FUN_00357620(param_1,5,&local_30,0);
    uVar1 = pthread_join(*(pthread_t *)(param_1 + 0x81250),(void **)0x0);
    puVar5 = (undefined8 *)(ulong)uVar1;
    goto LAB_00354afc;
  }
LAB_00354b18:
  uVar10 = uVar10 - 1;
  goto LAB_00354afc;
switchD_00354b10_caseD_0:
  puVar5 = (undefined8 *)FUN_003a45a0(param_1 + 0x80b58);
  return puVar5;
}

