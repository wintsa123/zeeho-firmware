// 功能：功能未能确认；通过 *plVar1 + 0x30 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f35e98
// address: 0xf35e98
// body: available
// range: 0xf35e98-0xf3631b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00f35e98(ulong *param_1,ulong *param_2,undefined8 param_3)

{
  long *plVar1;
  ulong uVar2;
  char cVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong *puVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined8 *puVar11;
  long *plVar12;
  ulong uVar13;
  long *plVar14;
  long *plVar15;
  long *local_20;
  ulong local_18;
  long *local_10;
  long *local_8;
  
  plVar1 = (long *)(*param_2 & 0xfffffffffffffffe);
  *param_2 = (ulong)(plVar1 != (long *)0x0) | (ulong)plVar1;
  if (plVar1 == (long *)0x0) {
    *param_1 = 1;
    return param_1;
  }
  *param_2 = 0;
  cVar3 = (**(code **)(*plVar1 + 0x30))(plVar1,&DAT_013fadb1);
  if (cVar3 == '\0') {
    local_8 = plVar1;
    FUN_00f35cbc(param_1,&local_8,param_3);
    if (local_8 != (long *)0x0) {
      (**(code **)(*local_8 + 8))();
      return param_1;
    }
  }
  else {
    plVar14 = (long *)plVar1[1];
    uVar13 = 1;
    plVar15 = (long *)plVar1[2];
    if (plVar14 != plVar15) {
      do {
        local_20 = (long *)*plVar14;
        plVar10 = (long *)(uVar13 & 0xfffffffffffffffe);
        *plVar14 = 0;
        FUN_00f35cbc(&local_18,&local_20,param_3);
        uVar13 = local_18;
        if (plVar10 != (long *)0x0) {
          uVar13 = (ulong)plVar10 | 1;
          uVar2 = local_18 & 0xfffffffffffffffe;
          local_18 = uVar2 != 0 | uVar2;
          if (uVar2 == 0) goto LAB_00f3600c;
          cVar3 = (**(code **)(*plVar10 + 0x30))(plVar10,&DAT_013fadb1);
          if (cVar3 == '\0') {
            plVar12 = (long *)(local_18 & 0xfffffffffffffffe);
            plVar4 = (long *)0x0;
            if (plVar12 != (long *)0x0) {
              cVar3 = (**(code **)(*plVar12 + 0x30))(plVar12,&DAT_013fadb1);
              if (cVar3 != '\0') {
                uVar13 = local_18 & 0xfffffffffffffffe;
                puVar5 = *(undefined8 **)(uVar13 + 0x10);
                if ((*(undefined8 **)(uVar13 + 8) == puVar5) &&
                   (puVar5 != *(undefined8 **)(uVar13 + 0x18))) {
                  lVar8 = 0;
                  local_8 = plVar10;
                  if (puVar5 != (undefined8 *)0x0) {
                    local_8 = (long *)0x0;
                    *puVar5 = plVar10;
                    lVar8 = *(long *)(uVar13 + 0x10);
                  }
                  *(long *)(uVar13 + 0x10) = lVar8 + 8;
                }
                else {
                  local_8 = plVar10;
                  FUN_00e65024(uVar13 + 8,*(undefined8 **)(uVar13 + 8),&local_8);
                }
                uVar13 = local_18;
                if (local_8 != (long *)0x0) {
                  (**(code **)(*local_8 + 8))(local_8);
                  uVar13 = local_18;
                }
                goto joined_r0x00f36104;
              }
              plVar4 = (long *)(local_18 & 0xfffffffffffffffe);
            }
            local_18 = 0;
            local_10 = plVar4;
            local_8 = plVar10;
            puVar5 = operator_new(0x20);
            *puVar5 = &PTR_FUN_013964a0;
            puVar5[1] = 0;
            puVar5[2] = 0;
            puVar5[3] = 0;
            FUN_00e64edc(puVar5 + 1,&local_8);
            plVar10 = local_10;
            puVar11 = (undefined8 *)puVar5[2];
            if (puVar11 == (undefined8 *)puVar5[3]) {
              FUN_00e64edc(puVar5 + 1,&local_10);
            }
            else {
              lVar8 = 0;
              if (puVar11 != (undefined8 *)0x0) {
                local_10 = (long *)0x0;
                *puVar11 = plVar10;
                lVar8 = puVar5[2];
              }
              puVar5[2] = lVar8 + 8;
            }
            uVar13 = (ulong)puVar5 | 1;
            if (local_10 == (long *)0x0) {
              if (local_8 != (long *)0x0) goto LAB_00f361ac;
            }
            else {
              (**(code **)(*local_10 + 8))();
              if (local_8 != (long *)0x0) {
LAB_00f361ac:
                (**(code **)(*local_8 + 8))();
              }
            }
          }
          else {
            plVar12 = (long *)(local_18 & 0xfffffffffffffffe);
            plVar4 = (long *)0x0;
            if (plVar12 == (long *)0x0) {
LAB_00f35fbc:
              local_18 = 0;
              puVar7 = (ulong *)plVar10[2];
              local_8 = plVar4;
              if (puVar7 == (ulong *)plVar10[3]) {
                FUN_00e64edc(plVar10 + 1,&local_8);
              }
              else {
                lVar8 = 0;
                if (puVar7 != (ulong *)0x0) {
                  local_8 = (long *)0x0;
                  *puVar7 = (ulong)plVar4;
                  lVar8 = plVar10[2];
                }
                plVar10[2] = lVar8 + 8;
              }
              if (local_8 != (long *)0x0) {
                (**(code **)(*local_8 + 8))();
              }
            }
            else {
              cVar3 = (**(code **)(*plVar12 + 0x30))(plVar12,&DAT_013fadb1);
              uVar13 = local_18;
              if (cVar3 == '\0') {
                plVar4 = (long *)(local_18 & 0xfffffffffffffffe);
                goto LAB_00f35fbc;
              }
              local_18 = 0;
              plVar12 = (long *)(uVar13 & 0xfffffffffffffffe);
              puVar5 = (undefined8 *)plVar12[1];
              puVar11 = (undefined8 *)plVar12[2];
              if (puVar5 != puVar11) {
                do {
                  puVar6 = (undefined8 *)plVar10[2];
                  if (puVar6 == (undefined8 *)plVar10[3]) {
                    FUN_00e64edc(plVar10 + 1,puVar5);
                  }
                  else {
                    lVar8 = 0;
                    if (puVar6 != (undefined8 *)0x0) {
                      uVar9 = *puVar5;
                      *puVar5 = 0;
                      *puVar6 = uVar9;
                      lVar8 = plVar10[2];
                    }
                    plVar10[2] = lVar8 + 8;
                  }
                  puVar5 = puVar5 + 1;
                } while (puVar11 != puVar5);
              }
              (**(code **)(*plVar12 + 8))(plVar12);
            }
            uVar13 = (ulong)plVar10 | 1;
          }
LAB_00f3600c:
          if ((long *)(local_18 & 0xfffffffffffffffe) != (long *)0x0) {
            (**(code **)(*(long *)(local_18 & 0xfffffffffffffffe) + 8))();
          }
        }
joined_r0x00f36104:
        if (local_20 != (long *)0x0) {
          (**(code **)(*local_20 + 8))();
        }
        plVar14 = plVar14 + 1;
      } while (plVar15 != plVar14);
      uVar13 = uVar13 | 1;
    }
    *param_1 = uVar13;
    (**(code **)(*plVar1 + 8))(plVar1);
  }
  return param_1;
}

