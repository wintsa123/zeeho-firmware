// 功能：功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00de5a6c
// address: 0xde5a6c
// body: available
// range: 0xde5a6c-0xde5ceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_00de5a6c(long *param_1,undefined8 *param_2,long param_3,long param_4)

{
  undefined8 *__dest;
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  size_t sVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *__src;
  
  uVar6 = *(uint *)(param_1 + 1);
  uVar7 = (ulong)uVar6;
  lVar5 = *param_1;
  puVar8 = (undefined8 *)(lVar5 + uVar7 * 8);
  if (param_2 == puVar8) {
    if (param_3 == param_4) {
      uVar1 = 0;
      lVar3 = lVar5;
    }
    else {
      uVar1 = 0;
      lVar3 = param_3;
      do {
        lVar3 = *(long *)(lVar3 + 8);
        uVar1 = uVar1 + 1;
      } while (lVar3 != param_4);
      puVar8 = param_2;
      if (*(uint *)((long)param_1 + 0xc) - uVar7 < uVar1) {
        FUN_00ffe354(param_1,param_1 + 2,uVar1 + uVar7,8);
        puVar8 = (undefined8 *)(*param_1 + (ulong)*(uint *)(param_1 + 1) * 8);
      }
      do {
        uVar2 = FUN_00f0b6b8(param_3);
        *puVar8 = uVar2;
        param_3 = *(long *)(param_3 + 8);
        puVar8 = puVar8 + 1;
      } while (param_3 != param_4);
      uVar6 = *(uint *)(param_1 + 1);
      lVar3 = *param_1;
    }
    *(uint *)(param_1 + 1) = uVar6 + (int)uVar1;
    return (undefined8 *)((long)param_2 + (lVar3 - lVar5));
  }
  if (param_4 == param_3) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    lVar3 = param_3;
    do {
      lVar3 = *(long *)(lVar3 + 8);
      uVar1 = uVar1 + 1;
    } while (lVar3 != param_4);
  }
  lVar3 = lVar5;
  if ((ulong)*(uint *)((long)param_1 + 0xc) < uVar1 + uVar7) {
    FUN_00ffe354(param_1,param_1 + 2,uVar1 + uVar7,8);
    uVar7 = (ulong)*(uint *)(param_1 + 1);
    lVar3 = *param_1;
    puVar8 = (undefined8 *)(lVar3 + uVar7 * 8);
  }
  param_2 = (undefined8 *)((long)param_2 + (lVar3 - lVar5));
  sVar4 = (long)puVar8 - (long)param_2;
  uVar9 = (long)sVar4 >> 3;
  if (uVar9 < uVar1) {
    *(int *)(param_1 + 1) = (int)(uVar7 + uVar1);
    if (param_2 != puVar8) {
      memcpy((void *)((lVar3 - sVar4) + (uVar7 + uVar1 & 0xffffffff) * 8),param_2,sVar4);
    }
    if (uVar9 != 0) {
      uVar7 = 0;
      do {
        uVar2 = FUN_00f0b6b8(param_3);
        param_2[uVar7] = uVar2;
        uVar7 = uVar7 + 1;
        param_3 = *(long *)(param_3 + 8);
      } while (uVar9 != uVar7);
    }
    for (; param_4 != param_3; param_3 = *(long *)(param_3 + 8)) {
      uVar2 = FUN_00f0b6b8(param_3);
      *puVar8 = uVar2;
      puVar8 = puVar8 + 1;
    }
    return param_2;
  }
  __src = puVar8 + -uVar1;
  uVar1 = (long)puVar8 - (long)__src >> 3;
  __dest = puVar8;
  if (*(uint *)((long)param_1 + 0xc) - uVar7 < uVar1) {
    FUN_00ffe354(param_1,param_1 + 2,uVar1 + uVar7,8);
    uVar7 = (ulong)*(uint *)(param_1 + 1);
    __dest = (undefined8 *)(*param_1 + uVar7 * 8);
  }
  if (uVar1 == 0) {
    *(int *)(param_1 + 1) = (int)uVar7;
  }
  else {
    memmove(__dest,__src,(long)puVar8 - (long)__src);
    *(int *)(param_1 + 1) = (int)param_1[1] + (int)uVar1;
  }
  sVar4 = (long)__src - (long)param_2;
  if ((long)sVar4 >> 3 != 0) {
    memmove((void *)((long)puVar8 - sVar4),param_2,sVar4);
  }
  if (param_4 != param_3) {
    puVar8 = param_2;
    do {
      uVar2 = FUN_00f0b6b8(param_3);
      *puVar8 = uVar2;
      param_3 = *(long *)(param_3 + 8);
      puVar8 = puVar8 + 1;
    } while (param_3 != param_4);
  }
  return param_2;
}

