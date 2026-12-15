// 功能：功能未能确认；函数体调用了 FUN_00a35bf0、FUN_00a37270。
// rea decompile_all
// name: FUN_00a375d8
// address: 0xa375d8
// body: available
// range: 0xa375d8-0xa37a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00a375d8(long param_1,long param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong *puVar10;
  long lVar11;
  long lVar12;
  ulong *puVar13;
  ulong *puVar14;
  int iVar15;
  ulong *puVar16;
  ulong uVar17;
  ulong local_18;
  long local_10;
  long local_8;
  
  puVar14 = (ulong *)*param_3;
  lVar7 = (long)((ulong)*(uint *)(param_3 + 1) * 8) >> 5;
  puVar16 = puVar14 + *(uint *)(param_3 + 1);
  puVar13 = puVar14;
  local_10 = param_1;
  local_8 = param_2;
  if (lVar7 != 0) {
    puVar8 = puVar14 + 3;
    lVar12 = *(long *)(param_1 + 0x2f8);
    puVar10 = puVar14 + 2;
    uVar2 = *(int *)(param_1 + 0x308) - 1;
    do {
      uVar9 = *puVar13;
      if (*(int *)(param_1 + 0x308) == 0) {
        if (param_2 == 0) goto LAB_00a37780;
      }
      else {
        uVar5 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar2);
        lVar3 = uVar5 * 0x10;
        if (uVar9 == *(ulong *)(lVar12 + lVar3)) {
LAB_00a37658:
          lVar11 = *(long *)(lVar12 + lVar3 + 8);
        }
        else {
          lVar11 = 0;
          if (*(ulong *)(lVar12 + lVar3) != 0xfffffffffffffff8) {
            iVar15 = 1;
            do {
              uVar1 = (int)uVar5 + iVar15;
              iVar15 = iVar15 + 1;
              uVar5 = (ulong)(uVar1 & uVar2);
              lVar3 = uVar5 * 0x10;
              if (uVar9 == *(ulong *)(lVar12 + lVar3)) goto LAB_00a37658;
            } while (*(ulong *)(lVar12 + lVar3) != 0xfffffffffffffff8);
            lVar11 = 0;
          }
        }
        if (param_2 == lVar11) goto LAB_00a37780;
        uVar5 = puVar13[1];
        uVar9 = (ulong)(((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9) & uVar2);
        lVar3 = uVar9 * 0x10;
        if (uVar5 == *(ulong *)(lVar12 + lVar3)) {
LAB_00a37688:
          lVar11 = *(long *)(lVar12 + lVar3 + 8);
        }
        else {
          lVar11 = 0;
          if (*(ulong *)(lVar12 + lVar3) != 0xfffffffffffffff8) {
            iVar15 = 1;
            do {
              uVar1 = (int)uVar9 + iVar15;
              iVar15 = iVar15 + 1;
              uVar9 = (ulong)(uVar1 & uVar2);
              lVar3 = uVar9 * 0x10;
              if (uVar5 == *(ulong *)(lVar12 + lVar3)) goto LAB_00a37688;
            } while (*(ulong *)(lVar12 + lVar3) != 0xfffffffffffffff8);
            lVar11 = 0;
          }
        }
        if (param_2 == lVar11) {
          puVar13 = puVar13 + 1;
          goto LAB_00a37780;
        }
        uVar5 = *puVar10;
        uVar9 = (ulong)(uVar2 & ((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9));
        lVar3 = uVar9 * 0x10;
        if (uVar5 == *(ulong *)(lVar12 + lVar3)) {
LAB_00a376b8:
          lVar11 = *(long *)(lVar12 + lVar3 + 8);
        }
        else {
          lVar11 = 0;
          if (*(ulong *)(lVar12 + lVar3) != 0xfffffffffffffff8) {
            iVar15 = 1;
            do {
              uVar1 = (int)uVar9 + iVar15;
              iVar15 = iVar15 + 1;
              uVar9 = (ulong)(uVar2 & uVar1);
              lVar3 = uVar9 * 0x10;
              if (uVar5 == *(ulong *)(lVar12 + lVar3)) goto LAB_00a376b8;
            } while (*(ulong *)(lVar12 + lVar3) != 0xfffffffffffffff8);
            lVar11 = 0;
          }
        }
        if (param_2 == lVar11) {
          puVar13 = puVar10;
          goto LAB_00a37780;
        }
        uVar5 = *puVar8;
        uVar9 = (ulong)(uVar2 & ((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9));
        lVar3 = uVar9 * 0x10;
        if (uVar5 == *(ulong *)(lVar12 + lVar3)) {
LAB_00a376e8:
          lVar11 = *(long *)(lVar12 + lVar3 + 8);
        }
        else {
          lVar11 = 0;
          if (*(ulong *)(lVar12 + lVar3) != 0xfffffffffffffff8) {
            iVar15 = 1;
            do {
              uVar1 = (int)uVar9 + iVar15;
              iVar15 = iVar15 + 1;
              uVar9 = (ulong)(uVar2 & uVar1);
              lVar3 = uVar9 * 0x10;
              if (uVar5 == *(ulong *)(lVar12 + lVar3)) goto LAB_00a376e8;
            } while (*(ulong *)(lVar12 + lVar3) != 0xfffffffffffffff8);
            lVar11 = 0;
          }
        }
        if (param_2 == lVar11) {
          puVar13 = puVar8;
          goto LAB_00a37780;
        }
      }
      lVar7 = lVar7 + -1;
      puVar13 = puVar13 + 4;
      puVar8 = puVar8 + 4;
      puVar10 = puVar10 + 4;
    } while (lVar7 != 0);
  }
  lVar7 = (long)puVar16 - (long)puVar13 >> 3;
  if (lVar7 == 2) {
LAB_00a379f0:
    cVar4 = FUN_00a35bf0(&local_10,*puVar13);
    if (cVar4 == '\0') {
      puVar13 = puVar13 + 1;
LAB_00a37a10:
      cVar4 = FUN_00a35bf0(&local_10,*puVar13);
      if (cVar4 == '\0') goto LAB_00a377f0;
    }
  }
  else {
    if (lVar7 != 3) {
      if (lVar7 != 1) {
        goto LAB_00a377f0;
      }
      goto LAB_00a37a10;
    }
    cVar4 = FUN_00a35bf0(&local_10,*puVar13);
    if (cVar4 == '\0') {
      puVar13 = puVar13 + 1;
      goto LAB_00a379f0;
    }
  }
LAB_00a37780:
  if (puVar16 != puVar13) {
    puVar8 = puVar13 + 1;
    puVar10 = puVar13;
    if (puVar16 != puVar8) {
      do {
        lVar7 = 0;
        uVar9 = *puVar8;
        lVar12 = *(long *)(param_1 + 0x2f8);
        if (*(int *)(param_1 + 0x308) != 0) {
          uVar2 = *(int *)(param_1 + 0x308) - 1;
          uVar5 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar2);
          lVar3 = uVar5 * 0x10;
          if (uVar9 == *(ulong *)(lVar12 + lVar3)) {
LAB_00a377cc:
            lVar7 = *(long *)(lVar12 + lVar3 + 8);
          }
          else if (*(ulong *)(lVar12 + lVar3) != 0xfffffffffffffff8) {
            iVar15 = 1;
            do {
              uVar1 = (int)uVar5 + iVar15;
              iVar15 = iVar15 + 1;
              uVar5 = (ulong)(uVar1 & uVar2);
              lVar3 = uVar5 * 0x10;
              if (uVar9 == *(ulong *)(lVar12 + lVar3)) goto LAB_00a377cc;
            } while (*(ulong *)(lVar12 + lVar3) != 0xfffffffffffffff8);
            lVar7 = 0;
          }
        }
        puVar13 = puVar10;
        if (param_2 != lVar7) {
          puVar13 = puVar10 + 1;
          *puVar10 = uVar9;
        }
        puVar8 = puVar8 + 1;
        puVar10 = puVar13;
      } while (puVar16 != puVar8);
      puVar14 = (ulong *)*param_3;
    }
    puVar16 = puVar13;
  }
LAB_00a377f0:
  uVar9 = (long)puVar16 - (long)puVar14 >> 3;
  iVar15 = (int)uVar9;
  *(int *)(param_3 + 1) = iVar15;
  if (iVar15 == 0) {
    return 0;
  }
  puVar13 = puVar14 + (uVar9 & 0xffffffff);
  cVar4 = *(char *)(*puVar14 + 0xb4);
  if (puVar13 == puVar14) {
    uVar9 = 0;
  }
  else {
    uVar5 = 0;
    uVar17 = 0;
    do {
      while( true ) {
        uVar9 = *puVar14;
        local_18 = uVar9;
        lVar7 = FUN_00a37270(param_1 + 0x2f8,&local_18);
        if (*(long *)(lVar7 + 8) != param_2) break;
LAB_00a3783c:
        puVar14 = puVar14 + 1;
        if (puVar13 == puVar14) {
          return uVar5;
        }
      }
      uVar6 = FUN_009ac964(*(undefined8 *)(param_1 + 0x1b8),uVar9);
      if (uVar5 != 0) {
        if (uVar6 <= uVar17 == (bool)cVar4) {
          uVar5 = uVar9;
          uVar17 = uVar6;
        }
        goto LAB_00a3783c;
      }
      puVar14 = puVar14 + 1;
      uVar5 = uVar9;
      uVar17 = uVar6;
    } while (puVar13 != puVar14);
  }
  return uVar9;
}

