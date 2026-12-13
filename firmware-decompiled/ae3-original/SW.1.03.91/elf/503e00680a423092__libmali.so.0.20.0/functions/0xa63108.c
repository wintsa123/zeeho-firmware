// 功能：功能未能确认；检查 bVar3 与掩码 0x30 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a63108
// address: 0xa63108
// body: available
// range: 0xa63108-0xa633ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a63108(long *param_1,ulong param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  long lVar5;
  long lVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  undefined1 uVar10;
  bool bVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  uint *puVar16;
  uint *puVar17;
  uint uVar18;
  ushort *puVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  long lVar24;
  ushort *puVar25;
  
  bVar11 = true;
  uVar12 = (uint)param_2;
  puVar17 = (uint *)param_1[2];
  puVar16 = (uint *)param_1[3];
  uVar21 = 0;
  uVar22 = 0;
  uVar23 = 0;
  bVar7 = false;
  uVar20 = 0;
  bVar8 = false;
LAB_00a63154:
  if (puVar17 != puVar16) {
    if ((char)*puVar17 != '\f') {
      if ((((char)*puVar17 != '\0') || (uVar1 = puVar17[1], uVar1 == 0)) || ((int)uVar1 < 1))
      goto LAB_00a63218;
      if (uVar12 != uVar1) {
        if (-1 < (int)uVar12) {
          lVar15 = *(long *)(param_3 + 8) + (param_2 & 0xffffffff) * 0x18;
          lVar24 = *(long *)(param_3 + 0x38);
          uVar14 = *(uint *)(*(long *)(param_3 + 8) + (ulong)uVar1 * 0x18 + 0x10);
          uVar2 = *(uint *)(lVar15 + 0x10);
          lVar5 = (ulong)(uVar14 >> 4) * 2;
          lVar6 = (ulong)(uVar2 >> 4) * 2;
          puVar19 = (ushort *)(lVar24 + lVar5 + 2);
          puVar25 = (ushort *)(lVar24 + lVar6 + 2);
          uVar14 = (uint)*(ushort *)(lVar24 + lVar5) + uVar1 * (uVar14 & 0xf);
          uVar2 = (uint)*(ushort *)(lVar24 + lVar6) + uVar12 * (uVar2 & 0xf);
          uVar18 = uVar14 & 0xffff;
          uVar13 = uVar2 & 0xffff;
          bVar9 = (uVar14 & 0xffff) == (uVar2 & 0xffff);
          do {
            if (bVar9) {
              lVar15 = (ulong)*(uint *)(lVar15 + 8) * 2;
              puVar19 = (ushort *)(lVar24 + lVar15 + 2);
              uVar14 = (uint)*(ushort *)(lVar24 + lVar15);
              if (uVar14 == 0) {
                puVar19 = (ushort *)0x0;
              }
              uVar14 = uVar14 + uVar12 & 0xffff;
              goto LAB_00a63364;
            }
            if (uVar18 < uVar13) {
              uVar4 = *puVar19;
              puVar19 = puVar19 + 1;
              if (uVar4 == 0) break;
              uVar18 = uVar4 + uVar18 & 0xffff;
            }
            else {
              uVar4 = *puVar25;
              puVar25 = puVar25 + 1;
              if (uVar4 == 0) break;
              uVar13 = uVar4 + uVar13 & 0xffff;
            }
            bVar9 = uVar18 == uVar13;
            if ((puVar19 == (ushort *)0x0) || (puVar25 == (ushort *)0x0)) break;
          } while( true );
        }
        goto LAB_00a63218;
      }
LAB_00a63370:
      bVar9 = true;
      goto LAB_00a63374;
    }
    if ((1 << (ulong)(uVar12 & 0x1f) &
        *(uint *)(*(long *)(puVar17 + 4) + (param_2 >> 5 & 0x7ffffff) * 4)) == 0) {
      bVar8 = true;
    }
    goto LAB_00a63218;
  }
LAB_00a63294:
  if (bVar11) {
    if (bVar7) {
      uVar10 = 0;
      bVar11 = true;
    }
    else {
      uVar10 = uVar20;
      if (bVar8) {
        uVar10 = 0;
      }
      bVar11 = bVar8;
    }
  }
  else {
    uVar10 = 0;
    bVar11 = false;
  }
  return CONCAT17(uVar21,CONCAT16(uVar10,CONCAT15(bVar11,CONCAT14(uVar22,CONCAT13(uVar23,CONCAT12(
                                                  bVar7,CONCAT11(uVar20,bVar8)))))));
LAB_00a63364:
  bVar9 = false;
  if (puVar19 != (ushort *)0x0) {
    if (uVar1 == uVar14) goto LAB_00a63370;
    uVar4 = *puVar19;
    uVar14 = uVar4 + uVar14 & 0xffff;
    puVar19 = puVar19 + 1;
    if (uVar4 == 0) {
      puVar19 = (ushort *)0x0;
    }
    goto LAB_00a63364;
  }
LAB_00a63374:
  bVar3 = *(byte *)((long)puVar17 + 3);
  if ((bVar3 & 0x30) == 0) {
    if (((bVar3 & 1) == 0) || ((*puVar17 >> 8 & 0xfff) != 0)) {
      uVar23 = 1;
      if (bVar9) {
        if (((bVar3 & 1 ^ 1) & *(byte *)((long)puVar17 + 3) >> 2 & 1) == 0) {
          uVar22 = 1;
          uVar23 = 1;
        }
        else {
          uVar21 = 1;
          uVar22 = 1;
          uVar23 = 1;
        }
      }
      goto LAB_00a63218;
    }
  }
  else if ((bVar3 & 1) == 0) goto LAB_00a63218;
  uVar20 = 1;
  if (bVar9) {
    bVar7 = true;
  }
  if ((*(byte *)((long)puVar17 + 3) & *(byte *)((long)puVar17 + 3) >> 2 & 1) == 0) {
    bVar11 = false;
  }
LAB_00a63218:
  puVar17 = puVar17 + 8;
  param_1[2] = (long)puVar17;
  if (puVar17 == puVar16) {
    lVar15 = *(long *)(*param_1 + 8);
    *param_1 = lVar15;
    if (lVar15 == param_1[1]) goto LAB_00a63294;
    uVar4 = *(ushort *)(lVar15 + 0x36);
    while( true ) {
      if ((uVar4 >> 2 & 1) == 0) goto LAB_00a63294;
      puVar17 = *(uint **)(lVar15 + 0x28);
      param_1[2] = (long)puVar17;
      puVar16 = (uint *)(*(long *)(lVar15 + 0x28) + (ulong)*(uint *)(lVar15 + 0x30) * 0x20);
      param_1[3] = (long)puVar16;
      if (puVar17 != puVar16) break;
      lVar15 = *(long *)(lVar15 + 8);
      *param_1 = lVar15;
      if (lVar15 == param_1[1]) goto LAB_00a63294;
      uVar4 = *(ushort *)(lVar15 + 0x36);
    }
  }
  goto LAB_00a63154;
}

