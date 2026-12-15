// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_007d2b1c
// address: 0x7d2b1c
// body: available
// range: 0x7d2b1c-0x7d2cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007d2b1c(long param_1,long param_2,long param_3,ulong param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  byte bVar9;
  
  if ((param_4 == 0) || (param_4 - 1 == 0)) {
    uVar3 = 0;
    uVar6 = 0;
  }
  else {
    uVar3 = 0x40 - (int)LZCOUNT(param_4 - 1);
    uVar6 = (ulong)(byte)uVar3;
  }
  if (uVar3 < *(uint *)(param_1 + 0x1c0)) {
    puVar4 = *(undefined8 **)(*(long *)(param_1 + 0x1b8) + uVar6 * 8);
    if (puVar4 != (undefined8 *)0x0) {
      *(undefined8 *)(*(long *)(param_1 + 0x1b8) + uVar6 * 8) = *puVar4;
      goto LAB_007d2b6c;
    }
  }
  puVar4 = (undefined8 *)FUN_005c90c4(param_1 + 0x150,(1L << (uVar6 & 0x3f)) * 0x28,8);
LAB_007d2b6c:
  if (param_4 == 0) {
    bVar9 = 0;
  }
  else {
    uVar6 = 0;
    bVar9 = 0;
    do {
      lVar5 = uVar6 * 0x10;
      plVar8 = puVar4 + uVar6 * 5;
      plVar8[2] = param_2;
      puVar4[uVar6 * 5] = *(undefined8 *)(param_3 + lVar5);
      *(undefined4 *)(plVar8 + 1) = *(undefined4 *)(param_3 + lVar5 + 8);
      lVar5 = *(long *)(param_3 + lVar5);
      lVar7 = *(long *)(lVar5 + 0x30);
      plVar8[4] = lVar7;
      if (lVar7 != 0) {
        *(long **)(lVar7 + 0x18) = plVar8 + 4;
      }
      plVar8[3] = lVar5 + 0x30;
      *(long **)(lVar5 + 0x30) = plVar8;
      if ((*(char *)(*(long *)(*plVar8 + 0x28) + (ulong)*(uint *)(plVar8 + 1) * 0x10) != '\x01') &&
         (bVar9 == 0)) {
        bVar9 = *(byte *)(*plVar8 + 0x1a) >> 2 & 1;
      }
      uVar6 = (ulong)((int)uVar6 + 1);
    } while (uVar6 != param_4);
  }
  *(undefined8 **)(param_2 + 0x20) = puVar4;
  *(short *)(param_2 + 0x38) = (short)param_4;
  bVar2 = 0;
  plVar8 = *(long **)(param_1 + 0x10);
  lVar5 = *plVar8;
  if (*(code **)(lVar5 + 0x430) != (code *)&LAB_0062b1bc) {
    bVar2 = (**(code **)(lVar5 + 0x430))
                      (plVar8,param_2,*(undefined8 *)(param_1 + 0x48),
                       *(undefined8 *)(param_1 + 0x40));
    plVar8 = *(long **)(param_1 + 0x10);
    lVar5 = *plVar8;
  }
  if ((*(code **)(lVar5 + 0x438) == (code *)&LAB_0062b1c4) ||
     (cVar1 = (**(code **)(lVar5 + 0x438))(plVar8,param_2), cVar1 == '\0')) {
    *(byte *)(param_2 + 0x1a) =
         *(byte *)(param_2 + 0x1a) & 0xf8 | *(byte *)(param_2 + 0x1a) & 3 | (bVar2 & 1 | bVar9) << 2
    ;
    return;
  }
  return;
}

