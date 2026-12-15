// 功能：功能未能确认；可见将 0 写入 puVar6 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_006c40ac
// address: 0x6c40ac
// body: available
// range: 0x6c40ac-0x6c42c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006c40ac(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  undefined1 *puVar2;
  int iVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined8 *puVar8;
  undefined8 *puVar7;
  undefined8 *__ptr;
  undefined8 *puVar9;
  undefined4 uVar10;
  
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
    uVar10 = (undefined4)uVar1;
    puVar5 = malloc(uVar1 * 0x90);
  }
  else {
    uVar10 = 0xffffffff;
    puVar5 = malloc(0x8fffffff70);
  }
  if (puVar5 == (undefined1 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  __ptr = (undefined8 *)*param_1;
  puVar7 = __ptr + (ulong)*(uint *)(param_1 + 1) * 0x12;
  if (__ptr != puVar7) {
    puVar6 = puVar5;
LAB_006c4180:
    do {
      if (puVar6 != (undefined1 *)0x0) {
        *puVar6 = *(undefined1 *)__ptr;
        *(undefined4 *)(puVar6 + 0x10) = 0;
        *(undefined4 *)(puVar6 + 0x14) = 2;
        *(undefined1 **)(puVar6 + 8) = puVar6 + 0x18;
        if (*(int *)(__ptr + 2) == 0) {
          puVar6[0x48] = *(undefined1 *)(__ptr + 9);
          *(undefined1 **)(puVar6 + 0x50) = puVar6 + 0x60;
          *(undefined4 *)(puVar6 + 0x58) = 0;
          *(undefined4 *)(puVar6 + 0x5c) = 2;
          iVar3 = *(int *)(__ptr + 0xb);
        }
        else {
          FUN_006c3f2c(puVar6 + 8,__ptr + 1);
          puVar6[0x48] = *(undefined1 *)(__ptr + 9);
          *(undefined1 **)(puVar6 + 0x50) = puVar6 + 0x60;
          *(undefined4 *)(puVar6 + 0x58) = 0;
          *(undefined4 *)(puVar6 + 0x5c) = 2;
          iVar3 = *(int *)(__ptr + 0xb);
        }
        if (iVar3 != 0) {
          puVar9 = __ptr + 10;
          puVar2 = puVar6 + 0x50;
          __ptr = __ptr + 0x12;
          puVar6 = puVar6 + 0x90;
          FUN_006c3f2c(puVar2,puVar9);
          if (puVar7 == __ptr) break;
          goto LAB_006c4180;
        }
      }
      __ptr = __ptr + 0x12;
      puVar6 = puVar6 + 0x90;
    } while (puVar7 != __ptr);
    __ptr = (undefined8 *)*param_1;
    puVar7 = __ptr + (ulong)*(uint *)(param_1 + 1) * 0x12;
    if (__ptr != __ptr + (ulong)*(uint *)(param_1 + 1) * 0x12) {
      do {
        puVar9 = puVar7 + -0x12;
        if (puVar9 != (undefined8 *)0x0) {
          do {
            puVar8 = puVar7 + -9;
            if ((undefined8 *)puVar7[-8] != puVar7 + -6) {
              free((undefined8 *)puVar7[-8]);
            }
            puVar7 = puVar8;
          } while (puVar9 != puVar8);
        }
        puVar7 = puVar9;
      } while (puVar9 != __ptr);
      __ptr = (undefined8 *)*param_1;
    }
  }
  if (__ptr != param_1 + 2) {
    free(__ptr);
  }
  *param_1 = puVar5;
  *(undefined4 *)((long)param_1 + 0xc) = uVar10;
  return;
}

