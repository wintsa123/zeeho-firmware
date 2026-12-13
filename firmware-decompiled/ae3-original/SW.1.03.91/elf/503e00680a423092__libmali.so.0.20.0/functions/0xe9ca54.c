// 功能：功能未能确认；可见对 switchD_00efa60c::caseD_0 的调用。
// rea decompile_all
// name: FUN_00e9ca54
// address: 0xe9ca54
// body: available
// range: 0xe9ca54-0xe9d02f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00e9ca54(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [12];
  undefined8 *local_1c0;
  uint local_1b8;
  uint local_1b4;
  undefined8 local_1b0 [16];
  undefined1 *local_130;
  uint local_128;
  undefined4 local_124;
  undefined1 local_120 [128];
  long *local_a0;
  long *local_98;
  uint local_90;
  uint local_8c;
  int local_88;
  long local_80 [16];
  
  lVar10 = *(long *)(param_1 + 0x10);
  if (lVar10 == 0) {
    return;
  }
  uVar3 = FUN_00ef5c94(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x30),
                       *(undefined4 *)(param_1 + 0x38),0,1);
  FUN_00efadfc(lVar10,4,uVar3);
  local_1b8 = 0;
  iVar1 = *(int *)(param_1 + 0x68);
  local_a0 = local_80;
  local_1b4 = 0x10;
  local_90 = 0x10;
  local_8c = 0;
  local_88 = 0;
  local_1c0 = local_1b0;
  local_98 = local_a0;
  if (iVar1 != 0) {
    lVar14 = 0;
    lVar10 = **(long **)(param_1 + 0x60);
    do {
      plVar12 = local_a0 + local_8c;
      if (plVar12 == local_a0) {
LAB_00e9ced0:
        if (local_90 <= local_8c) goto LAB_00e9cb00;
        *plVar12 = lVar10;
        uVar6 = 1;
        plVar9 = local_a0 + local_8c;
        local_8c = local_8c + 1;
        goto LAB_00e9cb10;
      }
      plVar9 = (long *)0x0;
      lVar7 = *local_a0;
      plVar13 = local_a0;
      while (lVar10 != lVar7) {
        if (lVar7 == -2) {
          plVar9 = plVar13;
        }
        plVar13 = plVar13 + 1;
        if (plVar12 == plVar13) {
          if (plVar9 != (long *)0x0) {
            *plVar9 = lVar10;
            uVar6 = 1;
            local_88 = local_88 + -1;
            goto LAB_00e9cb10;
          }
          goto LAB_00e9ced0;
        }
        lVar7 = *plVar13;
      }
      uVar6 = 0;
      plVar9 = plVar13;
      while( true ) {
        if (plVar9 != plVar12) {
          lVar10 = *plVar9;
          while ((lVar10 + 2U < 2 && (plVar9 = plVar9 + 1, plVar9 != plVar12))) {
            lVar10 = *plVar9;
          }
        }
        if (uVar6 != 0) {
          local_130 = *(undefined1 **)(*(long *)(param_1 + 0x60) + lVar14);
          if (local_1b4 <= local_1b8) {
            FUN_00ffe354(&local_1c0,local_1b0,0,8);
          }
          local_1c0[local_1b8] = local_130;
          local_1b8 = local_1b8 + 1;
        }
        if (lVar14 + 8 == ((ulong)(iVar1 - 1) + 1) * 8) {
          if (local_1b8 != 0) {
            uVar15 = *(undefined8 *)(param_1 + 0x10);
            uVar3 = FUN_00ef5c94(*(undefined8 *)(param_1 + 8),local_1c0,local_1b8,0,1);
            FUN_00efadfc(uVar15,5,uVar3);
          }
          goto LAB_00e9cc3c;
        }
        lVar14 = lVar14 + 8;
        lVar10 = *(long *)(*(long *)(param_1 + 0x60) + lVar14);
        if (local_a0 == local_98) break;
LAB_00e9cb00:
        auVar18 = FUN_00ffdf30(&local_a0);
        plVar9 = auVar18._0_8_;
        uVar6 = auVar18._8_4_ & 0xff;
LAB_00e9cb10:
        if (local_98 == local_a0) {
          plVar12 = local_a0 + local_8c;
        }
        else {
          plVar12 = local_98 + local_90;
        }
      }
    } while( true );
  }
LAB_00e9cc3c:
  puVar4 = (undefined8 *)
           FUN_00ef5c94(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x90),
                        *(undefined4 *)(param_1 + 0x98),0,1);
  if (puVar4 != (undefined8 *)0x0) {
    for (puVar11 = puVar4 + -(ulong)*(uint *)(puVar4 + 1); puVar4 != puVar11; puVar11 = puVar11 + 1)
    {
      FUN_00e9c798(param_1,*puVar11);
    }
  }
  puVar11 = local_1c0 + local_1b8;
  for (puVar4 = local_1c0; puVar4 != puVar11; puVar4 = puVar4 + 1) {
    while (*(char *)*puVar4 != '\x11') {
      puVar4 = puVar4 + 1;
      if (puVar11 == puVar4) goto LAB_00e9cccc;
    }
    FUN_00e9c798(param_1);
  }
LAB_00e9cccc:
  if (*(int *)(param_1 + 200) != 0) {
    uVar15 = *(undefined8 *)(param_1 + 0x10);
    uVar3 = FUN_00ef5c94(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0xc0),
                         *(int *)(param_1 + 200),0,1);
    FUN_00efadfc(uVar15,6,uVar3);
  }
  uVar6 = *(uint *)(param_1 + 0xf8);
  if (uVar6 != 0) {
    uVar16 = (long)((ulong)uVar6 * 8) >> 3;
    puVar4 = *(undefined8 **)(param_1 + 0xf0);
    local_130 = local_120;
    local_128 = 0;
    puVar11 = puVar4 + uVar6;
    local_124 = 0x10;
    uVar3 = *(undefined8 *)(param_1 + 0x10);
    uVar15 = *(undefined8 *)(param_1 + 8);
    if (uVar16 < 0x11) {
      uVar8 = 0;
      lVar10 = 0;
    }
    else {
      FUN_00ffe354(&local_130,local_130,uVar16,8);
      uVar8 = (ulong)local_128;
      lVar10 = uVar8 << 3;
    }
    puVar5 = (undefined8 *)(local_130 + lVar10);
    if (puVar4 != puVar11) {
      do {
        uVar17 = *puVar4;
        puVar4 = puVar4 + 1;
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = uVar17;
        }
        puVar5 = puVar5 + 1;
      } while (puVar11 != puVar4);
      uVar8 = (ulong)local_128;
    }
    local_128 = (uint)(uVar8 + uVar16);
    uVar15 = FUN_00ef5c94(uVar15,local_130,uVar8 + uVar16 & 0xffffffff,0,1);
    FUN_00efadfc(uVar3,7,uVar15);
    if (local_130 != local_120) {
      free(local_130);
    }
  }
  plVar13 = *(long **)(param_1 + 0x140);
  plVar12 = *(long **)(param_1 + 0x138);
joined_r0x00e9cce8:
  if (plVar12 != plVar13) {
    do {
      lVar10 = *plVar12;
      if (lVar10 == 0) {
        uVar15 = *(undefined8 *)(param_1 + 0x10);
        uVar3 = FUN_00ef5c94(*(undefined8 *)(param_1 + 8),plVar12[4],plVar12[5] - plVar12[4] >> 3,0,
                             1);
        FUN_00efadfc(uVar15,8,uVar3);
      }
      else {
        uVar15 = *(undefined8 *)(param_1 + 8);
        uVar17 = *(undefined8 *)(lVar10 + (ulong)*(uint *)(lVar10 + 8) * -8);
        uVar2 = *(undefined4 *)(lVar10 + 0x18);
        uVar3 = FUN_00ef5c94(uVar15,plVar12[4],plVar12[5] - plVar12[4] >> 3,0,1);
        lVar14 = FUN_00eb140c(uVar15,3,uVar2,uVar17,uVar3,0,1);
        if (lVar10 == lVar14) goto code_r0x00e9cd80;
        if (((uint)*(ulong *)(lVar10 + 0x10) >> 2 & 1) != 0) {
          switchD_00efa60c::caseD_0(*(ulong *)(lVar10 + 0x10) & 0xfffffffffffffff8,lVar14);
        }
        FUN_00efadbc(lVar10);
      }
      plVar12 = plVar12 + 7;
      if (plVar13 == plVar12) break;
    } while( true );
  }
  plVar12 = *(long **)(param_1 + 0x150);
  plVar13 = plVar12 + *(uint *)(param_1 + 0x158);
  if (plVar12 != plVar13) {
    do {
      while ((lVar10 = *plVar12, lVar10 != 0 &&
             (((*(byte *)(lVar10 + 1) & 0x7f) == 2 || (*(int *)(lVar10 + 0xc) != 0))))) {
        FUN_00ef2340(lVar10);
        plVar12 = plVar12 + 1;
        if (plVar13 == plVar12) goto LAB_00e9cdd8;
      }
      plVar12 = plVar12 + 1;
    } while (plVar13 != plVar12);
LAB_00e9cdd8:
    plVar13 = *(long **)(param_1 + 0x150);
    plVar12 = plVar13 + *(uint *)(param_1 + 0x158);
    while (plVar13 != plVar12) {
      plVar12 = plVar12 + -1;
      if (*plVar12 != 0) {
        FUN_00ef1b74(plVar12,*plVar12);
      }
    }
  }
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined1 *)(param_1 + 0x180) = 0;
  if (local_a0 != local_98) {
    free(local_98);
  }
  if (local_1c0 == local_1b0) {
    return;
  }
  free(local_1c0);
  return;
code_r0x00e9cd80:
  FUN_00efae34();
  plVar12 = plVar12 + 7;
  goto joined_r0x00e9cce8;
}

