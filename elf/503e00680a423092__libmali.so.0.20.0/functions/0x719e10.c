// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00719e10
// address: 0x719e10
// body: available
// range: 0x719e10-0x71a00b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00719e10(long *param_1,ulong param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  
  uVar6 = (uint)param_3;
  uVar2 = *(uint *)(param_1 + 2);
  lVar5 = *param_1;
  if (uVar2 == 0) {
    return 0;
  }
  uVar14 = (uint)(param_2 >> 9) & 0x7fffff;
  uVar12 = (uint)(param_2 >> 4) & 0xfffffff;
  uVar3 = uVar2 - 1;
  uVar8 = (ulong)((uVar14 ^ uVar12) & uVar3);
  uVar11 = *(ulong *)(lVar5 + uVar8 * 0x10);
  if (param_2 == uVar11) {
LAB_00719e44:
    uVar8 = (ulong)((uVar6 >> 9 ^ uVar6 >> 4) & uVar3);
    lVar9 = *(long *)(lVar5 + uVar8 * 0x10);
    if (param_3 == lVar9) {
LAB_00719e64:
      if (uVar2 == 0) {
        uVar12 = *(uint *)(lVar5 + 8);
LAB_00719f68:
        lVar9 = lVar5 + (ulong)uVar2 * 0x10;
      }
      else {
        uVar8 = (ulong)((uVar14 ^ uVar12) & uVar3);
        lVar9 = uVar8 * 0x10;
        if (param_2 == *(ulong *)(lVar5 + lVar9)) {
LAB_00719e84:
          uVar12 = *(uint *)(lVar5 + lVar9 + 8);
        }
        else {
          if (*(ulong *)(lVar5 + lVar9) != 0xfffffffffffffff8) {
            iVar7 = 1;
            do {
              uVar12 = (int)uVar8 + iVar7;
              iVar7 = iVar7 + 1;
              uVar8 = (ulong)(uVar12 & uVar3);
              lVar9 = uVar8 * 0x10;
              if (param_2 == *(ulong *)(lVar5 + lVar9)) goto LAB_00719e84;
            } while (*(ulong *)(lVar5 + lVar9) != 0xfffffffffffffff8);
          }
          uVar12 = *(uint *)(lVar5 + (ulong)uVar2 * 0x10 + 8);
        }
        uVar8 = (ulong)(uVar3 & (uVar6 >> 9 ^ uVar6 >> 4));
        lVar9 = lVar5 + uVar8 * 0x10;
        lVar13 = *(long *)(lVar5 + uVar8 * 0x10);
        if (param_3 != lVar13) {
          if (lVar13 != -8) {
            iVar7 = 1;
            do {
              uVar6 = (int)uVar8 + iVar7;
              iVar7 = iVar7 + 1;
              uVar8 = (ulong)(uVar6 & uVar3);
              lVar9 = lVar5 + uVar8 * 0x10;
              lVar13 = *(long *)(lVar5 + uVar8 * 0x10);
              if (param_3 == lVar13) goto LAB_00719ea4;
            } while (lVar13 != -8);
          }
          goto LAB_00719f68;
        }
      }
LAB_00719ea4:
      if (*(uint *)(lVar9 + 8) <= uVar12) {
        if (uVar12 <= *(uint *)(lVar9 + 8)) {
          return 0;
        }
        goto LAB_00719eb4;
      }
    }
    else {
      bVar4 = true;
      if (lVar9 != -8) goto LAB_00719f0c;
    }
LAB_00719ecc:
    uVar10 = 1;
  }
  else {
    if (uVar11 != 0xfffffffffffffff8) {
      iVar7 = 1;
      do {
        uVar1 = (int)uVar8 + iVar7;
        iVar7 = iVar7 + 1;
        uVar8 = (ulong)(uVar1 & uVar3);
        uVar11 = *(ulong *)(lVar5 + uVar8 * 0x10);
        if (param_2 == uVar11) goto LAB_00719e44;
      } while (uVar11 != 0xfffffffffffffff8);
    }
    uVar8 = (ulong)((uVar6 >> 9 ^ uVar6 >> 4) & uVar3);
    lVar9 = *(long *)(lVar5 + uVar8 * 0x10);
    if (param_3 != lVar9) {
      bVar4 = false;
      if (lVar9 == -8) {
        return 0;
      }
LAB_00719f0c:
      iVar7 = 1;
      do {
        uVar1 = (int)uVar8 + iVar7;
        iVar7 = iVar7 + 1;
        uVar8 = (ulong)(uVar1 & uVar3);
        lVar9 = *(long *)(lVar5 + uVar8 * 0x10);
        if (param_3 == lVar9) {
          if (!bVar4) {
            return 2;
          }
          goto LAB_00719e64;
        }
      } while (lVar9 != -8);
      if (!bVar4) {
        return 0;
      }
      goto LAB_00719ecc;
    }
LAB_00719eb4:
    uVar10 = 2;
  }
  return uVar10;
}

