// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_007f154c
// address: 0x7f154c
// body: available
// range: 0x7f154c-0x7f16d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007f154c(ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  ulong uVar5;
  size_t __n;
  ulong *puVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong *puVar9;
  undefined8 local_8;
  
  if ((param_1 == param_2) || (puVar8 = param_1 + 3, param_2 == puVar8)) {
    return;
  }
  puVar9 = param_1 + 6;
LAB_007f158c:
  uVar2 = *(uint *)((long)puVar8 + 0x14);
  bVar4 = *(uint *)((long)param_1 + 0x14) < uVar2;
  if (*(uint *)((long)param_1 + 0x14) == uVar2) {
    if ((uint)puVar8[2] == (uint)param_1[2]) {
      bVar4 = *puVar8 < *param_1;
      goto LAB_007f15a0;
    }
    if ((uint)puVar8[2] < (uint)param_1[2]) goto LAB_007f1628;
  }
  else {
LAB_007f15a0:
    if (!bVar4) {
LAB_007f1628:
      uVar1 = puVar8[1];
      uVar7 = *puVar8;
      uVar3 = (uint)puVar8[2];
      puVar6 = puVar8;
      do {
        bVar4 = *(uint *)((long)puVar6 + -4) < uVar2;
        if ((uVar2 == *(uint *)((long)puVar6 + -4)) &&
           (bVar4 = (uint)puVar6[-1] < uVar3, uVar3 == (uint)puVar6[-1])) {
          if (puVar6[-3] <= uVar7) goto LAB_007f16a0;
        }
        else if (!bVar4) goto LAB_007f16a0;
        *puVar6 = puVar6[-3];
        puVar6[1] = puVar6[-2];
        puVar6[2] = puVar6[-1];
        puVar6 = puVar6 + -3;
      } while( true );
    }
  }
  __n = (long)puVar8 - (long)param_1;
  uVar5 = puVar8[2];
  uVar1 = *puVar8;
  uVar7 = puVar8[1];
  if (0 < ((long)__n >> 3) * -0x5555555555555555) {
    memmove((void *)((long)puVar8 + (0x18 - __n)),(void *)((long)puVar8 - __n),__n);
  }
  param_1[2] = uVar5;
  *param_1 = uVar1;
  param_1[1] = uVar7;
  goto LAB_007f15ec;
LAB_007f16a0:
  local_8 = CONCAT44(uVar2,uVar3);
  puVar6[2] = local_8;
  *puVar6 = uVar7;
  puVar6[1] = uVar1;
LAB_007f15ec:
  bVar4 = param_2 == puVar9;
  puVar9 = puVar9 + 3;
  puVar8 = puVar8 + 3;
  if (bVar4) {
    return;
  }
  goto LAB_007f158c;
}

