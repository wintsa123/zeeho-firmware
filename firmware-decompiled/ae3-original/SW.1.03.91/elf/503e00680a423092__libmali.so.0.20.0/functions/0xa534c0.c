// 功能：功能未能确认；检查条件 param_1[0xc] == 0。
// rea decompile_all
// name: FUN_00a534c0
// address: 0xa534c0
// body: available
// range: 0xa534c0-0xa5380f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00a534c0(uint *param_1,ulong *param_2,uint param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong *puVar10;
  ulong *puVar11;
  ulong *puVar12;
  long lVar13;
  ulong uVar14;
  ulong *puVar15;
  int iVar16;
  ulong *puVar17;
  ulong *local_18;
  ulong *local_10;
  uint local_8;
  undefined4 uStack_4;
  
  if (*param_1 < param_3) {
    *param_1 = param_3;
  }
  local_18 = param_2;
  iVar6 = (**(code **)(*param_2 + 0x18))(param_2,param_1,param_3);
  if (iVar6 == -1) {
    puVar9 = *(undefined8 **)(param_1 + 4);
    local_8 = param_3 | 0x80000000;
    local_10 = local_18;
    if (puVar9 == *(undefined8 **)(param_1 + 6)) {
      FUN_00a5289c(param_1 + 2,&local_10);
      lVar13 = *(long *)(param_1 + 4);
    }
    else {
      lVar13 = 0;
      if (puVar9 != (undefined8 *)0x0) {
        *puVar9 = local_18;
        puVar9[1] = CONCAT44(uStack_4,param_3) | 0x80000000;
        lVar13 = *(long *)(param_1 + 4);
      }
      lVar13 = lVar13 + 0x10;
      *(long *)(param_1 + 4) = lVar13;
    }
    return (int)(lVar13 - *(long *)(param_1 + 2) >> 4) + -1;
  }
  uVar3 = param_1[0xc];
  puVar17 = *(ulong **)(param_1 + 8);
  if (uVar3 == 0) {
LAB_00a535b8:
    uVar7 = uVar3 * 2 - 1;
    uVar7 = uVar7 | uVar7 >> 1;
    uVar7 = uVar7 | uVar7 >> 2;
    uVar7 = uVar7 | uVar7 >> 4;
    uVar7 = uVar7 | uVar7 >> 8;
    uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
    if (uVar7 < 0x40) {
      uVar7 = 0x40;
    }
    param_1[0xc] = uVar7;
    puVar9 = operator_new((ulong)uVar7 << 3);
    param_1[10] = 0;
    *(undefined8 **)(param_1 + 8) = puVar9;
    param_1[0xb] = 0;
    if (puVar17 == (ulong *)0x0) {
      puVar2 = puVar9 + param_1[0xc];
      for (; puVar9 != puVar2; puVar9 = puVar9 + 1) {
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = 0xfffffffffffffff8;
        }
      }
    }
    else {
      puVar2 = puVar9 + param_1[0xc];
      while( true ) {
        puVar10 = puVar17;
        uVar4 = uRam0000000000000000;
        if (puVar9 == puVar2) break;
        if (puVar9 != (undefined8 *)0x0) {
          *puVar9 = 0xfffffffffffffff8;
        }
        puVar9 = puVar9 + 1;
      }
      for (; puVar10 != puVar17 + uVar3; puVar10 = puVar10 + 1) {
        uRam0000000000000000 = *puVar10;
        if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
           (uRam0000000000000000 != 0xfffffffffffffff0)) {
          lVar13 = *(long *)(param_1 + 8);
          if (param_1[0xc] == 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xa536a8);
            (*pcVar5)();
          }
          uVar7 = param_1[0xc] - 1;
          uVar8 = (ulong)(((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^
                          (uint)uRam0000000000000000 >> 9) & uVar7);
          puVar12 = (ulong *)(lVar13 + uVar8 * 8);
          uVar14 = *(ulong *)(lVar13 + uVar8 * 8);
          if ((uRam0000000000000000 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
            iVar16 = 1;
            puVar15 = (ulong *)0x0;
            do {
              if ((puVar15 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                puVar15 = puVar12;
              }
              uVar1 = (int)uVar8 + iVar16;
              iVar16 = iVar16 + 1;
              uVar8 = (ulong)(uVar1 & uVar7);
              puVar12 = (ulong *)(lVar13 + uVar8 * 8);
              uVar14 = *(ulong *)(lVar13 + uVar8 * 8);
              if (uRam0000000000000000 == uVar14) goto LAB_00a53660;
            } while (uVar14 != 0xfffffffffffffff8);
            if (puVar15 != (ulong *)0x0) {
              puVar12 = puVar15;
            }
          }
LAB_00a53660:
          *puVar12 = uRam0000000000000000;
          uRam0000000000000000 = uVar4;
          param_1[10] = param_1[10] + 1;
          uVar4 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar4;
        uVar4 = uRam0000000000000000;
      }
      uRam0000000000000000 = uVar4;
      operator_delete(puVar17);
    }
  }
  else {
    uVar8 = (ulong)(uVar3 - 1 & ((uint)((ulong)local_18 >> 4) & 0xfffffff ^ (uint)local_18 >> 9));
    puVar10 = puVar17 + uVar8;
    puVar12 = (ulong *)puVar17[uVar8];
    if (local_18 == puVar12) {
      return iVar6;
    }
    if (puVar12 != (ulong *)&DAT_fffffffffffffff8) {
      iVar16 = 1;
      puVar11 = (ulong *)0x0;
      puVar15 = puVar10;
      do {
        if ((puVar11 == (ulong *)0x0) && (puVar12 == (ulong *)&DAT_fffffffffffffff0)) {
          puVar11 = puVar15;
        }
        uVar7 = (int)uVar8 + iVar16;
        iVar16 = iVar16 + 1;
        uVar8 = (ulong)(uVar7 & uVar3 - 1);
        puVar15 = puVar17 + uVar8;
        puVar12 = (ulong *)puVar17[uVar8];
        if (local_18 == puVar12) {
          return iVar6;
        }
      } while (puVar12 != (ulong *)&DAT_fffffffffffffff8);
      puVar10 = puVar11;
      if (puVar11 == (ulong *)0x0) {
        puVar10 = puVar15;
      }
    }
    uVar7 = param_1[10] + 1;
    if (uVar3 * 3 <= uVar7 * 4) goto LAB_00a535b8;
    if (uVar3 >> 3 < (uVar3 - param_1[0xb]) - uVar7) goto LAB_00a536e0;
    FUN_00a53334(param_1 + 8,uVar3);
  }
  FUN_00a52eac(param_1 + 8,&local_18,&local_10);
  uVar7 = param_1[10] + 1;
  puVar10 = local_10;
LAB_00a536e0:
  param_1[10] = uVar7;
  if (*puVar10 != 0xfffffffffffffff8) {
    param_1[0xb] = param_1[0xb] - 1;
  }
  *puVar10 = (ulong)local_18;
  return iVar6;
}

