// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_006891e8
// address: 0x6891e8
// body: available
// range: 0x6891e8-0x68930f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006891e8(byte *param_1,uint param_2)

{
  byte *pbVar1;
  int *piVar2;
  byte *pbVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  int local_100 [64];
  
  if (param_2 < 0x20) {
    if ((*param_1 & 1) == 0) {
      pvVar5 = *(void **)(param_1 + 8);
      uVar7 = *(uint *)(param_1 + 0x10);
      *param_1 = *param_1 | 1;
      goto LAB_006892cc;
    }
  }
  else {
    uVar7 = param_2 - 1 | param_2 - 1 >> 1;
    uVar7 = uVar7 | uVar7 >> 2;
    uVar7 = uVar7 | uVar7 >> 4;
    uVar7 = uVar7 | uVar7 >> 8;
    uVar4 = (uVar7 | uVar7 >> 0x10) + 1;
    if (uVar4 < 0x40) {
      uVar4 = 0x40;
    }
    if ((*param_1 & 1) == 0) {
      pvVar5 = *(void **)(param_1 + 8);
      uVar7 = *(uint *)(param_1 + 0x10);
      pvVar6 = operator_new((ulong)uVar4 << 3);
      *(uint *)(param_1 + 0x10) = uVar4;
      *(void **)(param_1 + 8) = pvVar6;
LAB_006892cc:
      FUN_00689090(param_1,pvVar5,(void *)((long)pvVar5 + (ulong)uVar7 * 8));
      operator_delete(pvVar5);
      return;
    }
    piVar2 = local_100;
    pbVar1 = param_1;
    while (pbVar3 = pbVar1, pbVar1 = pbVar3 + 8, param_1 + 0x108 != pbVar1) {
      if (1 < *(int *)pbVar1 + 2U) {
        if (piVar2 != (int *)0x0) {
          *piVar2 = *(int *)pbVar1;
        }
        piVar2[1] = *(int *)(pbVar3 + 0xc);
        piVar2 = piVar2 + 2;
      }
    }
    *param_1 = *param_1 & 0xfe;
    pvVar5 = operator_new((ulong)uVar4 << 3);
    *(uint *)(param_1 + 0x10) = uVar4;
    *(void **)(param_1 + 8) = pvVar5;
    FUN_00689090(param_1,local_100,piVar2);
  }
  return;
}

