// 功能：功能未能确认；可见将 0 写入 plVar6 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00fbb264
// address: 0xfbb264
// body: available
// range: 0xfbb264-0xfbb46b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fbb264(long *param_1,ulong param_2)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long *__ptr;
  undefined4 uVar8;
  
  if (0xffffffff < param_2) {
    FUN_00fec3b8("SmallVector capacity overflow during allocation",1);
  }
  uVar1 = (ulong)*(uint *)((long)param_1 + 0xc) + 2;
  uVar4 = uVar1 | uVar1 >> 1;
  uVar4 = uVar4 | uVar4 >> 2;
  uVar4 = uVar4 | uVar4 >> 4;
  uVar4 = uVar4 | uVar4 >> 8;
  uVar1 = (uVar4 | uVar4 >> 0x10 | uVar1 >> 0x20) + 1;
  if (uVar1 < param_2) {
    uVar1 = param_2;
  }
  if (uVar1 < 0x100000000) {
    uVar8 = (undefined4)uVar1;
    plVar3 = malloc(uVar1 * 0x250);
  }
  else {
    uVar8 = 0xffffffff;
    plVar3 = malloc(0x24ffffffdb0);
  }
  if (plVar3 == (long *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  __ptr = (long *)*param_1;
  plVar7 = __ptr + (ulong)*(uint *)(param_1 + 1) * 0x4a;
  if (__ptr != plVar7) {
    plVar6 = plVar3;
    do {
      plVar2 = plVar6 + 2;
      if (plVar6 != (long *)0x0) {
        *plVar6 = *__ptr;
        plVar6[3] = 0;
        plVar6[6] = 0;
        plVar6[4] = (long)plVar2;
        plVar6[5] = (long)plVar2;
        *(undefined4 *)(plVar6 + 2) = 0;
        lVar5 = __ptr[3];
        if (lVar5 != 0) {
          plVar6[3] = lVar5;
          plVar6[4] = __ptr[4];
          plVar6[5] = __ptr[5];
          *(long **)(lVar5 + 8) = plVar2;
          __ptr[3] = 0;
          __ptr[4] = (long)(__ptr + 2);
          __ptr[5] = (long)(__ptr + 2);
          plVar6[6] = __ptr[6];
          __ptr[6] = 0;
        }
        plVar6[7] = (long)(plVar6 + 9);
        *(undefined4 *)(plVar6 + 8) = 0;
        *(undefined4 *)((long)plVar6 + 0x44) = 0x10;
        if ((int)__ptr[8] != 0) {
          FUN_00fb8e3c(plVar6 + 7,__ptr + 7);
        }
        plVar6[0x49] = __ptr[0x49];
      }
      __ptr = __ptr + 0x4a;
      plVar6 = plVar6 + 0x4a;
    } while (plVar7 != __ptr);
    __ptr = (long *)*param_1;
    plVar7 = __ptr + (ulong)*(uint *)(param_1 + 1) * 0x4a;
    if (__ptr != __ptr + (ulong)*(uint *)(param_1 + 1) * 0x4a) {
      do {
        plVar6 = plVar7 + -0x4a;
        if ((long *)plVar7[-0x43] != plVar7 + -0x41) {
          free((long *)plVar7[-0x43]);
        }
        FUN_006ece2c(plVar7 + -0x49,plVar7[-0x47]);
        plVar7 = plVar6;
      } while (plVar6 != __ptr);
      __ptr = (long *)*param_1;
    }
  }
  if (__ptr != param_1 + 2) {
    free(__ptr);
  }
  *param_1 = (long)plVar3;
  *(undefined4 *)((long)param_1 + 0xc) = uVar8;
  return;
}

