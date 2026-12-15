// 功能：功能未能确认；函数体调用了 FUN_00ed11cc、FUN_00e569fc。
// rea decompile_all
// name: FUN_00e56cc8
// address: 0xe56cc8
// body: available
// range: 0xe56cc8-0xe56e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e56cc8(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  
  cVar4 = FUN_00ed11cc(param_2);
  if (cVar4 == '\0') {
    uVar2 = *(uint *)(param_1 + 0x70);
    uVar6 = *(ulong *)(param_2 + 0x28);
    lVar10 = *(long *)(param_1 + 0x60);
    if (uVar2 != 0) {
      uVar11 = (ulong)(((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar2 - 1);
      lVar7 = uVar11 * 8;
      uVar5 = *(ulong *)(lVar10 + uVar11 * 8);
      if (uVar6 == uVar5) {
LAB_00e56e44:
        if (lVar10 + lVar7 != lVar10 + (ulong)uVar2 * 8) {
          return 1;
        }
      }
      else if (uVar5 != 0xfffffffffffffff8) {
        iVar8 = 1;
        do {
          uVar1 = (int)uVar11 + iVar8;
          iVar8 = iVar8 + 1;
          uVar11 = (ulong)(uVar1 & uVar2 - 1);
          lVar7 = uVar11 * 8;
          if (uVar6 == *(ulong *)(lVar10 + lVar7)) goto LAB_00e56e44;
        } while (*(ulong *)(lVar10 + lVar7) != 0xfffffffffffffff8);
      }
    }
  }
  uVar6 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
  if ((*(uint *)(param_2 + 0x14) & 0xfffffff) != 0) {
    lVar10 = 0;
    uVar11 = 0;
    do {
      if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
        lVar7 = *(long *)(param_1 + 0x78);
        uVar2 = *(uint *)(param_1 + 0x88);
        uVar6 = *(ulong *)(param_2 + uVar6 * -0x18 + lVar10);
      }
      else {
        uVar2 = *(uint *)(param_1 + 0x88);
        lVar7 = *(long *)(param_1 + 0x78);
        uVar6 = *(ulong *)(*(long *)(param_2 + -8) + lVar10);
      }
      if (uVar2 != 0) {
        uVar3 = uVar2 - 1;
        uVar1 = ((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar3;
        uVar5 = (ulong)uVar1;
        uVar9 = *(ulong *)(lVar7 + uVar5 * 8);
        if (uVar6 != uVar9) {
          if (uVar9 == 0xfffffffffffffff8) goto LAB_00e56d7c;
          iVar8 = 2;
          uVar1 = uVar1 + 1 & uVar3;
          uVar9 = *(ulong *)(lVar7 + (ulong)uVar1 * 8);
          while (uVar5 = (ulong)uVar1, uVar6 != uVar9) {
            if (uVar9 == 0xfffffffffffffff8) goto LAB_00e56d7c;
            uVar1 = uVar1 + iVar8;
            iVar8 = iVar8 + 1;
            uVar1 = uVar1 & uVar3;
            uVar9 = *(ulong *)(lVar7 + (ulong)uVar1 * 8);
          }
        }
        if (lVar7 + uVar5 * 8 != lVar7 + (ulong)uVar2 * 8) {
          return 1;
        }
      }
LAB_00e56d7c:
      cVar4 = FUN_00e569fc(param_1,*(undefined8 *)(param_2 + 0x28));
      if (cVar4 != '\0') {
        return 1;
      }
      uVar11 = uVar11 + 1;
      lVar10 = lVar10 + 0x18;
      uVar6 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
    } while (uVar11 < uVar6);
  }
  return 0;
}

