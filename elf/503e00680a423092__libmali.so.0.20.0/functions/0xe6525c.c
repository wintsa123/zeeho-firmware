// 功能：功能未能确认；通过 *plVar1 + 0x30 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00e6525c
// address: 0xe6525c
// body: available
// range: 0xe6525c-0xe6565f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00e6525c(ulong *param_1,ulong *param_2)

{
  long *plVar1;
  char cVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long *plVar11;
  long *plVar12;
  undefined8 *puVar13;
  long *local_10;
  long *local_8;
  
  plVar1 = (long *)(*param_2 & 0xfffffffffffffffe);
  *param_2 = (ulong)(plVar1 != (long *)0x0) | (ulong)plVar1;
  if (plVar1 == (long *)0x0) {
    *param_1 = 1;
    return param_1;
  }
  *param_2 = 0;
  cVar2 = (**(code **)(*plVar1 + 0x30))(plVar1,&DAT_013fadb1);
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*plVar1 + 0x30))(plVar1,&DAT_013fadb0);
    if (cVar2 == '\0') {
      *param_1 = (ulong)plVar1 | 1;
      return param_1;
    }
    *param_1 = 1;
  }
  else {
    puVar9 = (undefined8 *)plVar1[1];
    uVar6 = 1;
    puVar10 = (undefined8 *)plVar1[2];
    if (puVar9 != puVar10) {
      do {
        plVar11 = (long *)*puVar9;
        plVar12 = (long *)(uVar6 & 0xfffffffffffffffe);
        *puVar9 = 0;
        cVar2 = (**(code **)(*plVar11 + 0x30))(plVar11,&DAT_013fadb0);
        plVar7 = (long *)((ulong)plVar11 & 0xfffffffffffffffe);
        if (cVar2 != '\0') {
          (**(code **)(*plVar11 + 8))(plVar11);
          plVar7 = (long *)0x0;
        }
        uVar6 = (ulong)plVar7 | 1;
        if ((plVar12 != (long *)0x0) && (uVar6 = (ulong)plVar12 | 1, plVar7 != (long *)0x0)) {
          cVar2 = (**(code **)(*plVar12 + 0x30))(plVar12,&DAT_013fadb1);
          if (cVar2 == '\0') {
            cVar2 = (**(code **)(*plVar7 + 0x30))(plVar7,&DAT_013fadb1);
            local_8 = plVar12;
            if (cVar2 == '\0') {
              local_10 = plVar7;
              puVar13 = operator_new(0x20);
              *puVar13 = &PTR_FUN_013964a0;
              puVar13[1] = 0;
              puVar13[2] = 0;
              puVar13[3] = 0;
              FUN_00e64edc(puVar13 + 1,&local_8);
              plVar7 = local_10;
              puVar8 = (undefined8 *)puVar13[2];
              if (puVar8 == (undefined8 *)puVar13[3]) {
                FUN_00e64edc(puVar13 + 1,&local_10);
              }
              else {
                lVar4 = 0;
                if (puVar8 != (undefined8 *)0x0) {
                  local_10 = (long *)0x0;
                  *puVar8 = plVar7;
                  lVar4 = puVar13[2];
                }
                puVar13[2] = lVar4 + 8;
              }
              uVar6 = (ulong)puVar13 | 1;
              if (local_10 != (long *)0x0) {
                (**(code **)(*local_10 + 8))();
              }
              if (local_8 != (long *)0x0) {
                (**(code **)(*local_8 + 8))();
              }
            }
            else {
              puVar13 = (undefined8 *)plVar7[2];
              if (((undefined8 *)plVar7[1] == puVar13) && (puVar13 != (undefined8 *)plVar7[3])) {
                lVar4 = 0;
                if (puVar13 != (undefined8 *)0x0) {
                  local_8 = (long *)0x0;
                  *puVar13 = plVar12;
                  lVar4 = plVar7[2];
                }
                plVar7[2] = lVar4 + 8;
              }
              else {
                FUN_00e65024(plVar7 + 1,(undefined8 *)plVar7[1],&local_8);
              }
              if (local_8 != (long *)0x0) {
                (**(code **)(*local_8 + 8))(local_8);
              }
              uVar6 = (ulong)plVar7 | 1;
            }
          }
          else {
            cVar2 = (**(code **)(*plVar7 + 0x30))(plVar7,&DAT_013fadb1);
            if (cVar2 == '\0') {
              puVar13 = (undefined8 *)plVar12[2];
              local_8 = plVar7;
              if (puVar13 == (undefined8 *)plVar12[3]) {
                FUN_00e64edc(plVar12 + 1,&local_8);
              }
              else {
                lVar4 = 0;
                if (puVar13 != (undefined8 *)0x0) {
                  local_8 = (long *)0x0;
                  *puVar13 = plVar7;
                  lVar4 = plVar12[2];
                }
                plVar12[2] = lVar4 + 8;
              }
              if (local_8 != (long *)0x0) {
                (**(code **)(*local_8 + 8))(local_8);
              }
            }
            else {
              puVar13 = (undefined8 *)plVar7[1];
              puVar8 = (undefined8 *)plVar7[2];
              if (puVar13 != puVar8) {
                do {
                  puVar3 = (undefined8 *)plVar12[2];
                  if (puVar3 == (undefined8 *)plVar12[3]) {
                    FUN_00e64edc(plVar12 + 1,puVar13);
                  }
                  else {
                    lVar4 = 0;
                    if (puVar3 != (undefined8 *)0x0) {
                      uVar5 = *puVar13;
                      *puVar13 = 0;
                      *puVar3 = uVar5;
                      lVar4 = plVar12[2];
                    }
                    plVar12[2] = lVar4 + 8;
                  }
                  puVar13 = puVar13 + 1;
                } while (puVar8 != puVar13);
              }
              (**(code **)(*plVar7 + 8))(plVar7);
            }
            uVar6 = (ulong)plVar12 | 1;
          }
          uVar6 = uVar6 | 1;
        }
        puVar9 = puVar9 + 1;
      } while (puVar10 != puVar9);
      uVar6 = uVar6 | 1;
    }
    *param_1 = uVar6;
  }
  (**(code **)(*plVar1 + 8))(plVar1);
  return param_1;
}

