// 功能：功能未能确认；可见对 pthread_self、osup_sync_object_set_and_broadcast 的调用。
// rea decompile_all
// name: FUN_00353800
// address: 0x353800
// body: available
// range: 0x353800-0x353ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00353800(long param_1,ulong param_2)

{
  pthread_mutex_t *__mutex;
  uint uVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  long local_30 [4];
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar1 = (uint)param_2;
  lVar5 = *(long *)(param_1 + 0x10);
  if (*(char *)(lVar5 + 0x81258) != '\0') {
    FUN_003533c0(param_1,param_2,0,0);
    plVar3 = (long *)pthread_self();
    if (plVar3 == *(long **)(lVar5 + 0x81250)) {
      return plVar3;
    }
    plVar3 = (long *)FUN_00350f40(*(undefined8 *)(param_1 + 0x10));
    return plVar3;
  }
  __mutex = (pthread_mutex_t *)(param_1 + 200);
  uVar6 = uVar1;
  if ((int)uVar1 < 0) {
    uVar6 = 0;
  }
  pthread_mutex_lock(__mutex);
  *(uint *)(param_1 + 0x108) = uVar1;
  if ((int)uVar1 < 1) {
    if (*(long *)(param_1 + 0x18) != 0) {
      FUN_00356360();
      *(undefined8 *)(param_1 + 0x18) = 0;
    }
    if (*(long *)(param_1 + 0xf8) == 0) goto LAB_00353890;
    if (uVar1 != 0) {
      do {
        lVar5 = FUN_0053b200(param_1 + 0xf8);
        if (lVar5 == 0) break;
        if (*(char *)(lVar5 + 0x28) == '\x01') {
          *(undefined1 *)(*(long *)(lVar5 + 0x18) + 0x8d) = 1;
        }
        FUN_00350ce0(*(undefined8 *)(lVar5 + 0x18),1,0);
      } while (*(long *)(param_1 + 0xf8) != 0);
      goto LAB_00353890;
    }
    do {
      lVar5 = FUN_0053b200(param_1 + 0xf8);
      if (lVar5 == 0) break;
      FUN_00350ce0(*(undefined8 *)(lVar5 + 0x18),1,0);
    } while (*(long *)(param_1 + 0xf8) != 0);
    if ((int)uVar6 < 3) goto LAB_00353898;
    pthread_mutex_unlock(__mutex);
  }
  else {
LAB_00353890:
    if ((int)uVar6 < 3) {
LAB_00353898:
      local_10 = *(undefined8 *)(param_1 + 0xb8);
      uStack_8 = *(undefined8 *)(param_1 + 0xc0);
      *(undefined8 *)(param_1 + 0xb8) = 0;
      *(undefined8 *)(param_1 + 0xc0) = 0;
      if ((int)uVar6 < 2) {
        local_30[2] = *(undefined8 *)(param_1 + 0xa8);
        local_30[3] = *(undefined8 *)(param_1 + 0xb0);
        *(undefined8 *)(param_1 + 0xa8) = 0;
        *(undefined8 *)(param_1 + 0xb0) = 0;
        if (uVar6 == 0) {
          local_30[0] = *(long *)(param_1 + 0x98);
          local_30[1] = *(undefined8 *)(param_1 + 0xa0);
          *(undefined8 *)(param_1 + 0x98) = 0;
          *(undefined8 *)(param_1 + 0xa0) = 0;
        }
        uVar2 = pthread_mutex_unlock(__mutex);
        if (2 < (int)uVar1) {
          return (long *)(ulong)uVar2;
        }
        uVar7 = 2;
        plVar3 = (long *)register0x00000008;
        do {
          plVar3 = plVar3 + -2;
          if (*plVar3 != 0) {
            uVar2 = 0;
            lVar5 = FUN_0053b200(plVar3);
            (**(code **)(lVar5 + 0x10))
                      (*(undefined8 *)(lVar5 + 0x18),uVar7,*(undefined8 *)(lVar5 + 0x20));
            while (*plVar3 != 0) {
              while( true ) {
                uVar2 = uVar2 + 1;
                lVar5 = FUN_0053b200(plVar3);
                (**(code **)(lVar5 + 0x10))
                          (*(undefined8 *)(lVar5 + 0x18),uVar7,*(undefined8 *)(lVar5 + 0x20));
                if (uVar2 < 4) break;
                FUN_003a4640(lVar5);
                if (*plVar3 == 0) goto LAB_00353970;
              }
            }
          }
LAB_00353970:
          uVar2 = (int)uVar7 - 1;
          uVar7 = (ulong)uVar2;
        } while (uVar2 != uVar6);
        uVar7 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | uVar7 << 4;
        goto LAB_003539a0;
      }
    }
    uVar6 = pthread_mutex_unlock(__mutex);
    if (2 < (int)uVar1) {
      return (long *)(ulong)uVar6;
    }
  }
  uVar7 = 0x20;
LAB_003539a0:
  plVar3 = (long *)((long)local_30 + uVar7);
  plVar4 = (long *)0x0;
  if (*(long *)((long)local_30 + uVar7) != 0) {
    uVar6 = 0;
    lVar5 = FUN_0053b200(plVar3);
    (**(code **)(lVar5 + 0x10))
              (*(undefined8 *)(lVar5 + 0x18),param_2 & 0xffffffff,*(undefined8 *)(lVar5 + 0x20));
    while (plVar4 = plVar3, *plVar3 != 0) {
      while( true ) {
        uVar6 = uVar6 + 1;
        lVar5 = FUN_0053b200(plVar3);
        (**(code **)(lVar5 + 0x10))
                  (*(undefined8 *)(lVar5 + 0x18),param_2 & 0xffffffff,*(undefined8 *)(lVar5 + 0x20))
        ;
        if (uVar6 < 4) break;
        FUN_003a4640(lVar5);
        if (*plVar3 == 0) goto LAB_00353a18;
      }
    }
  }
LAB_00353a18:
  if ((int)uVar1 < 1) {
    plVar4 = (long *)osup_sync_object_set_and_broadcast(param_1 + 0x30);
  }
  return plVar4;
}

