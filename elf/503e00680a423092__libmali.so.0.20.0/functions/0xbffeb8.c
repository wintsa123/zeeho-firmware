// 功能：功能未能确认；可见对 malloc、free 的调用。
// rea decompile_all
// name: FUN_00bffeb8
// address: 0xbffeb8
// body: available
// range: 0xbffeb8-0xc00287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00bffeb8(long param_1,undefined8 param_2,ulong *param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char cVar4;
  long *plVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  size_t __size;
  undefined8 *puVar10;
  long lVar11;
  uint uVar12;
  long *plVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined1 auVar16 [12];
  uint local_ac;
  ulong local_a0;
  undefined8 local_98;
  undefined1 *local_90;
  undefined1 *local_88;
  uint local_80;
  uint local_7c;
  undefined4 local_78;
  undefined1 auStack_70 [32];
  undefined8 *local_50;
  uint local_48;
  uint local_44;
  undefined8 local_40 [8];
  
  local_90 = auStack_70;
  local_50 = local_40;
  local_80 = 4;
  local_44 = 4;
  local_7c = 0;
  local_78 = 0;
  local_48 = 0;
  local_88 = local_90;
  plVar5 = (long *)FUN_005deaf0(&local_90);
  if (local_90 == local_88) {
    plVar13 = (long *)(local_90 + (ulong)local_7c * 8);
  }
  else {
    plVar13 = (long *)(local_88 + (ulong)local_80 * 8);
  }
  if (plVar5 != plVar13) {
    lVar11 = *plVar5;
    while ((lVar11 + 2U < 2 && (plVar5 = plVar5 + 1, plVar5 != plVar13))) {
      lVar11 = *plVar5;
    }
  }
  local_a0 = **(ulong **)(param_1 + 0x148);
  local_98 = param_2;
  FUN_00bffd88(&local_50,&local_a0);
  FUN_00ecdb60(param_2);
  uVar6 = FUN_00efe4a4();
  *param_3 = 0;
  do {
    while( true ) {
      uVar12 = local_48 - 1;
      puVar15 = (undefined8 *)local_50[(ulong)local_48 * 2 + -1];
      uVar7 = (ulong)local_48;
      cVar4 = *(char *)(puVar15 + 2);
      local_48 = uVar12;
      if (cVar4 != '7') break;
      uVar8 = *puVar15;
LAB_00c000d8:
      lVar11 = FUN_005c7e10(uVar6,uVar8);
      uVar9 = lVar11 + 7U >> 3;
      uVar7 = *param_3;
      if (*param_3 < uVar9) {
        uVar7 = uVar9;
      }
      *param_3 = uVar7;
      if (local_48 == 0) goto LAB_00c00088;
    }
    if (cVar4 == '8') {
      if ((undefined8 *)puVar15[-6] != (undefined8 *)local_50[uVar7 * 2 + -2]) {
        uVar8 = *(undefined8 *)puVar15[-6];
        goto LAB_00c000d8;
      }
      goto LAB_00c00090;
    }
    if (cVar4 == '9') {
      cVar4 = FUN_00ed341c(puVar15);
      if (cVar4 == '\0') goto LAB_00c00090;
    }
    else if (((cVar4 + 0xb8U & 0xf7) != 0) && (cVar4 != 'N')) goto LAB_00c00090;
    for (lVar11 = puVar15[1]; lVar11 != 0; lVar11 = *(long *)(lVar11 + 8)) {
      while( true ) {
        uVar8 = FUN_00f0b6b8(lVar11);
        auVar16 = FUN_005deaf0(&local_90,uVar8);
        uVar12 = local_48;
        plVar5 = auVar16._0_8_;
        if (local_90 == local_88) {
          plVar13 = (long *)(local_90 + (ulong)local_7c * 8);
        }
        else {
          plVar13 = (long *)(local_88 + (ulong)local_80 * 8);
        }
        if (plVar5 != plVar13) {
          lVar14 = *plVar5;
          while ((lVar14 + 2U < 2 && (plVar5 = plVar5 + 1, plVar5 != plVar13))) {
            lVar14 = *plVar5;
          }
        }
        if ((auVar16._8_4_ & 0xff) == 0) break;
        if (local_48 < local_44) {
          lVar14 = (ulong)local_48 << 4;
        }
        else {
          uVar7 = (ulong)local_44 + 2;
          uVar9 = uVar7 | uVar7 >> 1;
          uVar9 = uVar9 | uVar9 >> 2;
          uVar9 = uVar9 | uVar9 >> 4;
          uVar9 = uVar9 | uVar9 >> 8;
          local_a0 = (uVar9 | uVar9 >> 0x10 | uVar7 >> 0x20) + 1;
          if (local_a0 < 0x100000000) {
            __size = local_a0 * 0x10;
            local_ac = (uint)local_a0;
          }
          else {
            local_a0 = 0xffffffff;
            local_ac = 0xffffffff;
            __size = 0xffffffff0;
          }
          puVar10 = malloc(__size);
          if (puVar10 == (undefined8 *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar12 = local_48;
          }
          lVar14 = (ulong)uVar12 * 0x10;
          puVar2 = puVar10;
          for (puVar3 = local_50; puVar3 != local_50 + (ulong)uVar12 * 2; puVar3 = puVar3 + 2) {
            if (puVar2 != (undefined8 *)0x0) {
              uVar1 = puVar3[1];
              *puVar2 = *puVar3;
              puVar2[1] = uVar1;
            }
            puVar2 = puVar2 + 2;
          }
          if (local_50 != local_40) {
            free(local_50);
            lVar14 = (ulong)local_48 << 4;
            uVar12 = local_48;
          }
          local_44 = local_ac;
          local_50 = puVar10;
        }
        if ((long)local_50 + lVar14 != 0) {
          *(undefined8 **)((long)local_50 + lVar14) = puVar15;
          *(undefined8 *)((long)local_50 + lVar14 + 8) = uVar8;
          uVar12 = local_48;
        }
        local_48 = uVar12 + 1;
        lVar11 = *(long *)(lVar11 + 8);
        if (lVar11 == 0) goto LAB_00c00080;
      }
    }
LAB_00c00080:
  } while (local_48 != 0);
LAB_00c00088:
  puVar15 = (undefined8 *)0x0;
LAB_00c00090:
  if (local_50 != local_40) {
    free(local_50);
  }
  if (local_90 != local_88) {
    free(local_88);
  }
  return puVar15;
}

