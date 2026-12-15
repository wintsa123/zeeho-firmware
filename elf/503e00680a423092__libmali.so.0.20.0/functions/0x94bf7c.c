// 功能：功能未能确认；函数体调用了 FUN_009cf894、FUN_009cf9bc。
// rea decompile_all
// name: FUN_0094bf7c
// address: 0x94bf7c
// body: available
// range: 0x94bf7c-0x94c1e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0094bf7c(long param_1,long *param_2)

{
  ulong *puVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  ulong *puVar8;
  undefined8 *puVar9;
  long *local_8;
  
  local_8 = param_2;
  if ((param_2 == (long *)0x0) || (lVar4 = *param_2, lVar4 == 0)) {
LAB_0094c090:
    *(undefined4 *)(*(long *)(param_1 + 0xa0) + 8) = 0;
    *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(param_1 + 0xa8);
    lVar4 = *local_8;
joined_r0x0094c1bc:
    if (lVar4 != 0) goto LAB_0094c0a8;
  }
  else {
    if ((*(ushort *)(lVar4 + 0x38) == 0) ||
       (uVar7 = *(ushort *)(lVar4 + 0x38) - 1,
       *(char *)(*(long *)(*(long *)(*(long *)(lVar4 + 0x20) + (ulong)uVar7 * 0x28) + 0x28) +
                (ulong)*(uint *)(*(long *)(lVar4 + 0x20) + (ulong)uVar7 * 0x28 + 8) * 0x10) != 'x'))
    {
      if (*(short *)(lVar4 + 0x18) < 0) {
        uVar7 = ~(int)*(short *)(lVar4 + 0x18);
        if (((6 < uVar7) && ((uVar7 < 0xb || (uVar7 == 0xe)))) ||
           (cVar2 = FUN_009cf894(*(undefined8 *)(param_1 + 0xa0),
                                 *(long *)(*(long *)(param_1 + 0x90) + 8) +
                                 (-(ulong)(uVar7 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar7 << 6))
           , cVar2 != '\0')) goto LAB_0094bfb0;
LAB_0094c1a4:
        *(undefined4 *)(*(long *)(param_1 + 0xa0) + 8) = 0;
        *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(param_1 + 0xa8);
        lVar4 = *local_8;
        goto joined_r0x0094c1bc;
      }
LAB_0094bfb0:
      iVar3 = (int)(*(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0xa8) >> 3);
      if (iVar3 != 0) {
        lVar4 = 0;
        do {
          lVar5 = *(long *)(*(long *)(param_1 + 0xa8) + lVar4);
          puVar8 = *(ulong **)(lVar5 + 0x70);
          puVar1 = puVar8 + (ulong)*(uint *)(lVar5 + 0x78) * 2;
          while (puVar8 != puVar1) {
            uVar6 = *puVar8;
            puVar8 = puVar8 + 2;
            if (((uVar6 >> 1 & 3) == 0) && (param_2 == (long *)(uVar6 & 0xfffffffffffffff8)))
            goto LAB_0094c1a4;
          }
          lVar4 = lVar4 + 8;
        } while (lVar4 != ((ulong)(iVar3 - 1) + 1) * 8);
      }
      lVar4 = *local_8;
      if (*(ushort *)(lVar4 + 0x38) != 0) {
        uVar7 = *(ushort *)(lVar4 + 0x38) - 1;
        goto LAB_0094c064;
      }
    }
    else {
LAB_0094c064:
      if (*(char *)(*(long *)(*(long *)(*(long *)(lVar4 + 0x20) + (ulong)uVar7 * 0x28) + 0x28) +
                   (ulong)*(uint *)(*(long *)(lVar4 + 0x20) + (ulong)uVar7 * 0x28 + 8) * 0x10) ==
          'x') goto LAB_0094c090;
    }
LAB_0094c0a8:
    if (*(short *)(lVar4 + 0x18) < 0) {
      uVar7 = ~(int)*(short *)(lVar4 + 0x18);
      if ((uVar7 < 7) || ((10 < uVar7 && (uVar7 != 0xe)))) {
        FUN_009cf9bc(*(undefined8 *)(param_1 + 0xa0),
                     *(long *)(*(long *)(param_1 + 0x90) + 8) +
                     (-(ulong)(uVar7 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar7 << 6));
      }
      puVar9 = *(undefined8 **)(param_1 + 0xb0);
      if (puVar9 == *(undefined8 **)(param_1 + 0xb8)) {
        FUN_005e1f14(param_1 + 0xa8,&local_8);
        uVar6 = *(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0xa8) >> 3;
      }
      else {
        lVar4 = 0;
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = local_8;
          lVar4 = *(long *)(param_1 + 0xb0);
        }
        *(long *)(param_1 + 0xb0) = lVar4 + 8;
        uVar6 = (lVar4 + 8) - *(long *)(param_1 + 0xa8) >> 3;
      }
      goto LAB_0094c0c4;
    }
  }
  uVar6 = 0;
  *(undefined4 *)(*(long *)(param_1 + 0xa0) + 8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(param_1 + 0xa8);
LAB_0094c0c4:
  if (**(uint **)(param_1 + 0x98) <= uVar6) {
    *(undefined4 *)(*(long *)(param_1 + 0xa0) + 8) = 0;
    *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(param_1 + 0xa8);
  }
  return;
}

