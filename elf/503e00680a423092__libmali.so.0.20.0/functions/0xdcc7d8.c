// 功能：功能未能确认；可见将 0xffffffff 写入 lVar6 偏移 0x58 处的操作。
// rea decompile_all
// name: FUN_00dcc7d8
// address: 0xdcc7d8
// body: available
// range: 0xdcc7d8-0xdcce57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dcc7d8(long *param_1)

{
  bool bVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  undefined1 *puVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  long *local_528;
  long local_510;
  undefined8 *local_4e8;
  long local_4e0;
  long local_4d8;
  undefined1 *local_4d0;
  undefined1 *local_4c8;
  uint local_4c0;
  uint local_4bc;
  undefined4 local_4b8;
  undefined1 auStack_4b0 [128];
  undefined1 *local_430;
  undefined1 *local_428;
  undefined4 local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined1 auStack_410 [256];
  long *local_310;
  undefined8 local_308;
  long local_300;
  long local_2f8;
  undefined1 local_2e8;
  
  if (*(long *)(param_1[2] + 0x50) == 0) {
    lVar12 = 0;
  }
  else {
    lVar12 = *(long *)(param_1[2] + 0x50) + -0x18;
  }
  uVar5 = FUN_00ec4f80();
  lVar7 = param_1[0x27];
  *(int *)(param_1 + 0x27) = (int)lVar7 + 1;
  lVar6 = FUN_00f0bbf8(0x60,2);
  FUN_00dc7bd0(lVar6,uVar5,0x16,FUN_00dc76d4,0,lVar12,2);
  *(int *)(lVar6 + 0x54) = (int)lVar7;
  *(undefined4 *)(lVar6 + 0x58) = 0xffffffff;
  lVar12 = param_1[0xc];
  param_1[0xc] = lVar6;
  if (lVar12 != 0) {
    FUN_00f100ec();
  }
  lVar12 = param_1[2] + 0x48;
  local_430 = auStack_410;
  local_510 = *(long *)(param_1[2] + 0x50);
  local_420 = 0x20;
  local_41c = 0;
  local_418 = 0;
  local_428 = local_430;
  if (local_510 != lVar12) {
    do {
      if (local_510 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0xdccd64);
        (*pcVar2)();
      }
      lVar6 = *(long *)(local_510 + 0x18);
      lVar7 = local_510 + -0x18;
      if (local_510 + 0x10 != lVar6) {
        local_528 = (long *)0x0;
        plVar14 = (long *)0x0;
        bVar1 = false;
        do {
          if (lVar6 == 0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1000,0xdccca0);
            (*pcVar2)();
          }
          puVar13 = (undefined1 *)(lVar6 + -0x18);
          if (((((*(char *)(lVar6 + -8) != 'O') || (lVar10 = *(long *)(lVar6 + -0x30), lVar10 == 0))
               || (*(char *)(lVar10 + 0x10) != '\0')) ||
              (((*(byte *)(lVar10 + 0x21) >> 5 & 1) == 0 || (puVar13 == (undefined1 *)0x0)))) ||
             (*(int *)(lVar10 + 0x24) != 4)) {
            local_2e8 = 0;
            uVar4 = FUN_00dbe090(*param_1,puVar13,&local_310);
            if ((((uVar4 & 0xff) >> 1 & 1) == 0) && (cVar3 = FUN_00dc7504(puVar13), cVar3 == '\0'))
            {
              if ((uVar4 & 1) == 0) goto LAB_00dcc9e8;
              uVar5 = FUN_00f0e9b0(puVar13);
              uVar11 = *(undefined8 *)(lVar6 + 0x10);
              lVar8 = FUN_00f0bbf8(0x58,uVar4 & 1);
              FUN_00dc7bd0(lVar8,uVar5,0x15,FUN_00dc76f8,puVar13,uVar11,uVar4 & 1);
              *(undefined4 *)(lVar8 + 0x54) = 0xffffffff;
            }
            else {
              uVar5 = FUN_00f0e9b0(puVar13);
              lVar10 = param_1[0x27];
              uVar11 = *(undefined8 *)(lVar6 + 0x10);
              *(int *)(param_1 + 0x27) = (int)lVar10 + 1;
              lVar8 = FUN_00f0bbf8(0x60,2);
              FUN_00dc7bd0(lVar8,uVar5,0x16,FUN_00dc76d4,puVar13,uVar11,2);
              *(int *)(lVar8 + 0x54) = (int)lVar10;
              *(undefined4 *)(lVar8 + 0x58) = 0xffffffff;
            }
            local_4d0 = puVar13;
            cVar3 = FUN_00dc9c4c(param_1 + 3,&local_4d0,&local_310);
            plVar9 = local_310;
            if (cVar3 == '\0') {
              plVar9 = (long *)FUN_00dcc498(param_1 + 3,&local_4d0,&local_4d0);
              *plVar9 = (long)local_4d0;
              plVar9[1] = 0;
            }
            plVar9[1] = lVar8;
            if (plVar14 == (long *)0x0) {
              plVar14 = (long *)FUN_00dcbd60(param_1,lVar7);
            }
            lVar10 = *plVar14;
            *(long **)(lVar8 + 0x28) = plVar14;
            *(long *)(lVar8 + 0x20) = lVar10;
            *(long *)(lVar10 + 8) = lVar8 + 0x20;
            *plVar14 = lVar8 + 0x20;
            if (*(char *)(lVar8 + 0x10) == '\x16') {
              if (local_528 == (long *)0x0) {
                local_528 = (long *)FUN_00dcc030(param_1,lVar7);
              }
              bVar1 = true;
              lVar10 = *local_528;
              *(long *)(lVar8 + 0x30) = lVar10;
              *(long **)(lVar8 + 0x38) = local_528;
              *(long *)(lVar10 + 8) = lVar8 + 0x30;
              *local_528 = lVar8 + 0x30;
            }
          }
LAB_00dcc9e8:
          lVar6 = *(long *)(lVar6 + 8);
        } while (local_510 + 0x10 != lVar6);
        if (bVar1) {
          FUN_009b8034(&local_310,&local_430,lVar7);
        }
      }
      local_510 = *(long *)(local_510 + 8);
    } while (lVar12 != local_510);
  }
  FUN_00dcc73c(param_1,&local_430);
  local_4bc = 0;
  local_4d0 = auStack_4b0;
  local_4b8 = 0;
  local_4c0 = 0x10;
  lVar12 = param_1[0xc];
  puVar15 = *(undefined8 **)(param_1[1] + 0x30);
  local_308._0_4_ = 0;
  local_308._4_4_ = 0x20;
  local_4c8 = local_4d0;
  local_310 = &local_300;
  FUN_009b8034(&local_4e8,&local_4d0,*puVar15);
  lVar12 = FUN_00dc9778(param_1,*puVar15,lVar12);
  FUN_00dc9ec8(param_1,*puVar15,lVar12);
  local_4e0 = puVar15[3];
  local_4e8 = puVar15;
  local_4d8 = lVar12;
  FUN_00dc7870(&local_310,&local_4e8);
  plVar14 = local_310;
  for (; (uint)local_308 != 0; local_308._0_4_ = (uint)local_308 - 1) {
    while( true ) {
      puVar15 = (undefined8 *)plVar14[(ulong)(uint)local_308 * 3 + -2];
      lVar12 = plVar14[(ulong)(uint)local_308 * 3 + -1];
      if (puVar15 == *(undefined8 **)(plVar14[(ulong)(uint)local_308 * 3 + -3] + 0x20)) break;
      puVar16 = (undefined8 *)*puVar15;
      plVar14[(ulong)(uint)local_308 * 3 + -2] = (long)(puVar15 + 1);
      uVar5 = *puVar16;
      plVar14 = (long *)FUN_005deaf0(&local_4d0,uVar5);
      if (local_4d0 == local_4c8) {
        plVar9 = (long *)(local_4d0 + (ulong)local_4bc * 8);
      }
      else {
        plVar9 = (long *)(local_4c8 + (ulong)local_4c0 * 8);
      }
      if (plVar14 != plVar9) {
        lVar7 = *plVar14;
        while ((lVar7 + 2U < 2 && (plVar14 = plVar14 + 1, plVar14 != plVar9))) {
          lVar7 = *plVar14;
        }
      }
      lVar12 = FUN_00dc9778(param_1,uVar5,lVar12);
      FUN_00dc9ec8(param_1,uVar5,lVar12);
      local_4e0 = puVar16[3];
      local_4e8 = puVar16;
      local_4d8 = lVar12;
      if (local_308._4_4_ <= (uint)local_308) {
        FUN_00ffe354(&local_310,&local_300,0,0x18);
      }
      plVar14 = local_310 + (ulong)(uint)local_308 * 3;
      *plVar14 = (long)local_4e8;
      plVar14[1] = local_4e0;
      plVar14[2] = local_4d8;
      local_308._0_4_ = (uint)local_308 + 1;
      plVar14 = local_310;
      if ((uint)local_308 == 0) goto LAB_00dccbac;
    }
  }
LAB_00dccbac:
  if (plVar14 != &local_300) {
    free(plVar14);
  }
  if (param_1[0x25] == 0) {
    local_308 = FUN_00dca8b0(param_1);
    local_300 = *param_1;
    local_2f8 = param_1[1];
    local_310 = param_1;
    if (param_1[0x25] == 0) {
      FUN_00dca8b0(param_1);
    }
  }
  else {
    local_300 = *param_1;
    local_2f8 = param_1[1];
    local_310 = param_1;
    local_308 = param_1[0x25];
  }
  FUN_00dcab58(&local_310);
  lVar7 = param_1[2];
  for (lVar12 = *(long *)(lVar7 + 0x50); lVar12 != lVar7 + 0x48; lVar12 = *(long *)(lVar12 + 8)) {
    if (lVar12 == 0) {
      lVar6 = 0;
    }
    else {
      lVar6 = lVar12 + -0x18;
    }
    uVar5 = FUN_009b6720(&local_4d0,lVar6);
    lVar10 = FUN_00bb3bd0(&local_4d0,uVar5);
    if (local_4d0 == local_4c8) {
      puVar13 = local_4d0 + (ulong)local_4bc * 8;
    }
    else {
      puVar13 = local_4c8 + (ulong)local_4c0 * 8;
    }
    lVar8 = FUN_00bb3bd0(&local_4d0,puVar13);
    if (lVar10 == lVar8) {
      FUN_00dc9578(param_1,lVar6);
    }
  }
  if (local_4d0 != local_4c8) {
    free(local_4c8);
  }
  if (local_430 != local_428) {
    free(local_428);
  }
  return;
}

