// 功能：功能未能确认；可见对 LZCOUNT、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00865c64
// address: 0x865c64
// body: available
// range: 0x865c64-0x865def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00865c64(ulong *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  local_18 = (uint)param_1[1];
  if (local_18 < 0x41) {
    local_20 = (void *)*param_1;
    uVar4 = 0x40;
    if (local_20 != (void *)0x0) {
      uVar5 = ((ulong)local_20 & 0xaaaaaaaaaaaaaaaa) >> 1 |
              ((ulong)local_20 & 0x5555555555555555) << 1;
      uVar5 = (uVar5 & 0xcccccccccccccccc) >> 2 | (uVar5 & 0x3333333333333333) << 2;
      uVar5 = (uVar5 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
      uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
      uVar4 = (uint)LZCOUNT(uVar5 >> 0x20 | uVar5 << 0x20);
    }
    if (local_18 < uVar4) {
      uVar4 = local_18;
    }
    uVar5 = (ulong)uVar4;
LAB_00865c9c:
    if ((uint)uVar5 == local_18) {
      local_20 = (void *)0x0;
      iVar2 = 0x40;
    }
    else {
      local_20 = (void *)((ulong)local_20 >> (uVar5 & 0x3f));
LAB_00865cb0:
      iVar2 = (int)LZCOUNT(local_20);
      if (local_20 == (void *)0x0) {
        iVar2 = 0x40;
      }
    }
    iVar2 = iVar2 - (0x40 - local_18);
    if (iVar2 != 0) {
      uVar4 = local_18;
LAB_00865d90:
      FUN_00fda330(&local_10,&local_20,uVar4 - iVar2);
      if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
      local_20 = local_10;
      local_18 = local_8;
      uVar4 = local_8;
      if (0x40 < local_8) goto LAB_00865d4c;
    }
    bVar1 = local_20 == (void *)(0xffffffffffffffffU >> ((ulong)(0x40 - local_18) & 0x3f));
  }
  else {
    uVar5 = FUN_00fda110();
    uVar5 = uVar5 & 0xffffffff;
    FUN_00fd8bd8(&local_20,param_1);
    if (local_18 < 0x41) goto LAB_00865c9c;
    FUN_00fdefb0(&local_20,uVar5);
    uVar4 = local_18;
    if (local_18 < 0x41) goto LAB_00865cb0;
    iVar2 = FUN_00fd9f6c(&local_20);
    if (iVar2 != 0) goto LAB_00865d90;
LAB_00865d4c:
    uVar3 = FUN_00fda17c(&local_20);
    bVar1 = uVar4 == uVar3;
    if (local_20 != (void *)0x0) {
      operator_delete__(local_20);
      return bVar1;
    }
  }
  return bVar1;
}

