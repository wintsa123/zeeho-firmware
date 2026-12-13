// 功能：功能未能确认；可见将 0 写入 puVar7 偏移 4 处的操作。
// rea decompile_all
// name: FUN_005b990c
// address: 0x5b990c
// body: available
// range: 0x5b990c-0x5b9c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005b990c(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long *__ptr;
  long *plVar8;
  undefined4 local_1c;
  
  if (0xffffffff < param_2) {
    FUN_00fec3b8("SmallVector capacity overflow during allocation",1);
  }
  uVar1 = (ulong)*(uint *)((long)param_1 + 0xc) + 2;
  uVar6 = uVar1 | uVar1 >> 1;
  uVar6 = uVar6 | uVar6 >> 2;
  uVar6 = uVar6 | uVar6 >> 4;
  uVar6 = uVar6 | uVar6 >> 8;
  uVar1 = (uVar6 | uVar6 >> 0x10 | uVar1 >> 0x20) + 1;
  if (uVar1 < param_2) {
    uVar1 = param_2;
  }
  if (uVar1 < 0x100000000) {
    local_1c = (undefined4)uVar1;
    puVar5 = malloc(uVar1 * 0x280);
  }
  else {
    local_1c = 0xffffffff;
    puVar5 = malloc(0x27ffffffd80);
  }
  if (puVar5 == (undefined8 *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  __ptr = (long *)*param_1;
  plVar8 = __ptr + (ulong)*(uint *)(param_1 + 1) * 0x50;
  if (__ptr != plVar8) {
    puVar7 = puVar5;
    puVar3 = puVar5;
    plVar4 = __ptr;
    do {
      if (puVar7 != (undefined8 *)0x0) {
        *(int *)(puVar7 + 1) = (int)__ptr[1];
        puVar7[2] = __ptr[2];
        puVar7[3] = puVar7 + 5;
        *(undefined4 *)(puVar7 + 4) = 0;
        *(undefined4 *)((long)puVar7 + 0x24) = 8;
        if ((int)__ptr[4] != 0) {
          FUN_005b982c(puVar7 + 3,__ptr + 3);
        }
        *(int *)(puVar7 + 0x15) = (int)__ptr[0x15];
        *puVar7 = &PTR_LAB_01362f60;
        lVar2 = __ptr[0x17];
        puVar7[0x16] = __ptr[0x16];
        puVar7[0x17] = lVar2;
        *(int *)(puVar7 + 0x18) = (int)__ptr[0x18];
        *(undefined4 *)((long)puVar7 + 0xc4) = *(undefined4 *)((long)__ptr + 0xc4);
        *(int *)(puVar7 + 0x19) = (int)__ptr[0x19];
        *(undefined1 *)((long)puVar7 + 0xcc) = *(undefined1 *)((long)__ptr + 0xcc);
        *(undefined1 *)((long)puVar7 + 0xcd) = *(undefined1 *)((long)__ptr + 0xcd);
        *puVar7 = &PTR_FUN_01362f80;
        *(int *)(puVar7 + 0x1b) = (int)__ptr[0x1b];
        puVar7[0x1c] = __ptr[0x1c];
        puVar7[0x1d] = puVar7 + 0x1f;
        *(undefined4 *)(puVar7 + 0x1e) = 0;
        *(undefined4 *)((long)puVar7 + 0xf4) = 8;
        if ((int)__ptr[0x1e] != 0) {
          FUN_005b982c(puVar7 + 0x1d,__ptr + 0x1d);
        }
        *(int *)(puVar7 + 0x2f) = (int)__ptr[0x2f];
        puVar7[0x1a] = &PTR_LAB_01362f60;
        lVar2 = plVar4[0x31];
        puVar3[0x30] = plVar4[0x30];
        puVar3[0x31] = lVar2;
        *(int *)(puVar3 + 0x32) = (int)plVar4[0x32];
        *(undefined4 *)((long)puVar3 + 0x194) = *(undefined4 *)((long)plVar4 + 0x194);
        *(int *)(puVar3 + 0x33) = (int)plVar4[0x33];
        *(undefined1 *)((long)puVar7 + 0x19c) = *(undefined1 *)((long)__ptr + 0x19c);
        *(undefined1 *)((long)puVar7 + 0x19d) = *(undefined1 *)((long)__ptr + 0x19d);
        *(int *)(puVar3 + 0x35) = (int)plVar4[0x35];
        puVar3[0x36] = plVar4[0x36];
        puVar3[0x37] = puVar7 + 0x39;
        *(undefined4 *)(puVar3 + 0x38) = 0;
        *(undefined4 *)((long)puVar3 + 0x1c4) = 8;
        if ((int)plVar4[0x38] != 0) {
          FUN_005b982c(puVar7 + 0x37,__ptr + 0x37);
        }
        *(int *)(puVar3 + 0x49) = (int)plVar4[0x49];
        puVar3[0x34] = &PTR_LAB_01362f60;
        lVar2 = plVar4[0x4b];
        puVar3[0x4a] = plVar4[0x4a];
        puVar3[0x4b] = lVar2;
        *(int *)(puVar3 + 0x4c) = (int)plVar4[0x4c];
        *(undefined4 *)((long)puVar3 + 0x264) = *(undefined4 *)((long)plVar4 + 0x264);
        *(int *)(puVar3 + 0x4d) = (int)plVar4[0x4d];
        *(undefined1 *)((long)puVar7 + 0x26c) = *(undefined1 *)((long)__ptr + 0x26c);
        *(undefined1 *)((long)puVar7 + 0x26d) = *(undefined1 *)((long)__ptr + 0x26d);
        lVar2 = plVar4[0x4f];
        puVar3[0x4e] = plVar4[0x4e];
        puVar3[0x4f] = lVar2;
      }
      __ptr = __ptr + 0x50;
      puVar7 = puVar7 + 0x50;
      puVar3 = puVar3 + 0x50;
      plVar4 = plVar4 + 0x50;
    } while (plVar8 != __ptr);
    __ptr = (long *)*param_1;
    plVar8 = __ptr + (ulong)*(uint *)(param_1 + 1) * 0x50;
    if (__ptr != plVar8) {
      do {
        plVar8 = plVar8 + -0x50;
        (**(code **)*plVar8)(plVar8);
      } while (plVar8 != __ptr);
      __ptr = (long *)*param_1;
    }
  }
  if (__ptr != param_1 + 2) {
    free(__ptr);
  }
  *param_1 = (long)puVar5;
  *(undefined4 *)((long)param_1 + 0xc) = local_1c;
  return;
}

