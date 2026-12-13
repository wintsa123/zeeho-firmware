// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0084615c
// address: 0x84615c
// body: available
// range: 0x84615c-0x8465f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0084615c(undefined8 *param_1,long param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  long *plVar12;
  undefined1 auVar13 [16];
  undefined8 *local_18;
  uint local_10;
  undefined4 local_8;
  
  lVar8 = *(long *)(param_2 + 0x50);
  param_1 = (undefined8 *)*param_1;
  lVar9 = lVar8 + 0x18;
  uVar1 = *(uint *)(lVar8 + 0x20);
  if (uVar1 < 0x41) {
    if (*(long *)(lVar8 + 0x18) == 0) {
      return 0;
    }
  }
  else {
    uVar4 = FUN_00fd9f6c(lVar9);
    if (uVar1 == uVar4) {
      return 0;
    }
  }
  FUN_00fdf178(&local_18,lVar9);
  uVar1 = *(uint *)(lVar8 + 0x20);
  if (uVar1 < 0x41) {
    uVar6 = *(ulong *)(lVar8 + 0x18);
    if (uVar6 == 1) {
      uVar11 = (ulong)(0x40 - uVar1);
    }
    else {
      uVar11 = (ulong)(0x40 - uVar1);
      if (uVar6 != 0xffffffffffffffffU >> (uVar11 & 0x3f)) {
        uVar11 = 1L << (uVar1 - 1 & 0x3f);
        if ((uVar11 & uVar6) == 0) {
          bVar2 = uVar6 == 0;
          goto LAB_00846438;
        }
        goto LAB_008464a8;
      }
    }
    iVar7 = (int)((long)(uVar6 << (uVar11 & 0x3f)) >> (uVar11 & 0x3f));
  }
  else {
    uVar4 = uVar1 - 1;
    uVar3 = FUN_00fd9f6c(lVar9);
    if ((uVar3 != uVar4) && (uVar3 = FUN_00fda17c(lVar9), uVar1 != uVar3)) {
      uVar6 = *(ulong *)(lVar8 + 0x18);
      uVar11 = 1L << (uVar4 & 0x3f);
      if ((uVar11 & *(ulong *)(uVar6 + (ulong)(uVar4 >> 6) * 8)) == 0) {
        uVar4 = FUN_00fd9f6c(lVar9);
        bVar2 = uVar1 == uVar4;
LAB_00846438:
        if (!bVar2) {
          if (local_10 < 0x41) {
            puVar5 = local_18;
          }
          else {
            puVar5 = (undefined8 *)local_18[local_10 - 1 >> 6];
          }
          if (((ulong)puVar5 & 1L << (local_10 - 1 & 0x3f)) != 0) {
            uVar10 = 0xffffffffffffffff;
            lVar9 = 1;
            goto LAB_00846244;
          }
        }
        uVar6 = *(ulong *)(lVar8 + 0x18);
        if (uVar1 < 0x41) goto LAB_008464a8;
      }
      uVar6 = *(ulong *)(uVar6 + (ulong)(uVar1 - 1 >> 6) * 8);
LAB_008464a8:
      uVar1 = local_10;
      uVar10 = 0xffffffffffffffff;
      lVar9 = 0;
      if ((uVar6 & uVar11) == 0) goto LAB_00846244;
      uVar6 = 1L << (local_10 - 1 & 0x3f);
      if (local_10 < 0x41) {
        lVar9 = 0;
        if ((uVar6 & (ulong)local_18) == 0) {
          bVar2 = local_18 == (undefined8 *)0x0;
          goto LAB_008464f8;
        }
      }
      else {
        lVar9 = 0;
        if ((uVar6 & local_18[local_10 - 1 >> 6]) == 0) {
          uVar4 = FUN_00fd9f6c(&local_18);
          bVar2 = uVar1 == uVar4;
LAB_008464f8:
          lVar9 = -(ulong)(bVar2 ^ 1);
        }
      }
      uVar10 = 0xffffffffffffffff;
      goto LAB_00846244;
    }
    iVar7 = (int)**(undefined8 **)(lVar8 + 0x18);
  }
  if (local_10 < 0x41) {
    local_18 = (undefined8 *)0x0;
  }
  else {
    *local_18 = 0;
    memset(local_18 + 1,0,(ulong)((int)((ulong)local_10 + 0x3f >> 6) * 8 - 8));
  }
  local_8 = 0;
  lVar9 = (long)iVar7;
  uVar10 = 0;
LAB_00846244:
  plVar12 = (long *)*param_1;
  auVar13 = FUN_007e2c9c(param_1[1],&local_18,param_1[2],*(undefined8 *)param_1[3],
                         ((undefined8 *)param_1[3])[1],0,0);
  uVar1 = *(uint *)(plVar12 + 1);
  if (*(uint *)((long)plVar12 + 0xc) <= uVar1) {
    FUN_00ffe354(plVar12,plVar12 + 2,0);
    uVar1 = *(uint *)(plVar12 + 1);
  }
  *(undefined1 (*) [16])(*plVar12 + (ulong)uVar1 * 0x10) = auVar13;
  *(int *)(plVar12 + 1) = (int)plVar12[1] + 1;
  plVar12 = (long *)param_1[4];
  auVar13 = FUN_007e2ee4(param_1[1],lVar9,param_1[2],*(undefined8 *)param_1[3],
                         ((undefined8 *)param_1[3])[1],0,0);
  uVar1 = *(uint *)(plVar12 + 1);
  if (*(uint *)((long)plVar12 + 0xc) <= uVar1) {
    FUN_00ffe354(plVar12,plVar12 + 2,0);
    uVar1 = *(uint *)(plVar12 + 1);
  }
  *(undefined1 (*) [16])(*plVar12 + (ulong)uVar1 * 0x10) = auVar13;
  *(int *)(plVar12 + 1) = (int)plVar12[1] + 1;
  plVar12 = (long *)param_1[5];
  auVar13 = FUN_007e2ee4(param_1[1],local_8,param_1[2],*(undefined8 *)param_1[6],
                         ((undefined8 *)param_1[6])[1],0,0);
  uVar1 = *(uint *)(plVar12 + 1);
  if (*(uint *)((long)plVar12 + 0xc) <= uVar1) {
    FUN_00ffe354(plVar12,plVar12 + 2,0);
    uVar1 = *(uint *)(plVar12 + 1);
  }
  *(undefined1 (*) [16])(*plVar12 + (ulong)uVar1 * 0x10) = auVar13;
  *(int *)(plVar12 + 1) = (int)plVar12[1] + 1;
  plVar12 = (long *)param_1[7];
  auVar13 = FUN_007e2ee4(param_1[1],uVar10,param_1[2],*(undefined8 *)param_1[3],
                         ((undefined8 *)param_1[3])[1],0,0);
  uVar1 = *(uint *)(plVar12 + 1);
  if (*(uint *)((long)plVar12 + 0xc) <= uVar1) {
    FUN_00ffe354(plVar12,plVar12 + 2,0);
    uVar1 = *(uint *)(plVar12 + 1);
  }
  *(undefined1 (*) [16])(*plVar12 + (ulong)uVar1 * 0x10) = auVar13;
  *(int *)(plVar12 + 1) = (int)plVar12[1] + 1;
  if ((0x40 < local_10) && (local_18 != (undefined8 *)0x0)) {
    operator_delete__(local_18);
  }
  return 1;
}

