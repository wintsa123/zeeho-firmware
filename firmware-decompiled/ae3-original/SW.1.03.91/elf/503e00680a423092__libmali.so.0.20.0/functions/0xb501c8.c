// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00b501c8
// address: 0xb501c8
// body: available
// range: 0xb501c8-0xb503e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b501c8(undefined8 *param_1,ulong param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *__dest;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *__ptr;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  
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
    uVar9 = (undefined4)uVar6;
    puVar3 = malloc(uVar6 << 6);
  }
  else {
    uVar9 = 0xffffffff;
    puVar3 = malloc(0x3fffffffc0);
  }
  if (puVar3 == (undefined4 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  uVar1 = *(uint *)(param_1 + 1);
  __ptr = (undefined8 *)*param_1;
  if (__ptr != __ptr + (ulong)uVar1 * 8) {
    puVar7 = __ptr + 2;
    puVar8 = puVar3;
    do {
      if (puVar8 != (undefined4 *)0x0) {
        __dest = puVar8 + 8;
        *puVar8 = *(undefined4 *)(puVar7 + -2);
        puVar8[1] = *(undefined4 *)((long)puVar7 + -0xc);
        puVar8[2] = *(undefined4 *)(puVar7 + -1);
        *(undefined4 **)(puVar8 + 4) = __dest;
        puVar8[6] = 0;
        puVar8[7] = 1;
        iVar2 = *(int *)(puVar7 + 1);
        if ((iVar2 != 0) && ((undefined8 *)(puVar8 + 4) != puVar7)) {
          puVar5 = puVar7 + 2;
          if (puVar5 == (undefined8 *)*puVar7) {
            uVar6 = 1;
            if (iVar2 != 1) {
              FUN_00ffe354(puVar8 + 4,__dest,iVar2,0x20);
              puVar5 = (undefined8 *)*puVar7;
              __dest = *(undefined4 **)(puVar8 + 4);
              uVar6 = (ulong)*(uint *)(puVar7 + 1);
            }
            if (uVar6 != 0) {
              memcpy(__dest,puVar5,uVar6 << 5);
            }
            puVar8[6] = iVar2;
            *(undefined4 *)(puVar7 + 1) = 0;
          }
          else {
            *(undefined8 **)(puVar8 + 4) = (undefined8 *)*puVar7;
            puVar8[6] = *(undefined4 *)(puVar7 + 1);
            puVar8[7] = *(undefined4 *)((long)puVar7 + 0xc);
            *puVar7 = puVar5;
            *(undefined4 *)((long)puVar7 + 0xc) = 0;
            *(undefined4 *)(puVar7 + 1) = 0;
          }
        }
      }
      puVar5 = puVar7 + 6;
      puVar8 = puVar8 + 0x10;
      puVar7 = puVar7 + 8;
    } while (__ptr + (ulong)uVar1 * 8 != puVar5);
    __ptr = (undefined8 *)*param_1;
    puVar7 = __ptr + (ulong)*(uint *)(param_1 + 1) * 8;
    if (__ptr != __ptr + (ulong)*(uint *)(param_1 + 1) * 8) {
      do {
        puVar5 = puVar7 + -8;
        if ((undefined8 *)puVar7[-6] != puVar7 + -4) {
          free((undefined8 *)puVar7[-6]);
        }
        puVar7 = puVar5;
      } while (puVar5 != __ptr);
      __ptr = (undefined8 *)*param_1;
    }
  }
  if (__ptr != param_1 + 2) {
    free(__ptr);
  }
  *param_1 = puVar3;
  *(undefined4 *)((long)param_1 + 0xc) = uVar9;
  return;
}

