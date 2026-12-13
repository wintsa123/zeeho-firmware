// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_00ef4fa4
// address: 0xef4fa4
// body: available
// range: 0xef4fa4-0xef512f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ef4fa4(long param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  size_t __size;
  long *plVar3;
  undefined8 *puVar4;
  long *__ptr;
  long *plVar5;
  uint uVar6;
  long *plVar7;
  undefined4 uVar8;
  
  puVar4 = *(undefined8 **)(param_1 + 0x20);
  uVar6 = *(uint *)(puVar4 + 1);
  if (uVar6 < *(uint *)((long)puVar4 + 0xc)) {
    plVar3 = (long *)*puVar4;
  }
  else {
    uVar1 = (ulong)*(uint *)((long)puVar4 + 0xc) + 2;
    uVar2 = uVar1 | uVar1 >> 1;
    uVar2 = uVar2 | uVar2 >> 2;
    uVar2 = uVar2 | uVar2 >> 4;
    uVar2 = uVar2 | uVar2 >> 8;
    uVar1 = (uVar2 | uVar2 >> 0x10 | uVar1 >> 0x20) + 1;
    if (uVar1 < 0x100000000) {
      __size = uVar1 * 8;
      uVar8 = (undefined4)uVar1;
    }
    else {
      uVar8 = 0xffffffff;
      __size = 0x7fffffff8;
    }
    plVar3 = malloc(__size);
    if (plVar3 == (long *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar6 = *(uint *)(puVar4 + 1);
    }
    __ptr = (long *)*puVar4;
    plVar5 = __ptr + uVar6;
    if (__ptr != plVar5) {
      plVar7 = plVar3;
      do {
        if (plVar7 != (long *)0x0) {
          *plVar7 = *__ptr;
          if (*__ptr != 0) {
            FUN_00ef4ba0(__ptr,*__ptr,plVar7);
            *__ptr = 0;
          }
        }
        __ptr = __ptr + 1;
        plVar7 = plVar7 + 1;
      } while (plVar5 != __ptr);
      __ptr = (long *)*puVar4;
      plVar5 = __ptr + *(uint *)(puVar4 + 1);
      if (__ptr != plVar5) {
        do {
          plVar5 = plVar5 + -1;
          if (*plVar5 != 0) {
            FUN_00ef1b74(plVar5,*plVar5);
          }
        } while (plVar5 != __ptr);
        __ptr = (long *)*puVar4;
      }
    }
    if (__ptr != puVar4 + 2) {
      free(__ptr);
    }
    uVar6 = *(uint *)(puVar4 + 1);
    *puVar4 = plVar3;
    *(undefined4 *)((long)puVar4 + 0xc) = uVar8;
  }
  if (plVar3 + uVar6 != (long *)0x0) {
    plVar3[uVar6] = param_2;
    if (param_2 != 0) {
      FUN_00ef4498(plVar3 + uVar6,param_2,2);
    }
    uVar6 = *(uint *)(puVar4 + 1);
  }
  *(uint *)(puVar4 + 1) = uVar6 + 1;
  return;
}

