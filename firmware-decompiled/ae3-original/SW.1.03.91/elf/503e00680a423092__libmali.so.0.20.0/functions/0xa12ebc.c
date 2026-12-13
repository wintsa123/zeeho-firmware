// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00a12ebc
// address: 0xa12ebc
// body: available
// range: 0xa12ebc-0xa13213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a12ebc(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  ushort uVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  short *psVar13;
  ushort *puVar14;
  uint *puVar15;
  undefined8 local_28;
  uint local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined8 local_8;
  
  if (*(int *)(param_2 + 8) == 0) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0x11c);
  if ((iVar5 == *(int *)(param_2 + 0x70)) && (*(int *)(param_1 + 0x118) == *(int *)(param_1 + 0x88))
     ) {
    if (*(int *)(param_1 + 0x130) != 0) goto LAB_00a12f34;
LAB_00a13010:
    local_28 = *(undefined8 *)(param_1 + 0x70);
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_f = 0;
    local_e = 0;
    local_8 = 0;
    local_20 = param_3;
    local_1c = iVar5;
    cVar4 = FUN_00a12640(local_28,param_2,param_3,param_1,&local_28);
    if (cVar4 != '\0') {
      return 2;
    }
  }
  else {
    *(int *)(param_1 + 0x11c) = *(int *)(param_2 + 0x70);
    *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x130) = 0;
    FUN_00a03f38(*(undefined8 *)(param_1 + 0x78),param_2,param_1 + 0x120);
    if (*(int *)(param_1 + 0x130) != 0) {
LAB_00a12f34:
      if ((param_3 == 0) ||
         ((1L << (param_3 & 0x3f) &
          *(ulong *)(*(long *)(param_1 + 0x120) + (ulong)(param_3 >> 6) * 8)) == 0)) {
        return 3;
      }
    }
    if (*(int *)(param_2 + 8) != 0) {
      iVar5 = *(int *)(param_2 + 0x70);
      goto LAB_00a13010;
    }
  }
  lVar6 = *(long *)(param_1 + 0x70);
  if (*(long *)(param_2 + 0x68) == 0) {
    if (lVar6 == 0) goto LAB_00a13098;
    uVar12 = *(uint *)(*(long *)(lVar6 + 8) + (ulong)param_3 * 0x18 + 0x10);
    lVar8 = (ulong)(uVar12 >> 4) * 2;
    psVar13 = (short *)(*(long *)(lVar6 + 0x38) + lVar8 + 2);
    uVar2 = *(short *)(*(long *)(lVar6 + 0x38) + lVar8) + (short)param_3 * ((ushort)uVar12 & 0xf);
    if (psVar13 != (short *)0x0) {
      do {
        lVar9 = (ulong)uVar2 * 0xb0;
        lVar10 = *(long *)(param_1 + 0x110);
        iVar5 = *(int *)(param_1 + 0x88);
        lVar6 = lVar10 + lVar9;
        lVar7 = *(long *)(param_1 + 0x108);
        lVar8 = (ulong)uVar2 * 0xd8;
        if ((((iVar5 != *(int *)(lVar6 + 0xa8)) || (param_2 != *(long *)(lVar6 + 8))) ||
            (lVar7 + lVar8 != *(long *)(lVar10 + lVar9))) ||
           (*(int *)(lVar6 + 0xa4) != *(int *)(lVar7 + lVar8))) {
          *(long *)(lVar10 + lVar9) = lVar7 + lVar8;
          *(long *)(lVar6 + 8) = param_2;
          *(undefined4 *)(lVar6 + 0x78) = 0;
          *(undefined1 *)(lVar6 + 0xa0) = 0;
          *(undefined1 *)(lVar6 + 0xa1) = 0;
          *(undefined4 *)(lVar6 + 0xa4) = *(undefined4 *)(lVar7 + lVar8);
          *(int *)(lVar6 + 0xa8) = iVar5;
        }
        iVar5 = FUN_00b66720(lVar6,1);
        if (iVar5 != 0) {
          return 1;
        }
        uVar2 = *psVar13 + uVar2;
      } while ((*psVar13 != 0) && (psVar13 = psVar13 + 1, psVar13 != (short *)0x0));
    }
  }
  else {
    if (lVar6 == 0) {
LAB_00a13098:
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xa130a0);
      (*pcVar3)();
    }
    lVar8 = *(long *)(lVar6 + 8) + (ulong)param_3 * 0x18;
    uVar12 = *(uint *)(lVar8 + 0x10);
    lVar7 = (ulong)(uVar12 >> 4) * 2;
    puVar15 = (uint *)(*(long *)(lVar6 + 0x40) + (ulong)*(ushort *)(lVar8 + 0x14) * 4);
    uVar12 = (uint)*(ushort *)(*(long *)(lVar6 + 0x38) + lVar7) + param_3 * (uVar12 & 0xf) & 0xffff;
    puVar14 = (ushort *)(*(long *)(lVar6 + 0x38) + lVar7 + 2);
    while (puVar14 != (ushort *)0x0) {
      lVar6 = *(long *)(param_2 + 0x68);
      if (lVar6 != 0) {
        uVar1 = *(uint *)(lVar6 + 0x70);
        while ((*puVar15 & uVar1) == 0) {
          lVar6 = *(long *)(lVar6 + 0x68);
          if (lVar6 == 0) goto LAB_00a12ff0;
          uVar1 = *(uint *)(lVar6 + 0x70);
        }
        lVar10 = (ulong)uVar12 * 0xb0;
        lVar11 = *(long *)(param_1 + 0x110);
        iVar5 = *(int *)(param_1 + 0x88);
        lVar8 = lVar11 + lVar10;
        lVar9 = *(long *)(param_1 + 0x108);
        lVar7 = (ulong)uVar12 * 0xd8;
        if (((iVar5 != *(int *)(lVar8 + 0xa8)) || (lVar6 != *(long *)(lVar8 + 8))) ||
           ((lVar9 + lVar7 != *(long *)(lVar11 + lVar10) ||
            (*(int *)(lVar8 + 0xa4) != *(int *)(lVar9 + lVar7))))) {
          *(long *)(lVar11 + lVar10) = lVar9 + lVar7;
          *(long *)(lVar8 + 8) = lVar6;
          *(undefined4 *)(lVar8 + 0x78) = 0;
          *(undefined1 *)(lVar8 + 0xa0) = 0;
          *(undefined1 *)(lVar8 + 0xa1) = 0;
          *(undefined4 *)(lVar8 + 0xa4) = *(undefined4 *)(lVar9 + lVar7);
          *(int *)(lVar8 + 0xa8) = iVar5;
        }
        iVar5 = FUN_00b66720(lVar8,1);
        if (iVar5 != 0) {
          return 1;
        }
      }
LAB_00a12ff0:
      uVar2 = *puVar14;
      puVar15 = puVar15 + 1;
      uVar12 = uVar2 + uVar12 & 0xffff;
      puVar14 = puVar14 + 1;
      if (uVar2 == 0) {
        puVar14 = (ushort *)0x0;
      }
    }
  }
  return 0;
}

