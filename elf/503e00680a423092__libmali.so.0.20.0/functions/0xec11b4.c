// 功能：功能未能确认；检查条件 *param_2 != 0。
// rea decompile_all
// name: FUN_00ec11b4
// address: 0xec11b4
// body: available
// range: 0xec11b4-0xec175b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ec11b4(long *param_1,long *param_2,long *param_3)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  undefined8 *puVar13;
  long *plVar14;
  long *plVar15;
  long *local_358;
  long *local_350;
  long local_348;
  long local_340;
  long local_338;
  long local_330;
  uint local_328 [2];
  uint local_320 [2];
  long local_318;
  undefined1 *local_308;
  uint local_300;
  undefined4 local_2fc;
  undefined1 auStack_2f8 [64];
  long *local_2b8;
  uint local_2b0;
  undefined4 local_2ac;
  long local_2a8 [8];
  long *local_268;
  long *local_260;
  uint local_258;
  uint local_254;
  undefined4 local_250;
  long alStack_248 [8];
  undefined4 *local_208;
  uint local_200;
  undefined1 auStack_170 [72];
  undefined1 auStack_128 [136];
  undefined8 *local_a0;
  uint local_98;
  long *local_50;
  uint local_48;
  
  plVar12 = (long *)param_3[1];
  local_358 = param_3;
  if (*plVar12 == 0) {
    local_208 = (undefined4 *)*param_3;
    lVar10 = FUN_00eb4ca8(param_1,&local_208);
    if (lVar10 != *param_1 + (ulong)*(uint *)(param_1 + 1) * 8) {
      FUN_00ebee8c(param_1,0);
      return;
    }
    plVar12 = (long *)local_358[1];
  }
  plVar14 = local_358;
  uVar5 = 0;
  if (*param_2 != 0) {
    if (*local_358 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00eb6254(param_1);
    }
  }
  plVar6 = (long *)FUN_00eb61c8(param_1,uVar5);
  if ((plVar6 == plVar12) || (plVar6 == plVar14)) {
    return;
  }
  FUN_00eb9fbc(&local_208);
  FUN_00ebf710(&local_268,auStack_170,&local_358,&local_2b8);
  local_268 = (long *)CONCAT44(local_268._4_4_,(int)local_358[2]);
  local_260 = local_358;
  FUN_00eb9324(&local_208,&local_268);
  if (local_200 != 0) {
    do {
      uVar11 = (ulong)local_200;
      local_350 = *(long **)(local_208 + 2);
      uVar2 = *(uint *)(local_350 + 2);
      if (0x1f < uVar11 * 0x10) {
        uVar5 = *(undefined8 *)(local_208 + uVar11 * 4 + -4);
        uVar1 = *(undefined8 *)(local_208 + uVar11 * 4 + -2);
        local_208[uVar11 * 4 + -4] = *local_208;
        *(undefined8 *)(local_208 + uVar11 * 4 + -2) = *(undefined8 *)(local_208 + 2);
        FUN_00eb9efc(local_208,0,(long)(uVar11 * 0x10 - 0x10) >> 4,uVar5,uVar1,0);
      }
      local_200 = local_200 - 1;
      local_2b8 = local_350;
      local_2b0 = uVar2;
      FUN_00ebfe68(&local_268,auStack_128,&local_2b8,&local_2b0);
      FUN_00eb65d4(&local_a0,&local_350);
      local_300 = 0;
      lVar10 = plVar6[2];
      local_308 = auStack_2f8;
      local_268 = local_350;
      local_2fc = 8;
      FUN_00eb8878(&local_308,&local_268,&local_260);
      local_268 = alStack_248;
      local_258 = 8;
      local_254 = 0;
      local_250 = 0;
      local_260 = local_268;
      do {
        uVar11 = (ulong)local_300;
        local_300 = local_300 - 1;
        plVar14 = *(long **)(local_308 + uVar11 * 8 + -8);
        local_2b8 = *(long **)(*plVar14 + 8);
        FUN_009bb0e4(&local_2b8);
        plVar12 = local_2b8;
        local_2b0 = 0;
        local_2b8 = local_2a8;
        local_2ac = 8;
        FUN_00cdc280(&local_2b8,plVar12,0);
        plVar12 = local_2b8 + local_2b0;
        if (local_2b8 != plVar12) {
          plVar15 = local_2b8;
          do {
            local_348 = FUN_00eb61c8(param_1,*plVar15);
            uVar3 = *(uint *)(local_348 + 0x10);
            plVar7 = (long *)FUN_009b6720(&local_268,plVar14);
            if (local_268 == local_260) {
              plVar9 = local_268 + local_254;
              if (plVar7 == plVar9) goto LAB_00ec16f4;
              if (*plVar7 + 2U < 2) goto LAB_00ec15c0;
LAB_00ec1670:
              plVar9 = local_268 + local_254;
            }
            else {
              plVar9 = local_260 + local_258;
              if (plVar7 == plVar9) {
LAB_00ec16f4:
                plVar9 = plVar7;
              }
              else {
                if (*plVar7 + 2U < 2) {
LAB_00ec15c0:
                  do {
                    plVar7 = plVar7 + 1;
                    if (plVar9 == plVar7) break;
                  } while (*plVar7 + 2U < 2);
                  if (local_268 == local_260) goto LAB_00ec1670;
                }
                plVar9 = local_260 + local_258;
              }
            }
            if (plVar7 == plVar9) {
              if (uVar2 < uVar3) {
                local_338 = local_348;
                cVar4 = FUN_00eb9424(auStack_128,&local_338,local_320);
                if ((cVar4 == '\0') ||
                   (lVar8 = FUN_00ec0070(auStack_128,&local_348), *(uint *)(lVar8 + 8) < uVar2)) {
                  local_330 = local_348;
                  local_328[0] = uVar2;
                  FUN_00ebfe68(local_320,auStack_128,&local_330,local_328);
                  FUN_00eb65d4(&local_50,&local_348);
                  FUN_00eb65d4(&local_308,&local_348);
                }
              }
              else if ((int)lVar10 + 1U < uVar3) {
                local_340 = local_348;
                cVar4 = FUN_00eb9e40(auStack_170,&local_340,local_320);
                if (cVar4 == '\0') {
                  FUN_00ebf710(local_320,auStack_170,&local_348,&local_330);
                  local_318 = local_348;
                  local_320[0] = uVar3;
                  FUN_00eb9324(&local_208,local_320);
                }
              }
            }
            plVar15 = plVar15 + 1;
          } while (plVar12 != plVar15);
        }
        if (local_2b8 != local_2a8) {
          free(local_2b8);
        }
        FUN_00eb8568(&local_2b8,&local_268,plVar14);
      } while (local_300 != 0);
      if (local_268 != local_260) {
        free(local_260);
      }
      if (local_308 != auStack_2f8) {
        free(local_308);
      }
    } while (local_200 != 0);
  }
  for (puVar13 = local_a0; puVar13 != local_a0 + local_98; puVar13 = puVar13 + 1) {
    FUN_00eb8a14(*puVar13,plVar6);
  }
  plVar12 = local_50;
  while (plVar12 != local_50 + local_48) {
    lVar10 = *plVar12;
    plVar12 = plVar12 + 1;
    if (*(int *)(lVar10 + 0x10) != *(int *)(*(long *)(lVar10 + 8) + 0x10) + 1) {
      FUN_00eb88fc(lVar10);
    }
  }
  FUN_00ebf018(param_1,0);
  FUN_00eb7ebc(&local_208);
  return;
}

