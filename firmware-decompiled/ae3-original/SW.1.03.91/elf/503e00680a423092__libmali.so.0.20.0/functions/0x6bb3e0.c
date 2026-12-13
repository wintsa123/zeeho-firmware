// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_006bb3e0
// address: 0x6bb3e0
// body: available
// range: 0x6bb3e0-0x6bb683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006bb3e0(undefined8 param_1,undefined4 *param_2,ulong param_3,long param_4)

{
  undefined2 *puVar1;
  short sVar2;
  undefined2 *__ptr;
  size_t __n;
  undefined2 *puVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined8 local_38;
  undefined1 auStack_30 [16];
  undefined2 *local_20;
  uint local_18;
  undefined2 auStack_10 [8];
  
  local_38 = *(undefined8 *)(*(long *)(param_2 + 4) + (param_3 & 0xffffffff) * 0x10 + 8);
  FUN_006d33e0(auStack_30,*param_2,0xf);
  FUN_006d7edc(&local_20,&local_38,auStack_30);
  puVar3 = local_20 + local_18;
  __ptr = local_20;
  for (lVar4 = (long)((ulong)local_18 * 2) >> 3; lVar4 != 0; lVar4 = lVar4 + -1) {
    sVar2 = FUN_006d52ac(auStack_30,*__ptr);
    if (sVar2 == 5) goto LAB_006bb4b8;
    sVar2 = FUN_006d52ac(auStack_30,__ptr[1]);
    if (sVar2 == 5) {
      __ptr = __ptr + 1;
      goto LAB_006bb4b8;
    }
    sVar2 = FUN_006d52ac(auStack_30,__ptr[2]);
    if (sVar2 == 5) {
      __ptr = __ptr + 2;
      goto LAB_006bb4b8;
    }
    sVar2 = FUN_006d52ac(auStack_30,__ptr[3]);
    if (sVar2 == 5) {
      __ptr = __ptr + 3;
      goto LAB_006bb4b8;
    }
    __ptr = __ptr + 4;
  }
  lVar4 = (long)puVar3 - (long)__ptr >> 1;
  if (lVar4 == 2) {
LAB_006bb630:
    sVar2 = FUN_006d52ac(auStack_30,*__ptr);
    if (sVar2 != 5) {
      __ptr = __ptr + 1;
LAB_006bb64c:
      sVar2 = FUN_006d52ac(auStack_30,*__ptr);
      if (sVar2 != 5) {
        __ptr = puVar3;
        goto LAB_006bb4f8;
      }
    }
  }
  else {
    if (lVar4 != 3) {
      if (lVar4 != 1) {
        __ptr = puVar3;
        goto LAB_006bb4f8;
      }
      goto LAB_006bb64c;
    }
    sVar2 = FUN_006d52ac(auStack_30,*__ptr);
    if (sVar2 != 5) {
      __ptr = __ptr + 1;
      goto LAB_006bb630;
    }
  }
LAB_006bb4b8:
  puVar1 = __ptr;
  if (puVar3 != __ptr) {
    while (puVar1 = puVar1 + 1, puVar3 != puVar1) {
      sVar2 = FUN_006d52ac(auStack_30,*puVar1);
      if (sVar2 != 5) {
        *__ptr = *puVar1;
        __ptr = __ptr + 1;
      }
    }
  }
LAB_006bb4f8:
  puVar3 = local_20;
  if (local_20 != __ptr) {
    do {
      while( true ) {
        if (*(char **)(param_4 + 0x10) == *(char **)(param_4 + 0x18)) {
          lVar4 = FUN_0101f278(param_4,".",1);
        }
        else {
          **(char **)(param_4 + 0x18) = '.';
          *(long *)(param_4 + 0x18) = *(long *)(param_4 + 0x18) + 1;
          lVar4 = param_4;
        }
        auVar5 = FUN_006d6198(*puVar3);
        __n = auVar5._8_8_;
        if (__n <= (ulong)(*(long *)(lVar4 + 0x10) - (long)*(void **)(lVar4 + 0x18))) break;
        FUN_0101f278(lVar4,auVar5._0_8_,__n);
LAB_006bb510:
        puVar3 = puVar3 + 1;
        if (puVar3 == __ptr) goto LAB_006bb590;
      }
      if (__n == 0) goto LAB_006bb510;
      puVar3 = puVar3 + 1;
      memcpy(*(void **)(lVar4 + 0x18),auVar5._0_8_,__n);
      *(size_t *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + __n;
    } while (puVar3 != __ptr);
LAB_006bb590:
    __ptr = local_20;
  }
  if (__ptr != auStack_10) {
    free(__ptr);
  }
  return;
}

