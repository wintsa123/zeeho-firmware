// 功能：功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a5c440
// address: 0xa5c440
// body: available
// range: 0xa5c440-0xa5c5cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00a5c440(long param_1,uint param_2,ulong *param_3,long param_4)

{
  long lVar1;
  uint uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  lVar5 = (ulong)param_2 * 0x20;
  lVar1 = *(long *)(param_1 + 0x28) + lVar5;
  if (*(char *)(*(long *)(param_1 + 0x28) + lVar5) == '\0') {
    lVar5 = *(long *)(param_1 + 0x18);
    if ((((*(ulong *)(lVar5 + 8) & 1) != 0) || (*(ushort *)(lVar5 + 2) <= param_2)) ||
       (uVar2 = *(byte *)(*(long *)(lVar5 + 0x28) + (ulong)param_2 * 8 + 3) - 6,
       uVar7 = (ulong)uVar2, 5 < (uVar2 & 0xff))) {
      uVar2 = *(uint *)(lVar1 + 4);
      if (((int)uVar2 < 0) && (uVar2 = uVar2 & 0x7fffffff, uVar2 < *(uint *)(param_4 + 0x138))) {
        uVar7 = *(ulong *)(*(long *)(param_4 + 0x130) + (ulong)uVar2 * 8);
        uVar6 = (ulong)((uint)uVar7 & 1);
        uVar4 = uVar7 >> 1 & 1;
        uVar7 = uVar7 >> 2;
      }
      else {
        uVar7 = 0;
        uVar4 = 0;
        uVar6 = 0;
      }
      return uVar6 | uVar4 << 1 | uVar7 << 2;
    }
    puVar3 = (undefined8 *)*param_3;
    if (((ulong)puVar3 & 1) == 0) {
      uVar2 = (uint)(*(ulong *)*puVar3 >> (uVar7 & 0x3f));
    }
    else {
      uVar2 = (uint)((~(-1L << ((ulong)puVar3 >> 0x3a)) & (ulong)puVar3 >> 1) >> (uVar7 & 0x3f));
    }
    if ((uVar2 & 1) == 0) {
      uVar2 = *(uint *)(lVar1 + 4);
      if (((int)uVar2 < 0) && (uVar2 = uVar2 & 0x7fffffff, uVar2 < *(uint *)(param_4 + 0x138))) {
        uVar4 = *(ulong *)(*(long *)(param_4 + 0x130) + (ulong)uVar2 * 8);
        uVar8 = (ulong)((uint)uVar4 & 1);
        uVar6 = uVar4 >> 1 & 1;
        uVar4 = uVar4 >> 2;
      }
      else {
        uVar4 = 0;
        uVar6 = 0;
        uVar8 = 0;
      }
      if (uVar4 != 0) {
        if (((ulong)puVar3 & 1) == 0) {
          *(ulong *)*puVar3 = *(ulong *)*puVar3 | 1L << (uVar7 & 0x3f);
        }
        else {
          uVar9 = ~(-1L << ((ulong)puVar3 >> 0x3a));
          *param_3 = ((1L << (uVar7 & 0x3f) | uVar9 & (ulong)puVar3 >> 1) & uVar9 |
                     ((ulong)puVar3 >> 0x3a) << 0x39) * 2 | 1;
        }
      }
      return uVar8 | uVar6 << 1 | uVar4 << 2;
    }
  }
  return 0;
}

