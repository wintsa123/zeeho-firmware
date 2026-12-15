// 功能：功能未能确认；可见对 malloc、free 的调用。
// rea decompile_all
// name: FUN_005d2cec
// address: 0x5d2cec
// body: available
// range: 0x5d2cec-0x5d2e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005d2cec(long *param_1,ulong param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  long *__ptr;
  undefined4 uVar7;
  
  if (0xffffffff < param_2) {
    FUN_00fec3b8("SmallVector capacity overflow during allocation",1);
  }
  uVar6 = (ulong)*(uint *)((long)param_1 + 0xc) + 2;
  uVar4 = uVar6 | uVar6 >> 1;
  uVar4 = uVar4 | uVar4 >> 2;
  uVar4 = uVar4 | uVar4 >> 4;
  uVar4 = uVar4 | uVar4 >> 8;
  uVar6 = (uVar4 | uVar4 >> 0x10 | uVar6 >> 0x20) + 1;
  if (uVar6 < param_2) {
    uVar6 = param_2;
  }
  if (uVar6 < 0x100000000) {
    uVar7 = (undefined4)uVar6;
    plVar2 = malloc(uVar6 << 6);
  }
  else {
    uVar7 = 0xffffffff;
    plVar2 = malloc(0x3fffffffc0);
  }
  if (plVar2 == (long *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  __ptr = (long *)*param_1;
  if (__ptr != __ptr + (ulong)*(uint *)(param_1 + 1) * 8) {
    plVar3 = __ptr + 5;
    uVar6 = (ulong)((long)(__ptr + (ulong)*(uint *)(param_1 + 1) * 8) - (long)(__ptr + 8)) >> 6;
    plVar5 = plVar2;
    do {
      if (plVar5 != (long *)0x0) {
        *plVar5 = plVar3[-5];
        *(char *)(plVar5 + 2) = (char)plVar3[-3];
        if ((char)plVar3[-3] != '\0') {
          plVar5[1] = plVar3[-4];
        }
        *(char *)(plVar5 + 4) = (char)plVar3[-1];
        if ((char)plVar3[-1] != '\0') {
          plVar5[3] = plVar3[-2];
        }
        lVar1 = plVar3[1];
        plVar5[5] = *plVar3;
        plVar5[6] = lVar1;
        plVar5[7] = plVar3[2];
      }
      plVar3 = plVar3 + 8;
      plVar5 = plVar5 + 8;
    } while (plVar3 != __ptr + uVar6 * 8 + 0xd);
    plVar3 = __ptr + (uVar6 + 1) * 8;
    if (__ptr != plVar3) {
      do {
        plVar3 = plVar3 + -8;
      } while (__ptr != plVar3);
      __ptr = (long *)*param_1;
    }
  }
  if (__ptr != param_1 + 2) {
    free(__ptr);
  }
  *param_1 = (long)plVar2;
  *(undefined4 *)((long)param_1 + 0xc) = uVar7;
  return;
}

