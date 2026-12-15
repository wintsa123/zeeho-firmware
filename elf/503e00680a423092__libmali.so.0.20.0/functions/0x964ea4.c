// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00964ea4
// address: 0x964ea4
// body: available
// range: 0x964ea4-0x965093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00964ea4(ulong *param_1,ulong *param_2,ulong *param_3,ulong *param_4,ulong *param_5,
                    long param_6)

{
  uint uVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  
  if ((param_1 != param_2) && (puVar2 = param_5, param_3 != param_4)) {
    do {
      uVar5 = *param_3;
      if (uVar5 == 0) {
        uVar5 = *param_1;
        if (uVar5 == 0) goto LAB_00964fa8;
        lVar6 = *(long *)(*(long *)(param_6 + 8) + 0x88);
        iVar10 = *(int *)(lVar6 + 0x60);
        lVar6 = *(long *)(lVar6 + 0x50);
        if (iVar10 == 0) goto LAB_00964fa8;
        uVar8 = iVar10 - 1;
        uVar9 = 0;
        uVar7 = (ulong)(((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9) & uVar8);
        lVar12 = lVar6 + uVar7 * 0x10;
        uVar11 = *(ulong *)(lVar6 + uVar7 * 0x10);
        if (uVar5 == uVar11) goto LAB_00964f20;
LAB_00964f9c:
        if (uVar11 != 0xfffffffffffffff8) {
          iVar10 = 1;
          do {
            uVar1 = (int)uVar7 + iVar10;
            iVar10 = iVar10 + 1;
            uVar7 = (ulong)(uVar1 & uVar8);
            lVar12 = lVar6 + uVar7 * 0x10;
            uVar11 = *(ulong *)(lVar6 + uVar7 * 0x10);
            if (uVar5 == uVar11) goto LAB_00964f20;
          } while (uVar11 != 0xfffffffffffffff8);
        }
joined_r0x00964fa4:
        if (uVar9 == 0) goto LAB_00964fa8;
LAB_00964f34:
        uVar5 = param_3[1];
        *puVar2 = *param_3;
        puVar2[1] = uVar5;
        param_3 = param_3 + 2;
      }
      else {
        lVar6 = *(long *)(*(long *)(param_6 + 8) + 0x88);
        iVar10 = *(int *)(lVar6 + 0x60);
        lVar6 = *(long *)(lVar6 + 0x50);
        if (iVar10 == 0) {
LAB_00964fa8:
          uVar5 = param_1[1];
          *puVar2 = *param_1;
          puVar2[1] = uVar5;
        }
        else {
          uVar8 = iVar10 - 1;
          uVar7 = (ulong)(((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9) & uVar8);
          lVar12 = uVar7 * 0x10;
          if (uVar5 == *(ulong *)(lVar6 + lVar12)) {
LAB_00964ef4:
            uVar5 = *param_1;
            uVar9 = *(uint *)(lVar6 + lVar12 + 8);
            if (uVar5 == 0) goto joined_r0x00964fa4;
LAB_00964f00:
            uVar7 = (ulong)(((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9) & uVar8);
            lVar12 = lVar6 + uVar7 * 0x10;
            uVar11 = *(ulong *)(lVar6 + uVar7 * 0x10);
            if (uVar5 != uVar11) goto LAB_00964f9c;
LAB_00964f20:
            if ((uVar9 != 0) && ((*(uint *)(lVar12 + 8) == 0 || (uVar9 < *(uint *)(lVar12 + 8)))))
            goto LAB_00964f34;
            goto LAB_00964fa8;
          }
          if (*(ulong *)(lVar6 + lVar12) != 0xfffffffffffffff8) {
            iVar10 = 1;
            do {
              uVar9 = (int)uVar7 + iVar10;
              iVar10 = iVar10 + 1;
              uVar7 = (ulong)(uVar9 & uVar8);
              lVar12 = uVar7 * 0x10;
              if (uVar5 == *(ulong *)(lVar6 + lVar12)) goto LAB_00964ef4;
            } while (*(ulong *)(lVar6 + lVar12) != 0xfffffffffffffff8);
          }
          uVar9 = 0;
          uVar5 = *param_1;
          if (uVar5 != 0) goto LAB_00964f00;
          uVar5 = param_1[1];
          *puVar2 = *param_1;
          puVar2[1] = uVar5;
        }
        param_1 = param_1 + 2;
      }
      param_5 = puVar2 + 2;
      if (param_3 == param_4) break;
      param_5 = puVar2 + 2;
      puVar2 = param_5;
    } while (param_1 != param_2);
  }
  if (0xf < (long)param_2 - (long)param_1) {
    puVar2 = (ulong *)((long)param_5 + ((long)param_2 - (long)param_1));
    puVar3 = param_5;
    do {
      uVar5 = param_1[1];
      puVar4 = puVar3 + 2;
      *puVar3 = *param_1;
      puVar3[1] = uVar5;
      param_5 = puVar2;
      puVar3 = puVar4;
      param_1 = param_1 + 2;
    } while (puVar4 != puVar2);
  }
  if (0xf < (long)param_4 - (long)param_3) {
    puVar2 = param_5;
    puVar3 = param_3;
    do {
      puVar4 = puVar3 + 2;
      uVar5 = puVar3[1];
      *puVar2 = *puVar3;
      puVar2[1] = uVar5;
      puVar2 = puVar2 + 2;
      puVar3 = puVar4;
    } while (puVar4 != param_4);
    param_5 = (ulong *)((long)param_5 + ((long)param_4 - (long)param_3));
  }
  return param_5;
}

