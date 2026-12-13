// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc0 处的操作。
// rea decompile_all
// name: FUN_0094c56c
// address: 0x94c56c
// body: available
// range: 0x94c56c-0x94c8df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0094c56c(long param_1,long *param_2)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  ulong uVar8;
  ulong *puVar9;
  int iVar10;
  ulong *puVar11;
  ulong *puVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  
  if (param_2 == (long *)0x0) {
    *(undefined4 *)(*(long *)(param_1 + 0xa0) + 8) = 0;
    *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(param_1 + 0xa8);
    return;
  }
  lVar14 = *param_2;
  if (*(short *)(lVar14 + 0x18) < 0) {
    uVar3 = *(ushort *)(lVar14 + 0x3a);
    if (uVar3 != 0) {
      lVar13 = 0;
      do {
        plVar7 = *(long **)(param_1 + 0x88);
        bVar2 = *(byte *)(*(long *)(lVar14 + 0x28) + lVar13);
        if (((bVar2 != 0) && (plVar15 = (long *)plVar7[(ulong)bVar2 + 0xe], plVar15 != (long *)0x0))
           && ((*(code **)(*plVar7 + 0x130) == (code *)&LAB_00620a30 ||
               (plVar15 = (long *)(**(code **)(*plVar7 + 0x130))(plVar7,(ulong)bVar2),
               plVar15 != (long *)0x0)))) {
          iVar5 = FUN_0094b438(param_1,param_2,*(undefined2 *)(*plVar15 + 0x18));
          *(int *)(*(long *)(param_1 + 0x48) + (ulong)*(ushort *)(*plVar15 + 0x18) * 4) =
               *(int *)(*(long *)(param_1 + 0x48) + (ulong)*(ushort *)(*plVar15 + 0x18) * 4) + iVar5
          ;
        }
        lVar13 = lVar13 + 0x10;
      } while (lVar13 != ((ulong)(uVar3 - 1) + 1) * 0x10);
    }
    uVar3 = *(ushort *)(lVar14 + 0x38);
    if (uVar3 != 0) {
      lVar13 = 0;
      do {
        plVar7 = *(long **)(param_1 + 0x88);
        bVar2 = *(byte *)(*(long *)(*(long *)(*(long *)(lVar14 + 0x20) + lVar13) + 0x28) +
                         (ulong)*(uint *)(*(long *)(lVar14 + 0x20) + lVar13 + 8) * 0x10);
        if (((bVar2 != 0) && (plVar15 = (long *)plVar7[(ulong)bVar2 + 0xe], plVar15 != (long *)0x0))
           && ((*(code **)(*plVar7 + 0x130) == (code *)&LAB_00620a30 ||
               (plVar15 = (long *)(**(code **)(*plVar7 + 0x130))(plVar7,(ulong)bVar2),
               plVar15 != (long *)0x0)))) {
          uVar1 = *(uint *)(*(long *)(param_1 + 0x48) + (ulong)*(ushort *)(*plVar15 + 0x18) * 4);
          uVar6 = FUN_0094b30c(param_1,param_2,(ulong)*(ushort *)(*plVar15 + 0x18));
          if (uVar6 < uVar1) {
            iVar5 = FUN_0094b30c(param_1,param_2,*(undefined2 *)(*plVar15 + 0x18));
            *(int *)(*(long *)(param_1 + 0x48) + (ulong)*(ushort *)(*plVar15 + 0x18) * 4) =
                 *(int *)(*(long *)(param_1 + 0x48) + (ulong)*(ushort *)(*plVar15 + 0x18) * 4) -
                 iVar5;
          }
          else {
            *(undefined4 *)(*(long *)(param_1 + 0x48) + (ulong)*(ushort *)(*plVar15 + 0x18) * 4) = 0
            ;
          }
        }
        lVar13 = lVar13 + 0x28;
      } while (lVar13 != (ulong)(uVar3 - 1) * 0x28 + 0x28);
    }
    puVar12 = (ulong *)param_2[4];
    puVar9 = puVar12 + (ulong)*(uint *)(param_2 + 5) * 2;
    for (; puVar12 != puVar9; puVar12 = puVar12 + 2) {
      uVar8 = *puVar12 & 0xfffffffffffffff8;
      if (((*puVar12 >> 1 & 3) == 0) && (sVar4 = *(short *)(uVar8 + 0xf8), sVar4 != 0)) {
        *(short *)(uVar8 + 0xf8) = sVar4 + -1;
      }
    }
  }
  iVar5 = 0;
  FUN_0094bf7c(param_1,param_2);
  puVar12 = (ulong *)param_2[0xe];
  puVar9 = puVar12 + (ulong)*(uint *)(param_2 + 0xf) * 2;
  if (puVar12 != puVar9) {
    do {
      while (uVar8 = *puVar12, (*(byte *)((uVar8 & 0xfffffffffffffff8) + 0xfd) >> 1 & 1) == 0) {
        puVar11 = puVar12 + 2;
        FUN_0094c3a4(param_1);
        if ((*puVar12 >> 1 & 3) == 0) {
          iVar5 = iVar5 + 1;
        }
        puVar12 = puVar11;
        if (puVar9 == puVar11) goto LAB_0094c60c;
      }
      puVar12 = puVar12 + 2;
      if ((uVar8 >> 1 & 3) == 0) {
        iVar5 = iVar5 + 1;
      }
    } while (puVar9 != puVar12);
LAB_0094c60c:
    if (iVar5 != 0) {
      *(uint *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + (uint)*(ushort *)(param_2 + 0x1f);
      goto LAB_0094c620;
    }
  }
  if (*(uint *)(param_1 + 0xc0) < *(uint *)(param_2 + 0x1c)) {
    *(undefined4 *)(param_1 + 0xc0) = 0;
  }
  else {
    *(uint *)(param_1 + 0xc0) = *(uint *)(param_1 + 0xc0) - *(uint *)(param_2 + 0x1c);
  }
LAB_0094c620:
  puVar12 = (ulong *)param_2[0xe];
  if (puVar12 == puVar12 + (ulong)*(uint *)(param_2 + 0xf) * 2) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    puVar9 = puVar12;
    do {
      puVar11 = puVar9 + 2;
      if ((*puVar9 >> 1 & 3) != 0) {
        iVar5 = iVar5 + 1;
      }
      puVar9 = puVar11;
    } while (puVar12 + (ulong)*(uint *)(param_2 + 0xf) * 2 != puVar11);
  }
  iVar5 = *(int *)(param_1 + 0xc4) + (*(uint *)(param_2 + 0xf) - iVar5);
  *(int *)(param_1 + 0xc4) = iVar5;
  puVar12 = (ulong *)param_2[4];
  if (puVar12 == puVar12 + (ulong)*(uint *)(param_2 + 5) * 2) {
    iVar10 = 0;
  }
  else {
    iVar10 = 0;
    puVar9 = puVar12;
    do {
      puVar11 = puVar9 + 2;
      if ((*puVar9 >> 1 & 3) != 0) {
        iVar10 = iVar10 + 1;
      }
      puVar9 = puVar11;
    } while (puVar12 + (ulong)*(uint *)(param_2 + 5) * 2 != puVar11);
  }
  *(uint *)(param_1 + 0xc4) = iVar5 - (*(uint *)(param_2 + 5) - iVar10);
  return;
}

