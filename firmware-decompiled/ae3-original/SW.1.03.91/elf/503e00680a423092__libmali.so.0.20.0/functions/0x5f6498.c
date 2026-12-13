// 功能：功能未能确认；检查 *puVar22 与掩码 4 按位与的结果是否为零。
// rea decompile_all
// name: FUN_005f6498
// address: 0x5f6498
// body: available
// range: 0x5f6498-0x5f67ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_005f6498(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  bool bVar7;
  char cVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  long extraout_x1;
  undefined8 *puVar19;
  undefined8 uVar20;
  long lVar21;
  ulong *puVar22;
  long lVar23;
  ulong *puVar24;
  int iVar25;
  undefined1 auVar26 [16];
  undefined8 local_8;
  
  lVar23 = *(long *)(param_2 + 8);
  FUN_005f5e38(lVar23);
  if (extraout_x1 != 0) {
    auVar26 = FUN_005f5e38(lVar23);
    puVar13 = auVar26._0_8_;
    puVar19 = puVar13 + auVar26._8_8_;
    if (puVar13 != puVar19) {
      puVar24 = (ulong *)*puVar13;
      while (puVar13 = puVar13 + 1, puVar13 != puVar19) {
        puVar22 = (ulong *)*puVar13;
        if (puVar24 != (ulong *)0x0) {
          if (((((uint)*puVar22 >> 2 & 1) == 0) ||
              (uVar14 = *puVar22 & 0xfffffffffffffff8, uVar14 == 0)) || (*(int *)(uVar14 + 8) != 0))
          {
            iVar12 = 0;
            iVar25 = 0;
          }
          else {
            iVar12 = 1;
            iVar25 = 1;
          }
          if (((((ushort)puVar22[4] & 1) != ((ushort)puVar24[4] & 1)) ||
              (((ushort)puVar22[4] >> 1 & 1) != ((ushort)puVar24[4] >> 1 & 1))) ||
             (puVar22[3] != puVar24[3])) goto LAB_005f64c0;
          iVar10 = FUN_00a7a5a8(puVar22);
          iVar11 = FUN_00a7a5a8(puVar24);
          if (iVar10 != iVar11) goto LAB_005f64c0;
          uVar14 = *puVar22 & 0xfffffffffffffff8;
          if ((*puVar22 & 4) != 0) {
            uVar14 = 0;
          }
          cVar8 = FUN_005f6404(uVar14);
          uVar14 = *puVar24 & 0xfffffffffffffff8;
          if ((*puVar24 & 4) != 0) {
            uVar14 = 0;
          }
          cVar9 = FUN_005f6404(uVar14);
          if ((cVar8 != cVar9) || (iVar12 != iVar25)) goto LAB_005f64c0;
        }
        puVar24 = puVar22;
      }
    }
    puVar13 = (undefined8 *)FUN_005f5e38(lVar23);
    puVar24 = (ulong *)*puVar13;
    local_8 = *(undefined8 *)(lVar23 + 0x18);
    if ((puVar24[4] & 1) == 0) {
      uVar14 = FUN_005bcdd4(&local_8,4);
      uVar15 = FUN_005bcdd4(&local_8,5);
    }
    else {
      uVar14 = FUN_005bcdd4(&local_8,3);
      uVar15 = FUN_005bcdd4(&local_8,4);
    }
    uVar16 = *puVar24;
    if (((uint)uVar16 >> 2 & 1) == 0) {
      uVar16 = uVar16 & 0xfffffffffffffff8;
    }
    else {
      if (((uVar16 & 0xfffffffffffffff8) != 0) && (*(int *)((uVar16 & 0xfffffffffffffff8) + 8) == 0)
         ) {
        lVar17 = *(long *)(lVar23 + 0x28);
        lVar21 = (uVar14 & 0xffffffff) * 0x20;
        lVar23 = lVar17 + lVar21;
        if ((*(char *)(lVar17 + lVar21) == '\x01') &&
           (lVar6 = (uVar15 & 0xffffffff) * 0x20, lVar21 = lVar17 + lVar6,
           *(char *)(lVar17 + lVar6) == '\x01')) {
          bVar7 = true;
          goto LAB_005f6694;
        }
        puVar19 = &DAT_013df528;
        puVar13 = &DAT_013df6b0;
        goto LAB_005f64d0;
      }
      uVar16 = 0;
    }
    cVar8 = FUN_005f6404(uVar16);
    if (cVar8 != '\0') {
      lVar17 = *(long *)(lVar23 + 0x28);
      lVar21 = (uVar14 & 0xffffffff) * 0x20;
      lVar23 = lVar17 + lVar21;
      if (*(char *)(lVar17 + lVar21) == '\x01') {
        lVar6 = (uVar15 & 0xffffffff) * 0x20;
        bVar7 = false;
        lVar21 = lVar17 + lVar6;
        if (*(char *)(lVar17 + lVar6) == '\x01') {
LAB_005f6694:
          lVar23 = *(long *)(lVar23 + 0x10) + (*(long *)(lVar21 + 0x10) << 0x20);
          lVar21 = lVar23 + 3;
          if (-1 < lVar23) {
            lVar21 = lVar23;
          }
          uVar14 = lVar21 >> 2;
          iVar12 = (int)(puVar24[3] + 3 >> 2);
          if (iVar12 == 0) {
            uVar15 = 0;
            uVar16 = 0;
          }
          else {
            uVar15 = 0;
            uVar1 = (ulong)(iVar12 - 1) + 1 + uVar14;
            if (bVar7) {
              uVar16 = 0;
              do {
                uVar18 = uVar14 & 7;
                uVar14 = uVar14 + 1;
                uVar16 = uVar16 | 1L << uVar18 + 9;
                uVar15 = uVar15 | 1L << (uVar18 + 0x6e & 0x3f);
              } while (uVar14 != uVar1);
            }
            else {
              uVar16 = 0;
              do {
                uVar18 = uVar14 & 7;
                uVar14 = uVar14 + 1;
                uVar16 = uVar16 | 1L << uVar18 + 1;
                uVar15 = uVar15 | 1L << (uVar18 + 0x66 & 0x3f);
              } while (uVar14 != uVar1);
            }
          }
          *param_1 = 0;
          param_1[1] = uVar16;
          param_1[2] = 0;
          param_1[3] = 0;
          param_1[4] = uVar15;
          param_1[5] = 0;
          return param_1;
        }
      }
    }
  }
LAB_005f64c0:
  puVar19 = &DAT_013df5f8;
  puVar13 = &DAT_013df680;
LAB_005f64d0:
  uVar2 = *puVar19;
  uVar4 = puVar19[1];
  uVar3 = *puVar13;
  uVar5 = puVar13[1];
  uVar20 = puVar19[2];
  param_1[5] = puVar13[2];
  param_1[2] = uVar20;
  *param_1 = uVar2;
  param_1[1] = uVar4;
  param_1[3] = uVar3;
  param_1[4] = uVar5;
  return param_1;
}

