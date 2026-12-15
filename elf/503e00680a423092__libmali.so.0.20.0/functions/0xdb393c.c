// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00db393c
// address: 0xdb393c
// body: available
// range: 0xdb393c-0xdb3b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db393c(long *param_1,undefined8 *param_2)

{
  void *__src;
  undefined8 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  void *__dest;
  long *plVar4;
  long *plVar5;
  void *pvVar6;
  long *plVar7;
  undefined8 *local_10;
  undefined8 *local_8;
  
  local_10 = param_2;
  cVar3 = FUN_00ce15f8(param_1,&local_10,&local_8);
  puVar1 = local_8;
  if ((cVar3 == '\0') ||
     (local_8 == (undefined8 *)(*param_1 + (ulong)*(uint *)(param_1 + 2) * 0x10))) {
    return;
  }
  plVar7 = (long *)local_8[1];
  do {
    if (plVar7 == (long *)0x0) {
      *puVar1 = 0xfffffffffffffff0;
      *(int *)(param_1 + 1) = (int)param_1[1] + -1;
      *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
      return;
    }
    local_8 = param_2;
    __dest = (void *)FUN_00db3808(plVar7[4],plVar7[5],&local_8,0);
    __src = (void *)((long)__dest + 8);
    pvVar6 = (void *)plVar7[5];
    if ((__src != pvVar6) && ((long)pvVar6 - (long)__src >> 3 != 0)) {
      memmove(__dest,__src,(long)pvVar6 - (long)__src);
      pvVar6 = (void *)plVar7[5];
    }
    puVar2 = local_8;
    plVar7[5] = (long)pvVar6 + -8;
    plVar4 = (long *)plVar7[7];
    if (plVar4 == (long *)plVar7[8]) {
      plVar5 = plVar4 + *(uint *)((long)plVar7 + 0x4c);
      if (plVar4 == plVar5) {
        plVar5 = plVar4;
      }
      else {
        do {
          if (local_8 == (undefined8 *)*plVar4) goto LAB_00db39e8;
          plVar4 = plVar4 + 1;
        } while (plVar5 != plVar4);
        plVar4 = plVar5;
      }
    }
    else {
      plVar4 = (long *)FUN_00ffdd34(plVar7 + 7,local_8);
      if (puVar2 == (undefined8 *)*plVar4) {
        if (plVar7[7] == plVar7[8]) {
          plVar5 = (long *)(plVar7[7] + (ulong)*(uint *)((long)plVar7 + 0x4c) * 8);
        }
        else {
          plVar5 = (long *)(plVar7[8] + (ulong)*(uint *)(plVar7 + 9) * 8);
        }
      }
      else if (plVar7[7] == plVar7[8]) {
        plVar4 = (long *)(plVar7[7] + (ulong)*(uint *)((long)plVar7 + 0x4c) * 8);
        plVar5 = plVar4;
      }
      else {
        plVar4 = (long *)(plVar7[8] + (ulong)*(uint *)(plVar7 + 9) * 8);
        plVar5 = plVar4;
      }
    }
LAB_00db39e8:
    if (plVar5 != plVar4) {
      *plVar4 = -2;
      *(int *)(plVar7 + 10) = *(int *)(plVar7 + 10) + 1;
    }
    plVar7 = (long *)*plVar7;
  } while( true );
}

