// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_005d48bc
// address: 0x5d48bc
// body: available
// range: 0x5d48bc-0x5d4cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005d48bc(long param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  ulong *puVar2;
  byte bVar3;
  ushort uVar4;
  ulong *puVar5;
  char cVar6;
  long lVar7;
  long lVar8;
  ulong *puVar9;
  ushort *puVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  ulong *puVar14;
  int iVar15;
  ulong uVar16;
  undefined8 uVar17;
  long local_40;
  ulong *local_38;
  ushort *local_30;
  uint local_28;
  undefined4 local_24;
  int local_20;
  ulong *local_18;
  ulong *local_10;
  undefined8 local_8;
  
  if (0 < *(int *)(param_1 + 4)) {
    return 0;
  }
  lVar7 = FUN_00a80f10(param_2,*(int *)(param_1 + 4));
  puVar10 = *(ushort **)(lVar7 + 0x18);
  uVar4 = *puVar10;
  local_40 = lVar7;
  if (uVar4 == 0xf) {
    cVar6 = *(char *)(*(long *)(lVar7 + 0x28) + 0x20);
    if (cVar6 != '\x01') {
      if (cVar6 != '\0') {
        return 0;
      }
      cVar6 = FUN_005d48bc(*(long *)(lVar7 + 0x28) + 0x20,param_2,param_3);
      if (cVar6 == '\0') {
        return 0;
      }
    }
    goto LAB_005d49ec;
  }
  if (uVar4 != 0x2d0) {
    if (uVar4 != 0xe) {
      return 0;
    }
    if (param_3 == (long *)0x0) {
      uVar12 = *(uint *)(lVar7 + 0x30);
      uVar16 = 1;
      if (uVar12 < 2) {
        return 1;
      }
      do {
        lVar8 = uVar16 * 0x20;
        uVar1 = (int)uVar16 + 2;
        uVar16 = (ulong)uVar1;
        cVar6 = *(char *)(*(long *)(lVar7 + 0x28) + lVar8);
        if (cVar6 != '\x01') {
          if (cVar6 != '\0') {
            return 0;
          }
          cVar6 = FUN_005d48bc(*(long *)(lVar7 + 0x28) + lVar8,param_2,0);
          if (cVar6 == '\0') {
            return 0;
          }
          uVar12 = *(uint *)(lVar7 + 0x30);
        }
        if (uVar12 <= uVar1) {
          return 1;
        }
      } while( true );
    }
    local_20 = 0;
    local_30 = (ushort *)0x0;
    local_28 = 0;
    local_24 = 0;
    local_18 = (ulong *)0x0;
    local_10 = (ulong *)0x0;
    local_8 = 0;
    uVar12 = *(uint *)(lVar7 + 0x30);
    if (1 < uVar12) {
      uVar16 = 1;
      do {
        lVar8 = uVar16 * 0x20;
        uVar1 = (int)uVar16 + 2;
        uVar16 = (ulong)uVar1;
        cVar6 = *(char *)(*(long *)(lVar7 + 0x28) + lVar8);
        if (cVar6 != '\x01') {
          if ((cVar6 != '\0') ||
             (cVar6 = FUN_005d48bc(*(long *)(lVar7 + 0x28) + lVar8,param_2,&local_30), cVar6 == '\0'
             )) {
            uVar17 = 0;
            goto LAB_005d49a8;
          }
          uVar12 = *(uint *)(lVar7 + 0x30);
        }
        puVar5 = local_10;
      } while (uVar1 < uVar12);
      for (puVar2 = local_18; puVar2 != puVar5; puVar2 = puVar2 + 1) {
        uVar12 = *(uint *)(param_3 + 2);
        lVar7 = *param_3;
        if (uVar12 == 0) {
LAB_005d4ae4:
          uVar12 = uVar12 * 2;
LAB_005d4ae8:
          FUN_005d4320(param_3,uVar12);
          FUN_005d418c(param_3,puVar2,&local_38);
          iVar15 = (int)param_3[1] + 1;
          puVar14 = local_38;
LAB_005d4b0c:
          *(int *)(param_3 + 1) = iVar15;
          if (*puVar14 != 0xfffffffffffffff8) {
            *(int *)((long)param_3 + 0xc) = *(int *)((long)param_3 + 0xc) + -1;
          }
          *puVar14 = *puVar2;
          puVar9 = (ulong *)param_3[4];
          if (puVar9 == (ulong *)param_3[5]) {
            FUN_005d3e78(param_3 + 3,puVar2);
          }
          else {
            lVar7 = 0;
            if (puVar9 != (ulong *)0x0) {
              *puVar9 = *puVar2;
              lVar7 = param_3[4];
            }
            param_3[4] = lVar7 + 8;
          }
        }
        else {
          uVar11 = *puVar2;
          uVar16 = (ulong)(((uint)(uVar11 >> 4) & 0xfffffff ^ (uint)uVar11 >> 9) & uVar12 - 1);
          puVar9 = (ulong *)(lVar7 + uVar16 * 8);
          uVar13 = *(ulong *)(lVar7 + uVar16 * 8);
          if (uVar11 != uVar13) {
            if (uVar13 == 0xfffffffffffffff8) {
LAB_005d4bd4:
              puVar14 = puVar9;
            }
            else {
              iVar15 = 1;
              puVar14 = (ulong *)0x0;
              do {
                uVar16 = (ulong)((int)uVar16 + iVar15 & uVar12 - 1);
                if ((puVar14 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
                  puVar14 = puVar9;
                }
                iVar15 = iVar15 + 1;
                puVar9 = (ulong *)(lVar7 + uVar16 * 8);
                uVar13 = *(ulong *)(lVar7 + uVar16 * 8);
                if (uVar11 == uVar13) goto LAB_005d4acc;
              } while (uVar13 != 0xfffffffffffffff8);
              if (puVar14 == (ulong *)0x0) goto LAB_005d4bd4;
            }
            iVar15 = (int)param_3[1] + 1;
            if (uVar12 * 3 <= (uint)(iVar15 * 4)) goto LAB_005d4ae4;
            if ((uVar12 - *(int *)((long)param_3 + 0xc)) - iVar15 <= uVar12 >> 3) goto LAB_005d4ae8;
            goto LAB_005d4b0c;
          }
        }
LAB_005d4acc:
      }
    }
    uVar17 = 1;
    FUN_005d44ac(param_3,&local_40);
LAB_005d49a8:
    if (local_18 != (ulong *)0x0) {
      operator_delete(local_18);
    }
    operator_delete(local_30);
    return uVar17;
  }
  uVar12 = local_28 >> 0x10;
  local_28 = local_28 & 0xffff0000;
  local_24 = 6;
  local_20 = 1;
  local_30 = puVar10;
  if (puVar10[1] == 0) {
LAB_005d4ba8:
    lVar8 = 0x1fffffffe0;
  }
  else {
    bVar3 = (byte)puVar10[2];
    if (puVar10[1] == (ushort)bVar3) goto LAB_005d4ba8;
    local_28 = CONCAT22((short)uVar12,(ushort)bVar3);
    local_20 = 3;
    if (*puVar10 - 0x141 < 0x672) {
      if ((int)(puVar10[1] - 1) <= (int)(uint)bVar3) {
        FUN_005bcd74(&local_24);
        if (local_20 == 0xf) {
          local_28 = CONCAT22(local_28._2_2_,local_30[1] - 1);
          if (0x671 < *local_30 - 0x141) {
            FUN_006d1fac(&local_30);
            goto LAB_005d4ba0;
          }
        }
        goto LAB_005d4ba8;
      }
    }
    else {
      FUN_006d21d8(&local_30);
LAB_005d4ba0:
      if (local_20 != 3) goto LAB_005d4ba8;
    }
    lVar8 = (ulong)(ushort)local_28 << 5;
  }
  if (*(char *)(*(long *)(lVar7 + 0x28) + lVar8) != '\x01') {
    return 0;
  }
LAB_005d49ec:
  if (param_3 == (long *)0x0) {
    return 1;
  }
  FUN_005d44ac(param_3,&local_40);
  return 1;
}

