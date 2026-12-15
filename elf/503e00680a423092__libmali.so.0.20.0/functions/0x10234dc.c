// 功能：功能未能确认；可见对 __ctype_b_loc、realloc 的调用。
// rea decompile_all
// name: FUN_010234dc
// address: 0x10234dc
// body: available
// range: 0x10234dc-0x102364b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010234dc(long *param_1,uint param_2)

{
  int iVar1;
  byte bVar2;
  ulong uVar3;
  uint uVar4;
  ushort **ppuVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  byte local_8 [8];
  
  lVar10 = *(long *)(param_1[7] + 0x58);
  bVar2 = (byte)param_2;
  if ((*(uint *)(param_1[7] + 0x28) >> 1 & 1) != 0) {
    ppuVar5 = __ctype_b_loc();
    if ((((*ppuVar5)[bVar2] >> 10 & 1) != 0) &&
       (uVar4 = FUN_01021330(param_2), param_2 != (uVar4 & 0xff))) {
      lVar6 = *param_1;
      lVar10 = param_1[1];
      *param_1 = (long)local_8;
      param_1[1] = (long)(local_8 + 2);
      local_8[1] = 0x5d;
      local_8[2] = 0;
      local_8[0] = bVar2;
      FUN_010226a0(param_1);
      *param_1 = lVar6;
      param_1[1] = lVar10;
      return;
    }
  }
  if ((int)param_1[2] != 0) goto LAB_01023524;
  lVar8 = param_1[5];
  lVar6 = param_1[4];
  if (lVar8 < lVar6) {
LAB_010235bc:
    pvVar7 = (void *)param_1[3];
  }
  else {
    lVar9 = (lVar6 + 1) / 2;
    uVar3 = lVar9 * 3;
    if ((long)uVar3 <= lVar6) goto LAB_010235bc;
    if (0x1fffffffffffffff < uVar3) {
      *(undefined4 *)(param_1 + 2) = 0xc;
      *param_1 = (long)&DAT_013fb610;
      param_1[1] = (long)&DAT_013fb610;
      goto LAB_010235bc;
    }
    pvVar7 = realloc((void *)param_1[3],lVar9 * 0x18);
    if (pvVar7 == (void *)0x0) {
      FUN_0102146c(param_1);
      pvVar7 = (void *)param_1[3];
      lVar8 = param_1[5];
    }
    else {
      lVar8 = param_1[5];
      param_1[3] = (long)pvVar7;
      param_1[4] = uVar3;
    }
  }
  param_1[5] = lVar8 + 1;
  *(ulong *)((long)pvVar7 + lVar8 * 8) = (ulong)bVar2 | 0x10000000;
LAB_01023524:
  if (*(char *)(lVar10 + (int)param_2) == '\0') {
    iVar1 = *(int *)(param_1[7] + 0x54);
    *(int *)(param_1[7] + 0x54) = iVar1 + 1;
    *(char *)(lVar10 + (int)param_2) = (char)iVar1;
  }
  return;
}

