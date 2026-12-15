// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00722898
// address: 0x722898
// body: available
// range: 0x722898-0x722a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00722898(undefined8 param_1,undefined8 *param_2,undefined4 *param_3)

{
  uint *puVar1;
  uint uVar2;
  ulong *__ptr;
  ulong *__ptr_00;
  uint *puVar3;
  ulong uVar4;
  uint *puVar5;
  undefined8 uVar6;
  uint *puVar7;
  uint *local_18;
  uint local_10;
  uint auStack_8 [2];
  
  __ptr = malloc(8);
  if (__ptr == (ulong *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  uVar2 = *(uint *)(param_2 + 1);
  puVar7 = (uint *)*param_2;
  *__ptr = 0xffffffffffffffff;
  puVar1 = puVar7 + (ulong)uVar2 * 6;
  if (puVar7 != puVar1) {
    do {
      FUN_007226b8(&local_18,param_1,puVar7 + 2);
      uVar2 = local_10;
      if (local_10 == 0) {
        if (local_18 != auStack_8) {
          free(local_18);
        }
        goto LAB_007229c4;
      }
      __ptr_00 = malloc(8);
      if (__ptr_00 == (ulong *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uRam0000000000000000 = 0;
        puVar5 = local_18 + local_10;
        puVar3 = local_18;
        if (local_18 != puVar5) goto LAB_0072294c;
      }
      else {
        *__ptr_00 = 0;
        puVar5 = local_18 + uVar2;
        puVar3 = local_18;
        if (local_18 != puVar5) {
LAB_0072294c:
          do {
            while( true ) {
              uVar2 = *puVar3;
              puVar3 = puVar3 + 1;
              if (*puVar7 != (uVar2 & 7)) break;
              __ptr_00[uVar2 >> 9] = __ptr_00[uVar2 >> 9] | 1L << ((ulong)(uVar2 >> 3) & 0x3f);
              if (puVar5 == puVar3) goto LAB_00722988;
            }
          } while (puVar5 != puVar3);
        }
      }
LAB_00722988:
      puVar5 = local_18;
      *__ptr = *__ptr & *__ptr_00;
      free(__ptr_00);
      if (puVar5 != auStack_8) {
        free(puVar5);
      }
      puVar7 = puVar7 + 6;
    } while (puVar7 != puVar1);
  }
  uVar4 = *__ptr;
  if (uVar4 == 0) {
LAB_007229c4:
    uVar6 = 0;
  }
  else {
    uVar4 = (uVar4 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar4 & 0x5555555555555555) << 1;
    uVar4 = (uVar4 & 0xcccccccccccccccc) >> 2 | (uVar4 & 0x3333333333333333) << 2;
    uVar4 = (uVar4 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
    uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
    uVar6 = 1;
    *param_3 = (int)LZCOUNT(uVar4 >> 0x20 | uVar4 << 0x20);
  }
  free(__ptr);
  return uVar6;
}

