// 功能：功能未能确认。
// rea decompile_all
// name: FUN_005dc4bc
// address: 0x5dc4bc
// body: available
// range: 0x5dc4bc-0x5dc623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005dc4bc(long param_1,long param_2,ulong *param_3,long param_4)

{
  ulong *puVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  uint uVar6;
  ulong *puVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  
  lVar13 = param_2 - param_1 >> 3;
  if (0 < lVar13) {
    uVar15 = *param_3;
    lVar14 = *(long *)(param_4 + 0x70);
    uVar2 = *(int *)(param_4 + 0x80) - 1;
    uVar16 = (ulong)(((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9) & uVar2);
    puVar1 = (ulong *)(lVar14 + uVar16 * 0x10);
    do {
      lVar10 = lVar13 >> 1;
      uVar9 = *(ulong *)(param_1 + lVar10 * 8);
      if (*(int *)(param_4 + 0x80) == 0) {
        uVar6 = 0;
LAB_005dc59c:
        uVar8 = 0;
      }
      else {
        uVar4 = *puVar1;
        puVar7 = puVar1;
        if (uVar15 == uVar4) {
LAB_005dc510:
          if ((long *)puVar7[1] == (long *)0x0) {
LAB_005dc61c:
            uVar6 = 0;
          }
          else {
            uVar6 = 1;
            for (plVar5 = *(long **)puVar7[1]; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
              uVar6 = uVar6 + 1;
            }
          }
        }
        else {
          uVar6 = 0;
          if (uVar4 != 0xfffffffffffffff8) {
            iVar11 = 1;
            uVar4 = uVar16;
            do {
              uVar6 = (int)uVar4 + iVar11;
              iVar11 = iVar11 + 1;
              uVar4 = (ulong)(uVar6 & uVar2);
              puVar7 = (ulong *)(lVar14 + uVar4 * 0x10);
              uVar12 = *(ulong *)(lVar14 + uVar4 * 0x10);
              if (uVar12 == uVar15) goto LAB_005dc510;
            } while (uVar12 != 0xfffffffffffffff8);
            goto LAB_005dc61c;
          }
        }
        uVar4 = (ulong)(uVar2 & ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9));
        lVar3 = uVar4 * 0x10;
        if (uVar9 == *(ulong *)(lVar14 + lVar3)) {
LAB_005dc550:
          plVar5 = *(long **)(lVar14 + lVar3 + 8);
          if (plVar5 == (long *)0x0) goto LAB_005dc59c;
          uVar8 = 1;
          for (plVar5 = (long *)*plVar5; plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
            uVar8 = uVar8 + 1;
          }
        }
        else {
          if (*(ulong *)(lVar14 + lVar3) == 0xfffffffffffffff8) goto LAB_005dc59c;
          iVar11 = 1;
          do {
            uVar8 = (int)uVar4 + iVar11;
            iVar11 = iVar11 + 1;
            uVar4 = (ulong)(uVar2 & uVar8);
            lVar3 = uVar4 * 0x10;
            if (uVar9 == *(ulong *)(lVar14 + lVar3)) goto LAB_005dc550;
          } while (*(ulong *)(lVar14 + lVar3) != 0xfffffffffffffff8);
          uVar8 = 0;
        }
      }
      if (uVar6 <= uVar8) {
        param_1 = param_1 + lVar10 * 8 + 8;
        lVar10 = (lVar13 - lVar10) + -1;
      }
      lVar13 = lVar10;
    } while (0 < lVar10);
  }
  return;
}

