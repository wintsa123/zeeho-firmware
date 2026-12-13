// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_009bf0f8
// address: 0x9bf0f8
// body: available
// range: 0x9bf0f8-0x9bf27f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009bf0f8(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  uint *puVar5;
  long lVar6;
  ulong uVar7;
  
  if (*param_1 >> 1 == 0) {
    if ((*param_1 & 1) != 0) goto LAB_009bf1dc;
    uVar7 = 0;
LAB_009bf158:
    if (param_1[4] == (uint)uVar7) {
LAB_009bf1dc:
      puVar5 = param_1 + 2;
      uVar2 = *param_1;
      param_1[1] = 0;
      *param_1 = uVar2 & 1;
      if ((uVar2 & 1) == 0) {
        puVar5 = *(uint **)(param_1 + 2);
        lVar6 = (ulong)param_1[4] << 4;
      }
      else {
        lVar6 = 0x200;
      }
      puVar1 = (uint *)((long)puVar5 + lVar6);
      if (puVar1 == puVar5) {
        return;
      }
      do {
        if (puVar5 != (uint *)0x0) {
          puVar5[0] = 0xfffffff8;
          puVar5[1] = 0xffffffff;
        }
        puVar5 = puVar5 + 4;
      } while (puVar1 != puVar5);
      return;
    }
    operator_delete(*(void **)(param_1 + 2));
    if ((uint)uVar7 < 0x21) {
      *(byte *)param_1 = (byte)*param_1 | 1;
      goto LAB_009bf184;
    }
  }
  else {
    iVar3 = (*param_1 >> 1) - 1;
    if (iVar3 == 0) {
      if ((*param_1 & 1) != 0) goto LAB_009bf1dc;
      uVar7 = 2;
      goto LAB_009bf158;
    }
    uVar2 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar3) & 0x1f);
    uVar7 = (ulong)uVar2;
    if (uVar2 - 0x21 < 0x1f) {
      uVar7 = 0x40;
      if ((*param_1 & 1) == 0) goto LAB_009bf158;
    }
    else {
      if ((*param_1 & 1) == 0) goto LAB_009bf158;
      if (uVar2 < 0x21) goto LAB_009bf1dc;
    }
  }
  *(byte *)param_1 = (byte)*param_1 & 0xfe;
  pvVar4 = operator_new(uVar7 << 4);
  param_1[4] = (uint)uVar7;
  *(void **)(param_1 + 2) = pvVar4;
LAB_009bf184:
  puVar5 = param_1 + 2;
  uVar2 = *param_1;
  param_1[1] = 0;
  *param_1 = uVar2 & 1;
  if ((uVar2 & 1) == 0) {
    puVar5 = *(uint **)(param_1 + 2);
    lVar6 = (ulong)param_1[4] << 4;
  }
  else {
    lVar6 = 0x200;
  }
  puVar1 = (uint *)((long)puVar5 + lVar6);
  for (; puVar1 != puVar5; puVar5 = puVar5 + 4) {
    if (puVar5 != (uint *)0x0) {
      puVar5[0] = 0xfffffff8;
      puVar5[1] = 0xffffffff;
    }
  }
  return;
}

