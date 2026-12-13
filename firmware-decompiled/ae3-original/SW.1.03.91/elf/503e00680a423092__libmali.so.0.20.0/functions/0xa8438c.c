// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a8438c
// address: 0xa8438c
// body: available
// range: 0xa8438c-0xa8488b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8438c(long param_1,long param_2,ulong param_3,long param_4,long *param_5)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  bool bVar6;
  long *plVar7;
  uint *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  
  lVar13 = (long)(param_3 - 1) / 2;
  lVar5 = param_5[2];
  lVar17 = *param_5;
  plVar12 = (long *)param_5[1];
  lVar11 = param_2;
  if (param_2 < lVar13) {
    do {
      lVar14 = lVar11 + 1;
      lVar16 = lVar14 * 2;
      lVar9 = *(long *)(lVar17 + 8);
      lVar15 = lVar16 + -1;
      plVar7 = (long *)(param_1 + lVar14 * 0x10);
      lVar14 = *(long *)(param_1 + lVar14 * 0x10);
      plVar1 = (long *)(param_1 + lVar15 * 8);
      lVar18 = *(long *)(param_1 + lVar15 * 8);
      if (lVar9 == *(long *)(lVar17 + 0x10)) {
        puVar8 = (uint *)(lVar9 + (ulong)*(uint *)(lVar14 + 0xd8) * 8);
LAB_00a8450c:
        if ((char)lVar5 == '\0') {
          uVar2 = *puVar8;
          if ((*(byte *)(lVar14 + 0x104) & 1) == 0) {
            FUN_00ae18d8(lVar14);
            lVar9 = *(long *)(lVar17 + 8);
          }
          iVar4 = *(int *)(lVar14 + 0x108);
          uVar3 = *(uint *)(lVar9 + (ulong)*(uint *)(lVar18 + 0xd8) * 8);
          if ((*(byte *)(lVar18 + 0x104) & 1) == 0) {
            FUN_00ae18d8(lVar18);
          }
          bVar6 = (ulong)(iVar4 + 1) * (ulong)uVar3 <
                  (ulong)(*(int *)(lVar18 + 0x108) + 1) * (ulong)uVar2;
          goto LAB_00a844a4;
        }
        uVar2 = *puVar8;
        if ((*(byte *)(lVar14 + 0x104) & 1) == 0) {
          FUN_00ae18d8(lVar14);
          lVar9 = *(long *)(lVar17 + 8);
        }
        iVar4 = *(int *)(lVar14 + 0x108);
        uVar3 = *(uint *)(lVar9 + (ulong)*(uint *)(lVar18 + 0xd8) * 8);
        if ((*(byte *)(lVar18 + 0x104) & 1) == 0) {
          FUN_00ae18d8(lVar18);
        }
        bVar6 = (ulong)(*(int *)(lVar18 + 0x108) + 1) * (ulong)uVar2 <
                (ulong)(iVar4 + 1) * (ulong)uVar3;
LAB_00a843e4:
        if (bVar6) {
          lVar16 = lVar15;
          plVar7 = plVar1;
        }
        *(long *)(param_1 + lVar11 * 8) = *plVar7;
        lVar11 = lVar16;
      }
      else {
        puVar8 = (uint *)(lVar9 + (ulong)*(uint *)(lVar14 + 0xd8) * 8);
        uVar2 = puVar8[1];
        uVar3 = *(uint *)(lVar9 + (ulong)*(uint *)(lVar18 + 0xd8) * 8 + 4);
        if (uVar2 == uVar3) goto LAB_00a8450c;
        lVar10 = *plVar12;
        bVar6 = (1L << (uVar3 & 0x3f) & *(ulong *)(lVar10 + (ulong)(uVar3 >> 6) * 8)) != 0;
        if (((1L << (uVar2 & 0x3f) & *(ulong *)(lVar10 + (ulong)(uVar2 >> 6) * 8)) != 0) != bVar6)
        goto LAB_00a843e4;
        uVar2 = *(uint *)(*(long *)(lVar17 + 200) + (ulong)uVar2 * 4);
        uVar3 = *(uint *)(*(long *)(lVar17 + 200) + (ulong)uVar3 * 4);
        bVar6 = uVar2 < uVar3;
        if (uVar2 == uVar3) goto LAB_00a8450c;
LAB_00a844a4:
        if (bVar6) {
          lVar16 = lVar15;
          plVar7 = plVar1;
        }
        *(long *)(param_1 + lVar11 * 8) = *plVar7;
        lVar11 = lVar16;
      }
    } while (lVar11 < lVar13);
    if ((param_3 & 1) == 0) goto LAB_00a844c8;
  }
  else {
    plVar7 = (long *)(param_1 + param_2 * 8);
    if ((param_3 & 1) != 0) goto LAB_00a844e8;
LAB_00a844c8:
    if (lVar11 == (long)(param_3 - 2) / 2) {
      lVar11 = lVar11 * 2 + 1;
      *plVar7 = *(long *)(param_1 + lVar11 * 8);
      plVar7 = (long *)(param_1 + lVar11 * 8);
    }
  }
  if (param_2 < lVar11) {
    do {
      lVar14 = (lVar11 + -1) / 2;
      lVar13 = *(long *)(lVar17 + 8);
      lVar16 = *(long *)(param_1 + lVar14 * 8);
      if (lVar13 == *(long *)(lVar17 + 0x10)) {
        puVar8 = (uint *)(lVar13 + (ulong)*(uint *)(lVar16 + 0xd8) * 8);
LAB_00a84788:
        if ((char)lVar5 != '\0') {
          uVar2 = *puVar8;
          if ((*(byte *)(lVar16 + 0x104) & 1) == 0) {
            FUN_00ae18d8(lVar16);
            lVar13 = *(long *)(lVar17 + 8);
          }
          iVar4 = *(int *)(lVar16 + 0x108);
          uVar3 = *(uint *)(lVar13 + (ulong)*(uint *)(param_4 + 0xd8) * 8);
          if ((*(byte *)(param_4 + 0x104) & 1) == 0) {
            FUN_00ae18d8(param_4);
          }
          bVar6 = (ulong)(*(int *)(param_4 + 0x108) + 1) * (ulong)uVar2 <
                  (ulong)(iVar4 + 1) * (ulong)uVar3;
          goto LAB_00a846fc;
        }
        uVar2 = *puVar8;
        if ((*(byte *)(lVar16 + 0x104) & 1) == 0) {
          FUN_00ae18d8(lVar16);
          lVar13 = *(long *)(lVar17 + 8);
        }
        iVar4 = *(int *)(lVar16 + 0x108);
        uVar3 = *(uint *)(lVar13 + (ulong)*(uint *)(param_4 + 0xd8) * 8);
        if ((*(byte *)(param_4 + 0x104) & 1) == 0) {
          FUN_00ae18d8(param_4);
        }
        bVar6 = (ulong)(*(int *)(param_4 + 0x108) + 1) * (ulong)uVar2 <=
                (ulong)(iVar4 + 1) * (ulong)uVar3;
LAB_00a8473c:
        if (bVar6) goto LAB_00a84700;
      }
      else {
        puVar8 = (uint *)(lVar13 + (ulong)*(uint *)(lVar16 + 0xd8) * 8);
        uVar2 = puVar8[1];
        uVar3 = *(uint *)(lVar13 + (ulong)*(uint *)(param_4 + 0xd8) * 8 + 4);
        if (uVar2 == uVar3) goto LAB_00a84788;
        lVar9 = *plVar12;
        bVar6 = (1L << (uVar3 & 0x3f) & *(ulong *)(lVar9 + (ulong)(uVar3 >> 6) * 8)) != 0;
        if (((1L << (uVar2 & 0x3f) & *(ulong *)(lVar9 + (ulong)(uVar2 >> 6) * 8)) != 0) == bVar6) {
          uVar2 = *(uint *)(*(long *)(lVar17 + 200) + (ulong)uVar2 * 4);
          uVar3 = *(uint *)(*(long *)(lVar17 + 200) + (ulong)uVar3 * 4);
          bVar6 = uVar3 <= uVar2;
          if (uVar2 == uVar3) goto LAB_00a84788;
          goto LAB_00a8473c;
        }
LAB_00a846fc:
        if (!bVar6) {
LAB_00a84700:
          *(long *)(param_1 + lVar11 * 8) = param_4;
          return;
        }
      }
      *(undefined8 *)(param_1 + lVar11 * 8) = *(undefined8 *)(param_1 + lVar14 * 8);
      if (lVar14 <= param_2) {
        *(long *)(param_1 + lVar14 * 8) = param_4;
        return;
      }
      lVar11 = lVar14;
    } while( true );
  }
LAB_00a844e8:
  *plVar7 = param_4;
  return;
}

