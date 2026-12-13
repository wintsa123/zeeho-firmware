// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_00868068
// address: 0x868068
// body: available
// range: 0x868068-0x8683df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00868068(long *param_1,int param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  long *plVar2;
  ushort uVar3;
  int iVar4;
  char cVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  undefined8 uVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined1 auVar17 [12];
  undefined8 *local_170;
  uint local_168;
  uint local_164;
  undefined8 local_160 [8];
  long *local_120;
  long *local_118;
  uint local_110;
  uint local_10c;
  int local_108;
  long local_100 [32];
  
  local_120 = local_100;
  local_110 = 0x20;
  local_10c = 0;
  local_108 = 0;
  local_164 = 8;
  local_168 = 1;
  local_170 = local_160;
  local_160[0] = param_3;
  local_118 = local_120;
LAB_008680d4:
  if (local_168 != 0) {
    do {
      uVar8 = (ulong)local_168;
      local_168 = local_168 - 1;
      lVar13 = local_170[uVar8 - 1];
      if (local_120 == local_118) {
        plVar11 = local_120 + local_10c;
        if (local_120 == plVar11) {
LAB_008683a0:
          if (local_110 <= local_10c) goto LAB_00868100;
          *plVar11 = lVar13;
          uVar7 = 1;
          plVar10 = local_120 + local_10c;
          local_10c = local_10c + 1;
          goto LAB_00868114;
        }
        plVar10 = (long *)0x0;
        lVar6 = *local_120;
        plVar2 = local_120;
        while (lVar13 != lVar6) {
          if (lVar6 == -2) {
            plVar10 = plVar2;
          }
          plVar2 = plVar2 + 1;
          if (plVar11 == plVar2) {
            if (plVar10 == (long *)0x0) goto LAB_008683a0;
            *plVar10 = lVar13;
            uVar7 = 1;
            local_108 = local_108 + -1;
            goto LAB_00868114;
          }
          lVar6 = *plVar2;
        }
        uVar7 = 0;
      }
      else {
LAB_00868100:
        auVar17 = FUN_00ffdf30(&local_120,lVar13);
        plVar10 = auVar17._0_8_;
        uVar7 = auVar17._8_4_ & 0xff;
LAB_00868114:
        plVar2 = plVar10;
        if (local_118 == local_120) {
          plVar11 = local_120 + local_10c;
        }
        else {
          plVar11 = local_118 + local_110;
        }
      }
      for (; (plVar11 != plVar2 && (*plVar2 + 2U < 2)); plVar2 = plVar2 + 1) {
      }
      if ((uVar7 != 0) && (*(short *)(lVar13 + 0x18) == 2)) {
        uVar3 = *(ushort *)(lVar13 + 0x38);
        puVar14 = *(undefined8 **)(lVar13 + 0x20);
        if (puVar14 != puVar14 + (ulong)uVar3 * 5) goto code_r0x00868234;
      }
      if (local_168 == 0) break;
    } while( true );
  }
  iVar4 = (local_10c + 0x400) - local_108;
  if (param_2 != 0) {
    lVar6 = *param_1;
    lVar13 = 0;
    lVar12 = ((ulong)(param_2 - 1) + 1) * 0x10;
    do {
      lVar16 = *(long *)(lVar6 + lVar13);
      if (1 < *(ushort *)(lVar16 + 0x38)) {
        uVar8 = 1;
        do {
          lVar6 = uVar8 * 0x28;
          uVar7 = (int)uVar8 + 1;
          uVar8 = (ulong)uVar7;
          uVar9 = *(undefined8 *)(*(long *)(lVar16 + 0x20) + lVar6);
          if (local_164 <= local_168) {
            FUN_00ffe354(&local_170,local_160,0,8);
          }
          local_170[local_168] = uVar9;
          local_168 = local_168 + 1;
        } while (uVar7 < *(ushort *)(lVar16 + 0x38));
        lVar6 = *param_1;
      }
      lVar13 = lVar13 + 0x10;
    } while (lVar13 != lVar12);
    lVar13 = 0;
    while( true ) {
      puVar14 = (undefined8 *)(lVar6 + lVar13);
      lVar13 = lVar13 + 0x10;
      cVar5 = FUN_00867bdc(*puVar14,&local_120,&local_170,iVar4);
      if (cVar5 != '\0') {
        uVar9 = 0;
        goto LAB_00868358;
      }
      if (lVar12 == lVar13) break;
      lVar6 = *param_1;
    }
  }
  uVar9 = 1;
LAB_00868358:
  if (local_170 != local_160) {
    free(local_170);
  }
  if (local_120 != local_118) {
    free(local_118);
  }
  return uVar9;
code_r0x00868234:
  puVar15 = puVar14;
  do {
    puVar1 = puVar15 + 5;
    uVar9 = *puVar15;
    if (local_164 <= local_168) {
      FUN_00ffe354(&local_170,local_160,0,8);
    }
    local_170[local_168] = uVar9;
    local_168 = local_168 + 1;
    puVar15 = puVar1;
  } while (puVar14 + (ulong)uVar3 * 5 != puVar1);
  goto LAB_008680d4;
}

