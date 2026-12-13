// 功能：功能未能确认；可见对 prctl、osup_sync_object_set_and_broadcast 的调用。
// rea decompile_all
// name: FUN_003b2740
// address: 0x3b2740
// body: available
// range: 0x3b2740-0x3b29db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003b2740(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  ssize_t sVar4;
  int *piVar5;
  undefined8 uVar6;
  long lVar7;
  void *__ptr;
  int local_24;
  undefined1 auStack_20 [8];
  pollfd local_18;
  int local_10;
  undefined2 local_c;
  short local_a;
  undefined4 local_8;
  undefined2 local_4;
  short local_2;
  
  prctl(0xf,"mali-cinstr-qmanager",0,0,0);
  local_18.fd = param_1[0x32];
  local_18.events = 1;
  local_10 = -1;
  local_c = 1;
  local_8 = 0xffffffff;
  local_4 = 1;
  iVar3 = FUN_003b5d60(&local_8);
  if (iVar3 == 0) {
    iVar3 = *param_1;
  }
  else {
    FUN_0053f820("MIPE endpoint init failed");
    *param_1 = 0;
    osup_sync_object_set_and_broadcast(param_1 + 2);
    iVar3 = *param_1;
  }
  if (iVar3 == 0) {
    __ptr = (void *)0x0;
  }
  else {
    __ptr = (void *)0x0;
    piVar1 = param_1 + 2;
    do {
      if (iVar3 == 1) {
        cVar2 = FUN_003b5fa0(&local_24);
        if (cVar2 == '\0') goto LAB_003b27f8;
        *param_1 = 2;
        osup_sync_object_set_and_broadcast(piVar1);
        if ((*(long *)(param_1 + 0x2838) != 0) && (0 < local_24)) {
          __ptr = malloc(0x400);
          if (__ptr == (void *)0x0) {
            uVar6 = FUN_0053f240(7);
            FUN_0053f680(2,"ERROR",uVar6,"In file: ../cinstr/src/mali_cinstr_qmanager.c  line: 289",
                         "cinstrp_qmanager_service_thread",
                         " [QUEUE_MANAGER] %p input buffer allocation failed\n",param_1);
            thunk_FUN_005399a0();
          }
          else {
            local_10 = local_24;
          }
        }
        iVar3 = FUN_003b2660(param_1);
        if (iVar3 == 0) goto LAB_003b27f8;
        *param_1 = 0;
        osup_sync_object_set_and_broadcast(piVar1);
        iVar3 = *param_1;
      }
      else {
        if (iVar3 == 2) {
          if ((local_a != 0) && (lVar7 = FUN_003b60c0(__ptr,0x400), 0 < lVar7)) {
            (**(code **)(param_1 + 0x2838))(__ptr,lVar7);
          }
          if ((local_18.revents != 0) && (iVar3 = FUN_003b2660(param_1), iVar3 != 0)) {
            *param_1 = 0;
            osup_sync_object_set_and_broadcast(piVar1);
          }
          if (local_2 != 0) {
            FUN_003b6000();
          }
        }
LAB_003b27f8:
        iVar3 = *param_1;
      }
      if (((iVar3 != 0) && (iVar3 = poll(&local_18,3,-1), iVar3 < 0)) &&
         (piVar5 = __errno_location(), *piVar5 != 4)) {
        uVar6 = FUN_0053f240(7);
        FUN_0053f680(2,"ERROR",uVar6,"In file: ../cinstr/src/mali_cinstr_qmanager.c  line: 341",
                     "cinstrp_qmanager_service_thread"," [QUEUE_MANAGER] %p poll failed\n",param_1);
        thunk_FUN_005399a0();
        *param_1 = 0;
        osup_sync_object_set_and_broadcast(piVar1);
      }
      do {
        sVar4 = read(param_1[0x32],auStack_20,8);
      } while (0 < sVar4);
      iVar3 = *param_1;
    } while (iVar3 != 0);
  }
  FUN_003b2660(param_1);
  FUN_003b5f40();
  free(__ptr);
  return 0;
}

