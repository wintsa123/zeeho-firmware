// 功能：功能未能确认；函数体调用了 FUN_00a59d64、FUN_00ae15c0。
// rea decompile_all
// name: FUN_00ae3b90
// address: 0xae3b90
// body: available
// range: 0xae3b90-0xae3ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae3b90(long param_1,ulong param_2)

{
  short sVar1;
  ushort uVar2;
  undefined4 uVar3;
  char cVar4;
  byte bVar5;
  long lVar6;
  short *psVar7;
  ulong local_10;
  undefined4 local_8;
  uint local_4;
  
  local_10 = param_2 | 6;
  lVar6 = *(long *)(param_2 + 8);
  local_8 = 0;
  local_4 = 0;
  if ((**(short **)(lVar6 + 0x18) == 1) &&
     (((uint)*(undefined8 *)(*(long *)(lVar6 + 0x28) + 0x30) >> 4 & 1) != 0)) {
    lVar6 = *(long *)(param_1 + 8);
    psVar7 = *(short **)(lVar6 + 0x18);
    sVar1 = *psVar7;
joined_r0x00ae3c28:
    if (sVar1 == 1) {
      uVar3 = 1;
      if (((uint)*(undefined8 *)(*(long *)(lVar6 + 0x28) + 0x30) >> 3 & 1) != 0) goto LAB_00ae3be4;
      uVar2 = *(ushort *)(lVar6 + 0x36);
    }
    else {
      uVar2 = *(ushort *)(lVar6 + 0x36);
    }
    if (((uVar2 & 0xc) == 0) || ((uVar2 & 4) != 0)) {
      local_4 = (uint)(*(ulong *)(psVar7 + 4) >> 0x11) & 1;
    }
    else {
      bVar5 = FUN_00a59d64(lVar6,0x20000,1);
      local_4 = (uint)bVar5;
    }
    FUN_00ae15c0(param_1,&local_10,1);
    return;
  }
  if (((*(ushort *)(lVar6 + 0x36) & 0xc) == 0) || ((*(ushort *)(lVar6 + 0x36) & 4) != 0)) {
    if ((*(ulong *)(*(short **)(lVar6 + 0x18) + 4) >> 0x12 & 1) != 0) goto LAB_00ae3c18;
  }
  else {
    cVar4 = FUN_00a59d64(lVar6,0x40000,1);
    if (cVar4 != '\0') {
LAB_00ae3c18:
      lVar6 = *(long *)(param_1 + 8);
      psVar7 = *(short **)(lVar6 + 0x18);
      sVar1 = *psVar7;
      goto joined_r0x00ae3c28;
    }
  }
  uVar3 = 0;
LAB_00ae3be4:
  local_4 = uVar3;
  FUN_00ae15c0(param_1,&local_10,1);
  return;
}

