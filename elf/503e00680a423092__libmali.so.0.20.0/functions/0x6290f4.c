// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_006290f4
// address: 0x6290f4
// body: available
// range: 0x6290f4-0x6292cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006290f4(byte *param_1,uint param_2)

{
  undefined8 uVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  byte *__src;
  void *pvVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 local_9800 [4864];
  
  if (param_2 < 0x100) {
    if ((*param_1 & 1) != 0) {
      return;
    }
    pvVar5 = *(void **)(param_1 + 8);
    uVar4 = *(uint *)(param_1 + 0x10);
  }
  else {
    uVar4 = param_2 - 1 | param_2 - 1 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar2 = (uVar4 | uVar4 >> 0x10) + 1;
    if (uVar2 < 0x40) {
      uVar2 = 0x40;
    }
    if ((*param_1 & 1) != 0) {
      if (uVar2 < 0x100) {
        return;
      }
      if (param_1 + 0x9808 == param_1 + 8) {
        puVar7 = local_9800;
      }
      else {
        __src = param_1 + 0x18;
        puVar6 = local_9800;
        do {
          if ((*(long *)(__src + -0x10) != 0) || (puVar7 = puVar6, 1 < *(int *)(__src + -8) + 2U)) {
            if (puVar6 != (undefined8 *)0x0) {
              uVar1 = *(undefined8 *)(__src + -8);
              *puVar6 = *(undefined8 *)(__src + -0x10);
              puVar6[1] = uVar1;
            }
            puVar7 = puVar6 + 0x13;
            if (puVar6 + 2 != (undefined8 *)0x0) {
              memcpy(puVar6 + 2,__src,0x80);
              *(undefined4 *)(puVar6 + 0x12) = *(undefined4 *)(__src + 0x80);
            }
          }
          __src = __src + 0x98;
          puVar6 = puVar7;
        } while (__src != param_1 + 8 +
                          (((ulong)((long)(param_1 + 0x9808) - (long)(param_1 + 0xa0)) >> 3) *
                           0x6bca1af286bca1b & 0x1fffffffffffffff) * 0x98 + 0xa8);
      }
      *param_1 = *param_1 & 0xfe;
      pvVar5 = operator_new((ulong)uVar2 * 0x98);
      *(uint *)(param_1 + 0x10) = uVar2;
      *(void **)(param_1 + 8) = pvVar5;
      FUN_00628f30(param_1,local_9800,puVar7);
      return;
    }
    pvVar5 = *(void **)(param_1 + 8);
    uVar4 = *(uint *)(param_1 + 0x10);
    if (0x100 < uVar2) {
      pvVar3 = operator_new((ulong)uVar2 * 0x98);
      *(uint *)(param_1 + 0x10) = uVar2;
      *(void **)(param_1 + 8) = pvVar3;
      goto LAB_0062916c;
    }
  }
  *param_1 = *param_1 | 1;
LAB_0062916c:
  FUN_00628f30(param_1,pvVar5,(void *)((long)pvVar5 + (ulong)uVar4 * 0x98));
  operator_delete(pvVar5);
  return;
}

