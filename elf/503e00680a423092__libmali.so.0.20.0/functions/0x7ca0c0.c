// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_007ca0c0
// address: 0x7ca0c0
// body: available
// range: 0x7ca0c0-0x7ca403 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_007ca0c0(long param_1,long *param_2)

{
  uint *puVar1;
  long *plVar2;
  ushort uVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  void *pvVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  undefined8 uVar11;
  long *plVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  
  if (param_2 == (long *)0x0) {
LAB_007ca0fc:
    uVar3 = *(ushort *)(param_1 + 0x38);
    if (uVar3 != 0) {
      if (param_2 == (long *)0x0) {
        plVar12 = *(long **)(param_1 + 0x20);
        uVar17 = 0;
        plVar2 = plVar12 + (ulong)(uVar3 - 1) * 5 + 5;
        lVar5 = 0;
        do {
          while( true ) {
            lVar10 = *plVar12;
            puVar1 = (uint *)(plVar12 + 1);
            if (*(short *)(lVar10 + 0x18) != 0x31) break;
LAB_007ca360:
            plVar12 = plVar12 + 5;
            if (plVar12 == plVar2) goto LAB_007ca194;
          }
          if (lVar5 != 0) {
            if ((lVar5 == lVar10) && ((uint)uVar17 == *puVar1)) goto LAB_007ca360;
            goto LAB_007ca14c;
          }
          plVar12 = plVar12 + 5;
          uVar17 = (ulong)*puVar1;
          lVar5 = lVar10;
        } while (plVar12 != plVar2);
      }
      else {
LAB_007ca108:
        lVar10 = 0;
        lVar5 = 0;
        uVar17 = 0;
        uVar13 = 0;
        do {
          lVar14 = *(long *)(*(long *)(param_1 + 0x20) + lVar10);
          uVar15 = *(uint *)(*(long *)(param_1 + 0x20) + lVar10 + 8);
          if (*(short *)(lVar14 + 0x18) == 0x31) {
            *(ulong *)(*param_2 + (uVar13 >> 6) * 8) =
                 *(ulong *)(*param_2 + (uVar13 >> 6) * 8) | 1L << ((uint)uVar13 & 0x3f);
          }
          else if (lVar5 == 0) {
            uVar17 = (ulong)uVar15;
            lVar5 = lVar14;
          }
          else if ((lVar5 != lVar14) || ((uint)uVar17 != uVar15)) goto LAB_007ca14c;
          uVar15 = (uint)uVar13 + 1;
          lVar10 = lVar10 + 0x28;
          uVar13 = (ulong)uVar15;
        } while (uVar15 != uVar3);
      }
LAB_007ca194:
      if (lVar5 != 0) {
        auVar19._8_8_ = uVar17;
        auVar19._0_8_ = lVar5;
        return auVar19;
      }
    }
  }
  else {
    *(undefined4 *)(param_2 + 2) = 0;
    uVar17 = param_2[1];
    uVar3 = *(ushort *)(param_1 + 0x38);
    uVar15 = (uint)uVar3;
    uVar16 = (uint)uVar3;
    if (uVar17 << 6 < (ulong)uVar3) {
      uVar13 = (ulong)(uVar3 + 0x3f >> 6);
      if (uVar13 < uVar17 * 2) {
        uVar13 = uVar17 * 2;
      }
      pvVar7 = realloc((void *)*param_2,uVar13 << 3);
      if (pvVar7 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      uVar9 = *(uint *)(param_2 + 2);
      *param_2 = (long)pvVar7;
      param_2[1] = uVar13;
      uVar4 = uVar9 + 0x3f >> 6;
      uVar8 = (ulong)uVar4;
      if ((uVar8 < uVar13) && (uVar13 - uVar8 != 0)) {
        memset((void *)((long)pvVar7 + uVar8 * 8),0,(uVar13 - uVar8) * 8);
        pvVar7 = (void *)*param_2;
        uVar9 = *(uint *)(param_2 + 2);
      }
      if ((uVar9 & 0x3f) != 0) {
        uVar4 = uVar4 - 1;
        *(ulong *)((long)pvVar7 + (ulong)uVar4 * 8) =
             *(ulong *)((long)pvVar7 + (ulong)uVar4 * 8) &
             (-1L << (uVar9 & 0x3f) ^ 0xffffffffffffffffU);
        pvVar7 = (void *)*param_2;
      }
      lVar5 = param_2[1] - (uVar17 & 0xffffffff);
      if (lVar5 != 0) {
        memset((void *)((long)pvVar7 + (uVar17 & 0xffffffff) * 8),0,lVar5 * 8);
      }
      uVar9 = *(uint *)(param_2 + 2);
      if (uVar9 < uVar16) {
        uVar17 = param_2[1];
        goto LAB_007ca2d0;
      }
    }
    else {
      if (uVar3 == 0) {
        *(undefined4 *)(param_2 + 2) = 0;
        goto LAB_007ca0fc;
      }
      uVar9 = 0;
LAB_007ca2d0:
      uVar4 = uVar9 + 0x3f >> 6;
      uVar13 = (ulong)uVar4;
      if (uVar13 < uVar17) {
        if (uVar17 - uVar13 != 0) {
          memset((void *)(*param_2 + uVar13 * 8),0,(uVar17 - uVar13) * 8);
          uVar9 = *(uint *)(param_2 + 2);
        }
      }
      if ((uVar9 & 0x3f) != 0) {
        uVar4 = uVar4 - 1;
        *(ulong *)(*param_2 + (ulong)uVar4 * 8) =
             *(ulong *)(*param_2 + (ulong)uVar4 * 8) & (-1L << (uVar9 & 0x3f) ^ 0xffffffffffffffffU)
        ;
        uVar9 = *(uint *)(param_2 + 2);
      }
    }
    *(uint *)(param_2 + 2) = (uint)uVar3;
    if (uVar9 <= uVar16) goto LAB_007ca0fc;
    uVar16 = uVar16 + 0x3f >> 6;
    uVar17 = (ulong)uVar16;
    if (uVar17 < (ulong)param_2[1]) {
      lVar5 = param_2[1] - uVar17;
      if (lVar5 != 0) {
        memset((void *)(*param_2 + uVar17 * 8),0,lVar5 * 8);
        uVar15 = *(uint *)(param_2 + 2);
      }
    }
    if ((uVar15 & 0x3f) == 0) goto LAB_007ca0fc;
    uVar16 = uVar16 - 1;
    *(ulong *)(*param_2 + (ulong)uVar16 * 8) =
         *(ulong *)(*param_2 + (ulong)uVar16 * 8) & (-1L << (uVar15 & 0x3f) ^ 0xffffffffffffffffU);
    uVar3 = *(ushort *)(param_1 + 0x38);
    if (uVar3 != 0) goto LAB_007ca108;
  }
  uVar6 = **(undefined8 **)(param_1 + 0x20);
  uVar11 = (*(undefined8 **)(param_1 + 0x20))[1];
LAB_007ca154:
  auVar18._8_8_ = uVar11;
  auVar18._0_8_ = uVar6;
  return auVar18;
LAB_007ca14c:
  uVar6 = 0;
  uVar11 = 0;
  goto LAB_007ca154;
}

