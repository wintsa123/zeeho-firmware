// 功能：功能未能确认；函数体调用了 FUN_00f0b6b8。
// rea decompile_all
// name: FUN_00e163d4
// address: 0xe163d4
// body: available
// range: 0xe163d4-0xe16773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e163d4(long *param_1,long param_2,long param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long *plVar11;
  long *plVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  
  uVar13 = *(ulong *)(param_3 + 0x28);
  uVar8 = *(ulong *)(param_2 + 0x28);
  if (uVar8 == uVar13) {
    return 1;
  }
  lVar15 = *param_1;
  if ((int)param_1[2] == 0) {
    return 1;
  }
  uVar3 = (int)param_1[2] - 1;
  uVar4 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar3);
  lVar7 = uVar4 * 0x10;
  if (uVar8 == *(ulong *)(lVar15 + lVar7)) {
LAB_00e1642c:
    plVar14 = *(long **)(lVar15 + lVar7 + 8);
  }
  else {
    plVar14 = (long *)0x0;
    if (*(ulong *)(lVar15 + lVar7) != 0xfffffffffffffff8) {
      iVar10 = 1;
      do {
        uVar1 = (int)uVar4 + iVar10;
        iVar10 = iVar10 + 1;
        uVar4 = (ulong)(uVar1 & uVar3);
        lVar7 = uVar4 * 0x10;
        if (uVar8 == *(ulong *)(lVar15 + lVar7)) goto LAB_00e1642c;
      } while (*(ulong *)(lVar15 + lVar7) != 0xfffffffffffffff8);
      plVar14 = (long *)0x0;
    }
  }
  uVar8 = (ulong)(((uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9) & uVar3);
  lVar7 = uVar8 * 0x10;
  if (uVar13 == *(ulong *)(lVar15 + lVar7)) {
LAB_00e16454:
    plVar12 = *(long **)(lVar15 + lVar7 + 8);
    if (plVar12 == plVar14) {
      return 1;
    }
    if (plVar12 == (long *)0x0) {
LAB_00e16694:
      if (plVar14 == (long *)0x0) {
        return 1;
      }
      goto LAB_00e16484;
    }
    if (plVar14 == (long *)0x0) {
      lVar7 = *(long *)(param_2 + 8);
      if (lVar7 == 0) {
        return 1;
      }
LAB_00e165dc:
      do {
        lVar6 = FUN_00f0b6b8(lVar7);
        if (*(char *)(lVar6 + 0x10) == 'N') {
          if ((*(byte *)(lVar6 + 0x17) >> 6 & 1) == 0) {
            lVar9 = lVar6 + ((ulong)*(uint *)(lVar6 + 0x14) & 0xfffffff) * -0x18;
          }
          else {
            lVar9 = *(long *)(lVar6 + -8);
          }
          uVar8 = *(ulong *)(lVar9 + (ulong)*(uint *)(lVar6 + 0x38) * 0x18 + 8 +
                                     ((lVar7 - lVar9 >> 3) * -0x5555555555555555 & 0xffffffffU) * 8)
          ;
        }
        else {
          uVar8 = *(ulong *)(lVar6 + 0x28);
        }
        if (uVar8 != uVar13) {
          uVar4 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar3);
          lVar6 = uVar4 * 0x10;
          if (uVar8 != *(ulong *)(lVar15 + lVar6)) {
            if (*(ulong *)(lVar15 + lVar6) == 0xfffffffffffffff8) {
              return 0;
            }
            iVar10 = 1;
            while( true ) {
              uVar1 = (int)uVar4 + iVar10;
              iVar10 = iVar10 + 1;
              uVar4 = (ulong)(uVar1 & uVar3);
              lVar6 = uVar4 * 0x10;
              if (uVar8 == *(ulong *)(lVar15 + lVar6)) break;
              if (*(ulong *)(lVar15 + lVar6) == 0xfffffffffffffff8) {
                return 0;
              }
            }
          }
          if (plVar12 != *(long **)(lVar15 + lVar6 + 8)) {
            return 0;
          }
        }
        lVar7 = *(long *)(lVar7 + 8);
      } while (lVar7 != 0);
      goto LAB_00e16694;
    }
    plVar5 = plVar14;
    do {
      plVar5 = (long *)*plVar5;
      if (plVar12 == plVar5) goto LAB_00e16484;
    } while (plVar5 != (long *)0x0);
    lVar7 = *(long *)(param_2 + 8);
    if (lVar7 != 0) goto LAB_00e165dc;
    if (plVar14 == plVar12) {
      return 1;
    }
  }
  else {
    if (*(ulong *)(lVar15 + lVar7) != 0xfffffffffffffff8) {
      iVar10 = 1;
      do {
        uVar1 = (int)uVar8 + iVar10;
        iVar10 = iVar10 + 1;
        uVar8 = (ulong)(uVar1 & uVar3);
        lVar7 = uVar8 * 0x10;
        if (uVar13 == *(ulong *)(lVar15 + lVar7)) goto LAB_00e16454;
      } while (*(ulong *)(lVar15 + lVar7) != 0xfffffffffffffff8);
    }
    if (plVar14 == (long *)0x0) {
      return 1;
    }
    plVar12 = (long *)0x0;
LAB_00e16484:
    if (plVar14 == plVar12) {
      return 1;
    }
    if (plVar12 == (long *)0x0) goto LAB_00e164c8;
  }
  plVar5 = plVar12;
  do {
    plVar5 = (long *)*plVar5;
    if (plVar14 == plVar5) {
      return 1;
    }
  } while (plVar5 != (long *)0x0);
LAB_00e164c8:
  if (*(char *)(param_2 + 0x10) != 'N') {
    if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
      uVar8 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
      plVar14 = (long *)(param_2 + uVar8 * -0x18);
    }
    else {
      plVar14 = *(long **)(param_2 + -8);
      uVar8 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
    }
    plVar5 = plVar14 + uVar8 * 3;
    if (plVar14 == plVar5) {
      return 1;
    }
    lVar7 = *plVar14;
    bVar2 = *(byte *)(lVar7 + 0x10);
    while (0x17 < bVar2) {
      plVar14 = plVar14 + 3;
      uVar8 = *(ulong *)(lVar7 + 0x28);
      if (uVar13 != uVar8) {
        uVar4 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar3);
        lVar7 = uVar4 * 0x10;
        if (uVar8 == *(ulong *)(lVar15 + lVar7)) {
LAB_00e1653c:
          plVar11 = *(long **)(lVar15 + lVar7 + 8);
        }
        else {
          plVar11 = (long *)0x0;
          if (*(ulong *)(lVar15 + lVar7) != 0xfffffffffffffff8) {
            iVar10 = 1;
            do {
              uVar1 = (int)uVar4 + iVar10;
              iVar10 = iVar10 + 1;
              uVar4 = (ulong)(uVar1 & uVar3);
              lVar7 = uVar4 * 0x10;
              if (uVar8 == *(ulong *)(lVar15 + lVar7)) goto LAB_00e1653c;
            } while (*(ulong *)(lVar15 + lVar7) != 0xfffffffffffffff8);
            plVar11 = (long *)0x0;
          }
        }
        if (plVar12 != plVar11) {
          return 0;
        }
      }
      if (plVar14 == plVar5) {
        return 1;
      }
      lVar7 = *plVar14;
      bVar2 = *(byte *)(lVar7 + 0x10);
    }
  }
  return 0;
}

