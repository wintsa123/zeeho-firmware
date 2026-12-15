// 功能：功能未能确认；检查 bVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00bbd7f8
// address: 0xbbd7f8
// body: available
// range: 0xbbd7f8-0xbbda1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00bbd7f8(long param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  long *plVar11;
  undefined8 uVar12;
  long *plVar13;
  uint uVar14;
  ulong uVar15;
  uint uVar16;
  ulong uVar17;
  
  uVar9 = (ulong)*(uint *)(param_2 + 0x14);
  uVar15 = uVar9 & 0xfffffff;
  if ((int)uVar15 == 0) {
    uVar12 = 0;
  }
  else {
    uVar10 = 0;
    uVar12 = 0;
    plVar2 = (long *)(param_1 + 0x1a0);
    do {
      bVar3 = *(byte *)(param_2 + 0x17) & 0x40;
      if (bVar3 == 0) {
        lVar7 = param_2 + uVar15 * -0x18;
      }
      else {
        lVar7 = *(long *)(param_2 + -8);
      }
      lVar6 = (ulong)uVar10 * 0x18;
      bVar4 = *(byte *)(param_1 + 0x198);
      uVar15 = *(ulong *)(lVar7 + lVar6);
      uVar14 = (uint)uVar15;
      if ((bVar4 & 1) == 0) {
        uVar8 = 0;
        plVar13 = (long *)*plVar2;
        if (*(int *)(param_1 + 0x1a8) != 0) {
          uVar16 = *(int *)(param_1 + 0x1a8) - 1;
          uVar14 = uVar16 & (uVar14 >> 4 ^ uVar14 >> 9);
          plVar11 = plVar13 + (ulong)uVar14 * 2;
          uVar8 = plVar13[(ulong)uVar14 * 2];
          goto joined_r0x00bbd840;
        }
LAB_00bbd958:
        plVar11 = plVar13 + uVar8 * 2;
LAB_00bbd84c:
        plVar13 = (long *)(*plVar2 + (ulong)*(uint *)(param_1 + 0x1a8) * 0x10);
      }
      else {
        uVar16 = 3;
        uVar14 = ((uint)(uVar15 >> 4) & 0xfffffff ^ uVar14 >> 9) & 3;
        plVar11 = plVar2 + (ulong)uVar14 * 2;
        uVar8 = plVar2[(ulong)uVar14 * 2];
        plVar13 = plVar2;
joined_r0x00bbd840:
        if (uVar15 != uVar8) {
          if (uVar8 == 0xfffffffffffffff8) {
LAB_00bbd9a0:
            plVar11 = (long *)(param_1 + 0x1e0);
            if ((bVar4 & 1) == 0) {
              plVar13 = (long *)*plVar2;
              uVar8 = (ulong)*(uint *)(param_1 + 0x1a8);
              goto LAB_00bbd958;
            }
          }
          else {
            iVar1 = 2;
            uVar8 = (ulong)(uVar14 + 1 & uVar16);
            uVar17 = plVar13[uVar8 * 2];
            while (plVar11 = plVar13 + uVar8 * 2, uVar15 != uVar17) {
              if (uVar17 == 0xfffffffffffffff8) goto LAB_00bbd9a0;
              uVar14 = (int)uVar8 + iVar1;
              iVar1 = iVar1 + 1;
              uVar8 = (ulong)(uVar14 & uVar16);
              uVar17 = plVar13[uVar8 * 2];
            }
          }
        }
        plVar13 = (long *)(param_1 + 0x1e0);
        if ((bVar4 & 1) == 0) goto LAB_00bbd84c;
      }
      if ((plVar13 != plVar11) &&
         (lVar7 = *(long *)(param_1 + 0x1e0) + (ulong)*(uint *)(plVar11 + 1) * 0x10,
         lVar7 != *(long *)(param_1 + 0x1e0) + (ulong)*(uint *)(param_1 + 0x1e8) * 0x10)) {
        lVar7 = *(long *)(lVar7 + 8);
        if (bVar3 == 0) {
          lVar5 = param_2 + (uVar9 & 0xfffffff) * -0x18;
        }
        else {
          lVar5 = *(long *)(param_2 + -8);
        }
        plVar11 = (long *)(lVar5 + lVar6);
        if (*(long *)(lVar5 + lVar6) != 0) {
          uVar15 = plVar11[2];
          *(long *)(uVar15 & 0xfffffffffffffffc) = plVar11[1];
          lVar6 = plVar11[1];
          if (lVar6 != 0) {
            *(ulong *)(lVar6 + 0x10) = *(ulong *)(lVar6 + 0x10) & 3 | uVar15 & 0xfffffffffffffffc;
          }
        }
        *plVar11 = lVar7;
        if (lVar7 == 0) {
          uVar9 = (ulong)*(uint *)(param_2 + 0x14);
          uVar12 = 1;
        }
        else {
          lVar6 = *(long *)(lVar7 + 8);
          plVar11[1] = lVar6;
          if (lVar6 != 0) {
            *(ulong *)(lVar6 + 0x10) = *(ulong *)(lVar6 + 0x10) & 3 | (ulong)(plVar11 + 1);
          }
          uVar12 = 1;
          plVar11[2] = lVar7 + 8U | plVar11[2] & 3U;
          *(long **)(lVar7 + 8) = plVar11;
          uVar9 = (ulong)*(uint *)(param_2 + 0x14);
        }
      }
      uVar10 = uVar10 + 1;
      uVar15 = uVar9 & 0xfffffff;
    } while (uVar10 < (uint)uVar15);
  }
  return uVar12;
}

