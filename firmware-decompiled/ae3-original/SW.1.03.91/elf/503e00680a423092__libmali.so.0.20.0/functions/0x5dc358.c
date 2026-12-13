// 功能：功能未能确认。
// rea decompile_all
// name: FUN_005dc358
// address: 0x5dc358
// body: available
// range: 0x5dc358-0x5dc4bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005dc358(long param_1,long param_2,ulong *param_3,long param_4)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  
  lVar10 = param_2 - param_1 >> 3;
  if (0 < lVar10) {
    uVar14 = *param_3;
    lVar12 = *(long *)(param_4 + 0x70);
    uVar1 = *(int *)(param_4 + 0x80) - 1;
    uVar13 = (ulong)(uVar1 & ((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9));
    lVar2 = uVar13 * 0x10;
    do {
      lVar11 = lVar10 >> 1;
      uVar9 = *(ulong *)(param_1 + lVar11 * 8);
      if (*(int *)(param_4 + 0x80) == 0) {
        uVar7 = 0;
LAB_005dc438:
        uVar8 = 0;
      }
      else {
        uVar5 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar1);
        lVar3 = uVar5 * 0x10;
        if (uVar9 == *(ulong *)(lVar12 + lVar3)) {
LAB_005dc3b8:
          plVar6 = *(long **)(lVar12 + lVar3 + 8);
          if (plVar6 == (long *)0x0) {
LAB_005dc4b4:
            uVar7 = 0;
          }
          else {
            uVar7 = 1;
            for (plVar6 = (long *)*plVar6; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
              uVar7 = uVar7 + 1;
            }
          }
        }
        else {
          uVar7 = 0;
          if (*(ulong *)(lVar12 + lVar3) != 0xfffffffffffffff8) {
            iVar4 = 1;
            do {
              uVar7 = (int)uVar5 + iVar4;
              iVar4 = iVar4 + 1;
              uVar5 = (ulong)(uVar7 & uVar1);
              lVar3 = uVar5 * 0x10;
              if (uVar9 == *(ulong *)(lVar12 + lVar3)) goto LAB_005dc3b8;
            } while (*(ulong *)(lVar12 + lVar3) != 0xfffffffffffffff8);
            goto LAB_005dc4b4;
          }
        }
        uVar9 = *(ulong *)(lVar12 + lVar2);
        lVar3 = lVar2;
        if (uVar14 == uVar9) {
LAB_005dc3ec:
          plVar6 = *(long **)(lVar12 + lVar3 + 8);
          if (plVar6 == (long *)0x0) goto LAB_005dc438;
          uVar8 = 1;
          for (plVar6 = (long *)*plVar6; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
            uVar8 = uVar8 + 1;
          }
        }
        else {
          if (uVar9 == 0xfffffffffffffff8) goto LAB_005dc438;
          iVar4 = 1;
          uVar9 = uVar13;
          do {
            uVar8 = (int)uVar9 + iVar4;
            iVar4 = iVar4 + 1;
            uVar9 = (ulong)(uVar8 & uVar1);
            lVar3 = uVar9 * 0x10;
            if (uVar14 == *(ulong *)(lVar12 + lVar3)) goto LAB_005dc3ec;
          } while (*(ulong *)(lVar12 + lVar3) != 0xfffffffffffffff8);
          uVar8 = 0;
        }
      }
      if (uVar8 < uVar7) {
        param_1 = param_1 + lVar11 * 8 + 8;
        lVar11 = (lVar10 - lVar11) + -1;
      }
      lVar10 = lVar11;
    } while (0 < lVar11);
  }
  return;
}

