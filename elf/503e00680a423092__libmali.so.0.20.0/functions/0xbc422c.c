// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00bc422c
// address: 0xbc422c
// body: available
// range: 0xbc422c-0xbc4363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bc422c(byte *param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  void *pvVar5;
  long lVar6;
  long *plVar7;
  long local_100;
  undefined4 local_f8 [62];
  
  if (param_2 < 0x10) {
    if ((*param_1 & 1) == 0) {
      pvVar4 = *(void **)(param_1 + 8);
      uVar2 = *(uint *)(param_1 + 0x10);
      *param_1 = *param_1 | 1;
      goto LAB_00bc431c;
    }
  }
  else {
    uVar2 = param_2 - 1 | param_2 - 1 >> 1;
    uVar2 = uVar2 | uVar2 >> 2;
    uVar2 = uVar2 | uVar2 >> 4;
    uVar2 = uVar2 | uVar2 >> 8;
    uVar3 = (uVar2 | uVar2 >> 0x10) + 1;
    if (uVar3 < 0x40) {
      uVar3 = 0x40;
    }
    if ((*param_1 & 1) == 0) {
      pvVar4 = *(void **)(param_1 + 8);
      uVar2 = *(uint *)(param_1 + 0x10);
      pvVar5 = operator_new((ulong)uVar3 << 4);
      *(uint *)(param_1 + 0x10) = uVar3;
      *(void **)(param_1 + 8) = pvVar5;
LAB_00bc431c:
      FUN_00bc40cc(param_1,pvVar4,(void *)((long)pvVar4 + (ulong)uVar2 * 0x10));
      operator_delete(pvVar4);
      return;
    }
    plVar7 = &local_100;
    for (pbVar1 = param_1 + 8; param_1 + 0x108 != pbVar1; pbVar1 = pbVar1 + 0x10) {
      lVar6 = *(long *)pbVar1;
      if ((lVar6 != -8) && (lVar6 != -0x10)) {
        if (plVar7 != (long *)0x0) {
          *plVar7 = lVar6;
        }
        if (plVar7 != (long *)&DAT_fffffffffffffff8) {
          *(undefined4 *)(plVar7 + 1) = *(undefined4 *)(pbVar1 + 8);
        }
        plVar7 = plVar7 + 2;
      }
    }
    *param_1 = *param_1 & 0xfe;
    pvVar4 = operator_new((ulong)uVar3 << 4);
    *(uint *)(param_1 + 0x10) = uVar3;
    *(void **)(param_1 + 8) = pvVar4;
    FUN_00bc40cc(param_1,&local_100,plVar7);
  }
  return;
}

