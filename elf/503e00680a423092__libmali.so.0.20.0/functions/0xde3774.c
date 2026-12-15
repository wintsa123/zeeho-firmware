// 功能：功能未能确认；检查 uVar5 与掩码 0xfffffffffffffff8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00de3774
// address: 0xde3774
// body: available
// range: 0xde3774-0xde391b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00de3774(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  char cVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  lVar6 = *param_1;
  lVar1 = lVar6 + (ulong)*(uint *)(param_1 + 1) * 0x18;
  for (lVar7 = ((long)((ulong)*(uint *)(param_1 + 1) * 0x18) >> 3) * -0x5555555555555555 >> 2;
      lVar7 != 0; lVar7 = lVar7 + -1) {
    lVar4 = *(long *)(lVar6 + 0x10);
    if ((lVar4 != 0) &&
       (lVar2 = *(long *)(lVar4 + 0x28) + (ulong)*(uint *)(lVar4 + 0x30) * 8,
       lVar4 = FUN_00de0188(*(long *)(lVar4 + 0x28),lVar2), lVar2 != lVar4)) goto LAB_00de38b8;
    lVar4 = *(long *)(lVar6 + 0x28);
    if ((lVar4 != 0) &&
       (lVar2 = *(long *)(lVar4 + 0x28) + (ulong)*(uint *)(lVar4 + 0x30) * 8,
       lVar4 = FUN_00de0188(*(long *)(lVar4 + 0x28),lVar2), lVar2 != lVar4)) {
      lVar6 = lVar6 + 0x18;
      goto LAB_00de38b8;
    }
    lVar4 = *(long *)(lVar6 + 0x40);
    if ((lVar4 != 0) &&
       (lVar2 = *(long *)(lVar4 + 0x28) + (ulong)*(uint *)(lVar4 + 0x30) * 8,
       lVar4 = FUN_00de0188(*(long *)(lVar4 + 0x28),lVar2), lVar2 != lVar4)) {
      lVar6 = lVar6 + 0x30;
      goto LAB_00de38b8;
    }
    lVar4 = *(long *)(lVar6 + 0x58);
    if ((lVar4 != 0) &&
       (lVar2 = *(long *)(lVar4 + 0x28) + (ulong)*(uint *)(lVar4 + 0x30) * 8,
       lVar4 = FUN_00de0188(*(long *)(lVar4 + 0x28),lVar2), lVar2 != lVar4)) {
      lVar6 = lVar6 + 0x48;
      goto LAB_00de38b8;
    }
    lVar6 = lVar6 + 0x60;
  }
  lVar7 = (lVar1 - lVar6 >> 3) * -0x5555555555555555;
  if (lVar7 == 2) {
LAB_00de38f4:
    cVar3 = FUN_00de0e98(lVar6);
    if (cVar3 == '\0') {
      lVar6 = lVar6 + 0x18;
LAB_00de3908:
      cVar3 = FUN_00de0e98(lVar6);
      if (cVar3 == '\0') goto LAB_00de3890;
    }
LAB_00de38b8:
    if (lVar1 != lVar6) goto LAB_00de389c;
    uVar5 = param_1[5];
  }
  else {
    if (lVar7 == 3) {
      cVar3 = FUN_00de0e98(lVar6);
      if (cVar3 == '\0') {
        lVar6 = lVar6 + 0x18;
        goto LAB_00de38f4;
      }
      goto LAB_00de38b8;
    }
    if (lVar7 == 1) goto LAB_00de3908;
LAB_00de3890:
    uVar5 = param_1[5];
  }
  if ((uVar5 & 0xfffffffffffffff8) != 0) {
    return uVar5 & 0xfffffffffffffff8;
  }
LAB_00de389c:
  return *(ulong *)(param_2 + 0x30);
}

