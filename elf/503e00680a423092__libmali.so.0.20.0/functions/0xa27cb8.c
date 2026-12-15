// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00a27cb8
// address: 0xa27cb8
// body: available
// range: 0xa27cb8-0xa27e2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a27cb8(long param_1,undefined8 param_2,char param_3)

{
  long lVar1;
  void *pvVar2;
  long *__dest;
  void *__dest_00;
  long *plVar3;
  long lVar4;
  size_t sVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  undefined8 local_18 [2];
  long local_8;
  
  local_18[0] = param_2;
  __dest = (long *)FUN_00a274b8(*(undefined8 *)(param_1 + 0x58),*(undefined8 *)(param_1 + 0x60),
                                local_18,0);
  lVar4 = *(long *)(param_1 + 0x70);
  lVar8 = *(long *)(param_1 + 0x78);
  if (lVar4 != lVar8) {
    lVar6 = ((long)__dest - *(long *)(param_1 + 0x58) >> 3) * 4;
    pvVar2 = (void *)(lVar4 + lVar6);
    lVar1 = (long)pvVar2 + 4;
    if ((lVar8 != lVar1) && (sVar5 = lVar8 - lVar1, 3 < (long)sVar5)) {
      memmove(pvVar2,(void *)(lVar4 + lVar6 + 4),sVar5);
      lVar8 = *(long *)(param_1 + 0x78);
    }
    *(long *)(param_1 + 0x78) = lVar8 + -4;
    if (param_3 != '\0') {
      FUN_007f90f4(*(undefined8 *)(param_1 + 0x70));
    }
  }
  lVar4 = *__dest;
  local_8 = param_1;
  __dest_00 = (void *)FUN_00a274b8(*(undefined8 *)(lVar4 + 0x40),*(undefined8 *)(lVar4 + 0x48),
                                   &local_8,0);
  pvVar2 = (void *)((long)__dest_00 + 8);
  pvVar7 = *(void **)(lVar4 + 0x48);
  if ((pvVar2 == pvVar7) || ((long)pvVar7 - (long)pvVar2 >> 3 == 0)) {
    *(long *)(lVar4 + 0x48) = (long)pvVar7 + -8;
    plVar3 = *(long **)(param_1 + 0x60);
    if (__dest + 1 == plVar3) {
LAB_00a27e08:
      *(long **)(param_1 + 0x60) = plVar3 + -1;
      return;
    }
  }
  else {
    memmove(__dest_00,pvVar2,(long)pvVar7 - (long)pvVar2);
    *(long *)(lVar4 + 0x48) = *(long *)(lVar4 + 0x48) + -8;
    plVar3 = *(long **)(param_1 + 0x60);
    if (__dest + 1 == plVar3) goto LAB_00a27e08;
  }
  sVar5 = (long)plVar3 - (long)(__dest + 1);
  if ((long)sVar5 >> 3 == 0) {
    *(long **)(param_1 + 0x60) = plVar3 + -1;
    return;
  }
  memmove(__dest,__dest + 1,sVar5);
  *(long *)(param_1 + 0x60) = *(long *)(param_1 + 0x60) + -8;
  return;
}

