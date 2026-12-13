// 功能：功能未能确认；函数体调用了 FUN_00ae1a9c、FUN_0094b580。
// rea decompile_all
// name: FUN_0094b8c8
// address: 0x94b8c8
// body: available
// range: 0x94b8c8-0x94bb9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0094b8c8(long param_1,long *param_2)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long *plVar13;
  undefined8 *puVar14;
  
  iVar9 = 0xc9;
  if ((*(byte *)((long)param_2 + 0xfd) >> 3 & 1) == 0) {
    iVar9 = 1;
  }
  if (DAT_013e7160 < *(int *)(param_1 + 0xc4)) {
    if ((*(byte *)((long)param_2 + 0x104) >> 1 & 1) == 0) {
      FUN_00ae1a9c(param_2);
    }
    iVar9 = iVar9 + *(int *)((long)param_2 + 0x10c) * 10;
    cVar2 = FUN_0094b580(param_1,param_2);
    lVar8 = *param_2;
    iVar10 = iVar9 * 4;
    if (cVar2 == '\0') {
      iVar10 = iVar9;
    }
    if (lVar8 != 0) {
      iVar9 = 0;
      if (*(short *)(lVar8 + 0x18) < 0) {
        puVar11 = *(undefined8 **)(*(long *)(param_1 + 0x80) + 0xf0);
        puVar14 = *(undefined8 **)(*(long *)(param_1 + 0x80) + 0xf8);
        if (puVar11 != puVar14) {
          iVar9 = 0;
          do {
            puVar12 = puVar11 + 1;
            iVar3 = FUN_0094b6a8(param_1,param_2,*(undefined2 *)(*(long *)*puVar11 + 0x18));
            iVar9 = iVar9 + iVar3;
            puVar11 = puVar12;
          } while (puVar14 != puVar12);
          lVar8 = *param_2;
          iVar9 = iVar9 * 0x14;
        }
      }
      goto LAB_0094b9ec;
    }
  }
  else {
    if ((*(byte *)((long)param_2 + 0x104) >> 1 & 1) == 0) {
      FUN_00ae1a9c(param_2);
    }
    iVar9 = iVar9 + (*(int *)(*(long *)(param_1 + 0x18) + (ulong)*(uint *)(param_2 + 0x1b) * 4) +
                    *(int *)((long)param_2 + 0x10c)) * 10;
    cVar2 = FUN_0094b580(param_1,param_2);
    lVar8 = *param_2;
    iVar10 = iVar9 * 4;
    if (cVar2 == '\0') {
      iVar10 = iVar9;
    }
    if (lVar8 != 0) {
      iVar9 = 0;
      if (*(short *)(lVar8 + 0x18) < 0) {
        puVar11 = *(undefined8 **)(*(long *)(param_1 + 0x80) + 0xf0);
        puVar14 = *(undefined8 **)(*(long *)(param_1 + 0x80) + 0xf8);
        if (puVar11 != puVar14) {
          iVar9 = 0;
          do {
            while( true ) {
              plVar13 = (long *)*puVar11;
              iVar3 = *(int *)(*(long *)(param_1 + 0x48) + (ulong)*(ushort *)(*plVar13 + 0x18) * 4);
              iVar4 = FUN_0094b6a8(param_1,param_2,(ulong)*(ushort *)(*plVar13 + 0x18));
              if (iVar3 + iVar4 != 0) break;
LAB_0094baf8:
              puVar11 = puVar11 + 1;
              if (puVar14 == puVar11) goto LAB_0094bb8c;
            }
            iVar3 = *(int *)(*(long *)(param_1 + 0x48) + (ulong)*(ushort *)(*plVar13 + 0x18) * 4);
            iVar4 = FUN_0094b6a8(param_1,param_2,(ulong)*(ushort *)(*plVar13 + 0x18));
            if ((uint)(iVar4 + iVar3) <
                *(uint *)(*(long *)(param_1 + 0x60) + (ulong)*(ushort *)(*plVar13 + 0x18) * 4))
            goto LAB_0094baf8;
            iVar3 = FUN_0094b6a8(param_1,param_2,(ulong)*(ushort *)(*plVar13 + 0x18));
            puVar11 = puVar11 + 1;
            iVar9 = iVar9 + iVar3;
          } while (puVar14 != puVar11);
LAB_0094bb8c:
          lVar8 = *param_2;
          iVar9 = iVar9 * 10;
        }
      }
      goto LAB_0094b9ec;
    }
  }
  iVar9 = 0;
LAB_0094b9ec:
  iVar10 = iVar10 - iVar9;
  if (lVar8 == 0) {
    return iVar10;
  }
  uVar5 = (uint)*(short *)(lVar8 + 0x18);
  if (*(short *)(lVar8 + 0x18) < 0) goto LAB_0094ba7c;
  do {
    uVar6 = uVar5 & 0xffff;
    if ((uVar5 & 0xffff) < 0x31) {
      if ((0x2e < uVar6) || (iVar9 = iVar10, uVar6 == 2)) {
        uVar1 = *(ushort *)(lVar8 + 0x38);
        iVar10 = iVar10 + 5;
        if (uVar1 != 0) goto LAB_0094ba48;
        return iVar10;
      }
    }
    else {
      iVar9 = iVar10 + 0xf;
      if (uVar6 != 0xd2) {
        iVar9 = iVar10;
      }
    }
    while( true ) {
      uVar1 = *(ushort *)(lVar8 + 0x38);
      iVar10 = iVar9;
      if (uVar1 == 0) {
        return iVar9;
      }
LAB_0094ba48:
      plVar13 = (long *)(lVar8 + 0x20);
      lVar7 = (ulong)(uVar1 - 1) * 0x28;
      lVar8 = *(long *)(*plVar13 + lVar7);
      if (*(char *)(*(long *)(lVar8 + 0x28) + (ulong)*(uint *)(*plVar13 + lVar7 + 8) * 0x10) != 'x')
      {
        return iVar10;
      }
      uVar5 = (uint)*(short *)(lVar8 + 0x18);
      if (-1 < (int)uVar5) break;
LAB_0094ba7c:
      iVar9 = iVar10;
      if (((uint)*(undefined8 *)
                  (*(long *)(*(long *)(param_1 + 0x90) + 8) +
                   (-(ulong)(~uVar5 >> 0x1f) & 0xffffffc000000000 | (ulong)~uVar5 << 6) + 8) >> 5 &
          1) != 0) {
        iVar9 = iVar10 + 0x32 + (uint)*(ushort *)(lVar8 + 0x3a) * 5;
      }
    }
  } while( true );
}

