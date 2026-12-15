// 功能：功能未能确认；可见对 operator_new、SoftwareBreakpoint 的调用。
// rea decompile_all
// name: FUN_00cda5b8
// address: 0xcda5b8
// body: available
// range: 0xcda5b8-0xcda9bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cda5b8(long param_1,long *param_2)

{
  long *plVar1;
  ulong *puVar2;
  byte bVar3;
  uint uVar4;
  code *pcVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined **ppuVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong *puVar15;
  undefined8 uVar16;
  void *pvVar17;
  undefined **local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined **local_68;
  long local_60;
  undefined8 local_58;
  long local_50;
  undefined8 local_48;
  void *local_40;
  int local_38;
  uint local_30;
  undefined1 local_10;
  undefined1 local_7;
  
  if ((int)param_2[1] == 0) {
    return;
  }
  local_30 = 0x80;
  local_40 = operator_new(0x2000);
  FUN_00670af4(&local_40);
  lVar13 = *(long *)(param_1 + 0x30);
  local_10 = 0;
  local_7 = 1;
  if (lVar13 != param_1 + 0x28) {
    do {
      if (lVar13 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xcda858);
        (*pcVar5)();
      }
      if (((((*(char *)(lVar13 + -8) == 'O') && (lVar14 = *(long *)(lVar13 + -0x30), lVar14 != 0))
           && (*(char *)(lVar14 + 0x10) == '\0')) &&
          (((*(byte *)(lVar14 + 0x21) >> 5 & 1) != 0 &&
           (uVar4 = *(uint *)(lVar14 + 0x24), 0x21 < uVar4)))) &&
         ((uVar4 < 0x24 || (uVar4 == 0x25)))) {
        lVar14 = lVar13 + -0x18;
        ppuVar9 = (undefined **)FUN_00ed8884(lVar14,1);
        if ((ppuVar9 != (undefined **)0x0) && (*(char *)(ppuVar9 + 2) == 'N')) {
          local_60 = 6;
          local_58 = 0;
          local_68 = ppuVar9;
          local_50 = lVar14;
          if ((lVar13 != 0x10) && (lVar13 != 8)) {
            FUN_00f0ea28(&local_60);
          }
          FUN_00cda204(&local_90,&local_40,&local_68);
          FUN_0066f890(&local_60);
        }
      }
      lVar13 = *(long *)(lVar13 + 8);
    } while (param_1 + 0x28 != lVar13);
  }
  if (local_38 != 0) {
    uVar6 = FUN_00e7ced4(param_1);
    plVar7 = (long *)*param_2;
    plVar1 = plVar7 + *(uint *)(param_2 + 1);
    if (plVar7 != plVar1) {
      do {
        lVar14 = *plVar7;
        uVar16 = *(undefined8 *)(lVar14 + 0x28);
        lVar13 = FUN_00e7d184(uVar16);
        uVar4 = *(byte *)(lVar13 + 0x10) - 0x18;
        if (uVar4 < 0x34) {
          if ((uVar4 < 0x32) && (uVar4 != 10)) {
            uVar8 = FUN_00ef578c(lVar14);
            uVar8 = FUN_00ef5ed8(uVar6,uVar8);
            bVar3 = *(byte *)(lVar14 + 0x17);
            goto joined_r0x00cda934;
          }
        }
        else if (uVar4 != 0x41) {
          uVar8 = FUN_00ef578c(lVar14);
          uVar8 = FUN_00ef5ed8(uVar6,uVar8);
          bVar3 = *(byte *)(lVar14 + 0x17);
joined_r0x00cda934:
          if ((bVar3 >> 6 & 1) == 0) {
            uVar12 = (ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff;
            puVar15 = (ulong *)(lVar14 + uVar12 * -0x18);
          }
          else {
            puVar15 = *(ulong **)(lVar14 + -8);
            uVar12 = (ulong)*(uint *)(lVar14 + 0x14) & 0xfffffff;
          }
          puVar2 = puVar15 + uVar12 * 3;
joined_r0x00cda714:
          if (puVar15 != puVar2) {
            do {
              uVar12 = *puVar15;
              if (local_30 != 0) {
                uVar10 = (ulong)(((uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9) &
                                local_30 - 1);
                local_88 = 2;
                local_60 = 2;
                pvVar17 = (void *)((long)local_40 + uVar10 * 0x40);
                local_78 = 0xfffffffffffffff8;
                local_80 = 0;
                local_90 = &PTR_LAB_0139fd10;
                local_70 = 0;
                local_58 = 0;
                local_50 = -0x10;
                local_48 = 0;
                if (uVar12 == *(ulong *)((long)pvVar17 + 0x18)) {
LAB_00cda790:
                  local_68 = &PTR_LAB_01395280;
                  FUN_0066f890(&local_60);
                  local_90 = &PTR_LAB_01395280;
                  FUN_0066f890(&local_88);
                  if (pvVar17 != (void *)((long)local_40 + (ulong)local_30 * 0x40))
                  goto code_r0x00cda7c8;
                }
                else {
                  if (*(ulong *)((long)pvVar17 + 0x18) != 0xfffffffffffffff8) {
                    iVar11 = 1;
                    do {
                      uVar4 = (int)uVar10 + iVar11;
                      iVar11 = iVar11 + 1;
                      uVar10 = (ulong)(uVar4 & local_30 - 1);
                      pvVar17 = (void *)((long)local_40 + uVar10 * 0x40);
                      if (uVar12 == *(ulong *)((long)pvVar17 + 0x18)) goto LAB_00cda790;
                    } while (*(ulong *)((long)pvVar17 + 0x18) != 0xfffffffffffffff8);
                  }
                  local_68 = &PTR_LAB_01395280;
                  FUN_0066f890(&local_60);
                  local_90 = &PTR_LAB_01395280;
                  FUN_0066f890(&local_88);
                }
              }
              puVar15 = puVar15 + 3;
              if (puVar2 == puVar15) break;
            } while( true );
          }
        }
        plVar7 = plVar7 + 1;
      } while (plVar1 != plVar7);
    }
  }
  FUN_007718dc(&local_40);
  return;
code_r0x00cda7c8:
  lVar13 = FUN_00ecfc3c(*(undefined8 *)((long)pvVar17 + 0x38));
  if ((*(byte *)(lVar13 + 0x17) >> 6 & 1) == 0) {
    FUN_00780f44(lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18,uVar8);
    lVar14 = FUN_00e7d2d4(uVar16);
  }
  else {
    FUN_00780f44(*(undefined8 *)(lVar13 + -8),uVar8);
    lVar14 = FUN_00e7d2d4(uVar16);
  }
  if (lVar14 == 0) {
    lVar14 = 0;
  }
  else {
    lVar14 = lVar14 + -0x18;
  }
  puVar15 = puVar15 + 3;
  FUN_00ecdbfc(lVar13,lVar14);
  goto joined_r0x00cda714;
}

