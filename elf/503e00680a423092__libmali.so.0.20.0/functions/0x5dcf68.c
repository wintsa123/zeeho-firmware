// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_005dcf68
// address: 0x5dcf68
// body: available
// range: 0x5dcf68-0x5dd0d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005dcf68(ulong *param_1,ulong *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  size_t __n;
  ulong *puVar8;
  ulong *puVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong *puVar15;
  
  if ((param_1 != param_2) && (puVar14 = param_1 + 2, param_2 != puVar14)) {
    puVar15 = param_1 + 4;
    do {
      uVar7 = *puVar14;
      uVar12 = uVar7 & 0xfffffffffffffff8;
      lVar10 = *(long *)(param_3 + 200);
      uVar1 = *(uint *)((long)puVar14 + 0xc);
      uVar11 = *(uint *)(uVar12 + 0xd8);
      uVar6 = *(uint *)((*param_1 & 0xfffffffffffffff8) + 0xd8);
      uVar2 = *(uint *)(lVar10 + (ulong)uVar11 * 4);
      uVar5 = *(uint *)(lVar10 + (ulong)uVar6 * 4);
      bVar4 = uVar5 <= uVar2;
      if (uVar2 == uVar5) {
        if (uVar11 == uVar6) {
          bVar4 = *(uint *)((long)param_1 + 0xc) < uVar1;
          goto LAB_005dcfdc;
        }
        if (uVar11 < uVar6) goto LAB_005dcfe0;
LAB_005dd040:
        uVar13 = puVar14[1];
        uVar5 = *(uint *)((long)puVar14 + -4);
        uVar6 = *(uint *)((puVar14[-2] & 0xfffffffffffffff8) + 0xd8);
        uVar3 = *(uint *)(lVar10 + (ulong)uVar6 * 4);
        bVar4 = uVar3 < uVar2;
        puVar8 = puVar14;
        if (uVar3 == uVar2) goto LAB_005dd0a0;
LAB_005dd068:
        puVar9 = puVar8;
        if (bVar4) {
          while( true ) {
            puVar8 = puVar9 + -2;
            *puVar9 = puVar9[-2];
            puVar9[1] = puVar9[-1];
            uVar11 = *(uint *)(uVar12 + 0xd8);
            uVar5 = *(uint *)((long)puVar9 + -0x14);
            uVar6 = *(uint *)((puVar9[-4] & 0xfffffffffffffff8) + 0xd8);
            uVar2 = *(uint *)(*(long *)(param_3 + 200) + (ulong)uVar11 * 4);
            uVar3 = *(uint *)(*(long *)(param_3 + 200) + (ulong)uVar6 * 4);
            bVar4 = uVar3 < uVar2;
            if (uVar3 != uVar2) break;
LAB_005dd0a0:
            bVar4 = uVar11 < uVar6;
            if (uVar6 != uVar11) break;
            puVar9 = puVar8;
            if (uVar1 <= uVar5) goto LAB_005dd0b8;
          }
          goto LAB_005dd068;
        }
LAB_005dd0b8:
        *puVar8 = uVar7;
        puVar8[1] = uVar13 & 0xffffffff | (ulong)uVar1 << 0x20;
      }
      else {
LAB_005dcfdc:
        if (!bVar4) goto LAB_005dd040;
LAB_005dcfe0:
        __n = (long)puVar14 - (long)param_1;
        uVar7 = *puVar14;
        uVar12 = puVar14[1];
        if (0xf < (long)__n) {
          memmove((void *)((long)puVar14 + (0x10 - __n)),(void *)((long)puVar14 - __n),__n);
        }
        *param_1 = uVar7;
        param_1[1] = uVar12;
      }
      bVar4 = param_2 != puVar15;
      puVar14 = puVar14 + 2;
      puVar15 = puVar15 + 2;
    } while (bVar4);
  }
  return;
}

