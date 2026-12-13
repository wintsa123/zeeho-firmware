// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_007dbbe4
// address: 0x7dbbe4
// body: available
// range: 0x7dbbe4-0x7dc1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_007dbbe4(long param_1,long param_2,undefined4 param_3,long param_4,int param_5,
                 undefined8 param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  short sVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  uint *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  uint *puVar9;
  uint *puVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  uint *puVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  long local_140;
  long local_138;
  undefined1 *local_130;
  uint local_128;
  uint local_124;
  undefined1 auStack_120 [128];
  uint *local_a0;
  uint *local_98;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_80 [32];
  
  local_140 = 0;
  if (*(char *)(param_4 + (ulong)(param_5 - 1) * 0x10) != 'x') {
    local_a0 = &local_90;
    local_98 = (uint *)0x2000000000;
    FUN_007c2cd4(&local_a0,param_3,param_4,param_6,param_7);
    local_130 = *(undefined1 **)(param_2 + 0x40);
    if (local_130 != (undefined1 *)0x0) {
      FUN_00ef4498(&local_130,local_130,2);
    }
    local_128 = *(uint *)(param_2 + 0x3c);
    lVar5 = FUN_007c7420(param_1,&local_a0,&local_130,&local_140);
    if (local_130 != (undefined1 *)0x0) {
      FUN_00ef1b74(&local_130);
    }
    if (lVar5 != 0) {
      local_130 = *(undefined1 **)(param_2 + 0x40);
      FUN_00620e6c(&local_130);
      local_128 = *(uint *)(param_2 + 0x3c);
      param_2 = FUN_007c8718(param_1,lVar5,&local_130);
      if (local_130 != (undefined1 *)0x0) {
        FUN_00ef1b74(&local_130);
      }
      puVar6 = local_a0;
      if (local_a0 == &local_90) {
        return param_2;
      }
      goto LAB_007dbcfc;
    }
    FUN_007d28d8(&local_a0);
  }
  cVar3 = FUN_007dad70(param_1,param_2);
  if (cVar3 == '\0') {
    local_140 = 0;
  }
  plVar15 = *(long **)(param_2 + 0x20);
  local_a0 = local_80;
  sVar2 = (short)param_3;
  *(short *)(param_2 + 0x18) = sVar2;
  plVar17 = plVar15 + (ulong)*(ushort *)(param_2 + 0x38) * 5;
  *(long *)(param_2 + 0x28) = param_4;
  *(short *)(param_2 + 0x3a) = (short)param_5;
  local_90 = 0x10;
  local_8c = 0;
  local_88 = 0;
  local_98 = local_a0;
  if (plVar15 != plVar17) {
    do {
      plVar16 = plVar15 + 5;
      lVar5 = *plVar15;
      if (lVar5 != 0) {
        *(long *)plVar15[3] = plVar15[4];
        if (plVar15[4] != 0) {
          *(long *)(plVar15[4] + 0x18) = plVar15[3];
        }
      }
      *plVar15 = 0;
      *(undefined4 *)(plVar15 + 1) = 0;
      if (*(long *)(lVar5 + 0x30) == 0) {
        if (local_a0 == local_98) {
          puVar6 = local_a0 + (ulong)local_8c * 2;
          if (local_a0 == puVar6) {
LAB_007dc198:
            if (local_90 <= local_8c) goto LAB_007dbfb0;
            *(long *)puVar6 = lVar5;
            puVar9 = local_a0 + (ulong)local_8c * 2;
            local_8c = local_8c + 1;
            goto LAB_007dbfbc;
          }
          puVar9 = (uint *)0x0;
          lVar11 = *(long *)local_a0;
          puVar10 = local_a0;
          while (lVar5 != lVar11) {
            if (lVar11 == -2) {
              puVar9 = puVar10;
            }
            puVar10 = puVar10 + 2;
            if (puVar6 == puVar10) {
              if (puVar9 == (uint *)0x0) goto LAB_007dc198;
              *(long *)puVar9 = lVar5;
              local_88 = local_88 - 1;
              goto LAB_007dbfbc;
            }
            lVar11 = *(long *)puVar10;
          }
        }
        else {
LAB_007dbfb0:
          puVar9 = (uint *)FUN_00ffdf30(&local_a0);
LAB_007dbfbc:
          puVar10 = puVar9;
          if (local_98 == local_a0) {
            puVar6 = local_a0 + (ulong)local_8c * 2;
          }
          else {
            puVar6 = local_98 + (ulong)local_90 * 2;
          }
        }
        if (puVar6 != puVar10) {
          lVar5 = *(long *)puVar10;
          while ((lVar5 + 2U < 2 && (puVar10 = puVar10 + 2, puVar10 != puVar6))) {
            lVar5 = *(long *)puVar10;
          }
        }
      }
      plVar15 = plVar16;
    } while (plVar16 != plVar17);
    sVar2 = *(short *)(param_2 + 0x18);
    plVar17 = *(long **)(param_2 + 0x20);
  }
  if (sVar2 < 0) {
    *(undefined8 *)(param_2 + 0x50) = 0;
    *(undefined4 *)(param_2 + 0x58) = 0;
  }
  if (plVar17 != (long *)0x0) {
    if ((ulong)*(ushort *)(param_2 + 0x38) == 0) {
      lVar5 = 0;
      uVar13 = 0;
      uVar12 = 0;
LAB_007dbde0:
      uVar4 = *(uint *)(param_1 + 0x1c0);
      if (uVar13 < uVar4) goto LAB_007dbdec;
LAB_007dbf4c:
      uVar12 = uVar12 + 1;
      uVar7 = (ulong)uVar4;
      if (uVar12 < uVar7) {
        *(int *)(param_1 + 0x1c0) = (int)uVar12;
        goto LAB_007dbdec;
      }
      if (uVar12 <= uVar7) goto LAB_007dbdec;
      if (*(uint *)(param_1 + 0x1c4) < uVar12) {
        FUN_00ffe354(param_1 + 0x1b8,param_1 + 0x1c8,uVar12,8);
        uVar7 = (ulong)*(uint *)(param_1 + 0x1c0);
      }
      lVar11 = *(long *)(param_1 + 0x1b8);
      puVar8 = (undefined8 *)(lVar11 + uVar7 * 8);
      puVar1 = (undefined8 *)(lVar11 + uVar12 * 8);
      if (puVar8 != puVar1) {
        do {
          if (puVar8 != (undefined8 *)0x0) {
            *puVar8 = 0;
          }
          puVar8 = puVar8 + 1;
        } while (puVar1 != puVar8);
        lVar11 = *(long *)(param_1 + 0x1b8);
      }
      *(int *)(param_1 + 0x1c0) = (int)uVar12;
    }
    else {
      lVar5 = (ulong)*(ushort *)(param_2 + 0x38) - 1;
      if (lVar5 != 0) {
        uVar13 = 0x40 - (int)LZCOUNT(lVar5);
        uVar12 = (ulong)uVar13;
        lVar5 = uVar12 << 3;
        goto LAB_007dbde0;
      }
      uVar12 = 0;
      lVar5 = 0;
      uVar4 = 0;
      if (*(int *)(param_1 + 0x1c0) == 0) goto LAB_007dbf4c;
LAB_007dbdec:
      lVar11 = *(long *)(param_1 + 0x1b8);
    }
    *plVar17 = *(long *)(lVar11 + lVar5);
    *(long **)(*(long *)(param_1 + 0x1b8) + lVar5) = plVar17;
    *(undefined2 *)(param_2 + 0x38) = 0;
    *(undefined8 *)(param_2 + 0x20) = 0;
  }
  FUN_007d2b1c(param_1,param_2,param_6,param_7);
  if (local_8c != local_88) {
    local_130 = auStack_120;
    local_128 = 0;
    local_124 = 0x10;
    puVar6 = local_98;
    if (local_98 == local_a0) {
      puVar10 = local_98 + (ulong)local_8c * 2;
      if (local_98 == puVar10) goto LAB_007dc170;
      if (*(long *)local_98 + 2U < 2) goto LAB_007dc0e8;
      puVar9 = local_98 + (ulong)local_8c * 2;
    }
    else {
      puVar10 = local_98 + (ulong)local_90 * 2;
      if (local_98 == puVar10) {
LAB_007dc170:
        puVar6 = puVar10;
        puVar9 = puVar10;
      }
      else if (*(long *)local_98 + 2U < 2) {
LAB_007dc0e8:
        do {
          puVar6 = puVar6 + 2;
          if (puVar6 == puVar10) break;
        } while (*(long *)puVar6 + 2U < 2);
        if (local_98 == local_a0) {
          puVar9 = local_98 + (ulong)local_8c * 2;
        }
        else {
          puVar9 = local_98 + (ulong)local_90 * 2;
        }
      }
      else {
        puVar9 = local_98 + (ulong)local_90 * 2;
      }
    }
joined_r0x007dbe84:
    puVar14 = puVar6;
    if (puVar9 != puVar14) {
      local_138 = *(long *)puVar14;
      if (*(long *)(local_138 + 0x30) == 0) {
        if (local_124 <= local_128) {
          FUN_00ffe354(&local_130,auStack_120,0,8);
        }
        *(long *)(local_130 + (ulong)local_128 * 8) = local_138;
        local_128 = local_128 + 1;
      }
      do {
        puVar14 = puVar14 + 2;
        puVar6 = puVar10;
        if (puVar14 == puVar10) break;
        puVar6 = puVar14;
      } while (*(long *)puVar14 + 2U < 2);
      goto joined_r0x007dbe84;
    }
    FUN_007db230(param_1,&local_130);
    if (local_130 != auStack_120) {
      free(local_130);
    }
  }
  if (local_140 != 0) {
    FUN_00fecf2c(param_1 + 0x138,param_2);
  }
  puVar6 = local_98;
  if (local_a0 == local_98) {
    return param_2;
  }
LAB_007dbcfc:
  free(puVar6);
  return param_2;
}

