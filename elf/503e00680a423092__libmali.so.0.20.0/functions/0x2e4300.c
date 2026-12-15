// 功能：功能未能确认；可见对 gles_vertexp_neon_indices_scan_4xu16、gles_vertexp_neon_indices_scan_4xu32 的调用。
// rea decompile_all
// name: FUN_002e4300
// address: 0x2e4300
// body: available
// range: 0x2e4300-0x2e4adb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002e4300(long param_1,uint *param_2,uint param_3,uint param_4,uint *param_5,uint *param_6,
            char param_7,int param_8)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  long lVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  local_10 = 0xffffffff;
  local_c = 0;
  switch(param_4) {
  case 1:
    local_10 = 0xffffffff;
    local_c = 0;
    uVar5 = 0xffffffff;
    for (puVar12 = param_2; puVar12 != (uint *)((long)param_2 + (ulong)param_3);
        puVar12 = (uint *)((long)puVar12 + 1)) {
      bVar2 = (byte)*puVar12;
      uVar6 = (uint)bVar2;
      if (bVar2 < uVar5) {
        local_10 = (uint)bVar2;
        uVar5 = uVar6;
      }
      if (local_c < uVar6) {
        local_c = uVar6;
      }
    }
    break;
  case 2:
    if (param_7 != '\0') {
      FUN_002e3aa0(param_2,&local_8,&local_4,param_1 + 0x863c,param_3);
      uVar6 = FUN_002e4200(param_5,local_8,local_4,param_1 + 0x863c);
      *param_6 = uVar6;
      if (-(long)param_8 <= (long)(ulong)*param_5) {
        uVar7 = 0;
        if (uVar6 == 0) {
          return 1;
        }
        do {
          uVar6 = (int)uVar7 + 1;
          param_5[uVar7 * 2] = param_5[uVar7 * 2] + param_8;
          param_5[uVar7 * 2 + 1] = param_5[uVar7 * 2 + 1] + param_8;
          uVar7 = (ulong)uVar6;
        } while (uVar6 < *param_6);
        return 1;
      }
      goto LAB_002e4400;
    }
    if (param_3 == 0) {
LAB_002e4488:
      param_3 = 0;
      uVar5 = local_10;
    }
    else {
      if (((ulong)param_2 & 0x3f) != 0) {
        local_c = 0;
        uVar6 = 0;
        local_10 = 0xffffffff;
        puVar12 = param_2;
        do {
          param_2 = (uint *)((long)puVar12 + 2);
          uVar3 = (ushort)*puVar12;
          if (uVar3 < local_10) {
            local_10 = (uint)uVar3;
          }
          uVar8 = (uint)uVar3;
          if (uVar6 < uVar8) {
            uVar6 = uVar8;
            local_c = uVar8;
          }
          param_3 = param_3 - 1;
          if (param_3 == 0) goto LAB_002e4488;
          puVar12 = param_2;
        } while (((ulong)param_2 & 0x3f) != 0);
      }
      uVar6 = param_3 & 0xfffffffc;
      if (uVar6 == 0) {
        uVar5 = local_10;
      }
      else {
        param_3 = param_3 - uVar6;
        gles_vertexp_neon_indices_scan_4xu16(param_2,(ulong)uVar6,&local_10,&local_c);
        param_2 = (uint *)((long)param_2 + (ulong)uVar6 * 2);
        uVar5 = local_10;
      }
    }
    local_10 = uVar5;
    for (puVar12 = param_2; puVar12 != (uint *)((long)param_2 + (ulong)param_3 * 2);
        puVar12 = (uint *)((long)puVar12 + 2)) {
      uVar3 = (ushort)*puVar12;
      uVar6 = (uint)uVar3;
      if (uVar3 < uVar5) {
        uVar5 = uVar6;
        local_10 = (uint)uVar3;
      }
      if (local_c < uVar6) {
        local_c = uVar6;
      }
    }
    break;
  case 3:
    puVar12 = param_2;
    if (param_3 == 0) {
LAB_002e4534:
      uVar6 = 0;
      uVar5 = local_10;
    }
    else {
      uVar6 = param_3;
      if (((ulong)param_2 & 0x3f) != 0) {
        local_c = 0;
        uVar8 = 0;
        local_10 = 0xffffffff;
        puVar13 = param_2;
        do {
          puVar12 = puVar13 + 1;
          uVar5 = *puVar13;
          if (uVar5 < local_10) {
            local_10 = uVar5;
          }
          if (uVar8 < uVar5) {
            uVar8 = uVar5;
            local_c = uVar5;
          }
          uVar6 = uVar6 - 1;
          if (uVar6 == 0) {
            goto LAB_002e4534;
          }
          puVar13 = puVar12;
        } while (((ulong)puVar12 & 0x3f) != 0);
      }
      uVar8 = uVar6 & 0xfffffffc;
      if (uVar8 == 0) {
        uVar5 = local_10;
      }
      else {
        uVar6 = uVar6 - uVar8;
        gles_vertexp_neon_indices_scan_4xu32(puVar12,uVar8,&local_10,&local_c);
        puVar12 = puVar12 + uVar8;
        uVar5 = local_10;
      }
    }
    local_10 = uVar5;
    for (puVar13 = puVar12; puVar13 != puVar12 + uVar6; puVar13 = puVar13 + 1) {
      uVar8 = *puVar13;
      if (uVar8 < uVar5) {
        uVar5 = uVar8;
        local_10 = uVar8;
      }
      if (local_c < uVar8) {
        local_c = uVar8;
      }
    }
    lVar11 = (long)param_8;
    if (-(ulong)uVar5 != lVar11 && (long)(ulong)uVar5 <= -lVar11) goto LAB_002e4400;
    if (0xffffffff < (long)(lVar11 + (ulong)local_c)) {
      uVar5 = 0xffffffff;
      local_c = 0;
      for (puVar12 = param_2; puVar12 != param_2 + param_3; puVar12 = puVar12 + 1) {
        uVar6 = *puVar12 + param_8;
        if (uVar6 < uVar5) {
          uVar5 = uVar6;
        }
        if (local_c < uVar6) {
          local_c = uVar6;
        }
      }
      goto LAB_002e435c;
    }
    goto LAB_002e43f4;
  default:
    if ((param_4 & 0xfffffff7) == 3) {
      local_c = 0;
      uVar5 = 0xffffffff;
      goto LAB_002e435c;
    }
    uVar5 = 0xffffffff;
    goto LAB_002e43f4;
  case 9:
    local_10 = 0xffffffff;
    puVar12 = (uint *)((long)param_2 + (ulong)param_3);
    uVar5 = 0xffffffff;
    uVar6 = 0;
LAB_002e45e0:
    local_c = uVar6;
    puVar13 = param_2;
    uVar6 = local_c;
    if (param_2 != puVar12) {
      while( true ) {
        param_2 = (uint *)((long)puVar13 + 1);
        bVar2 = (byte)*puVar13;
        if (bVar2 == 0xff) break;
        local_c = (uint)bVar2;
        if (bVar2 < uVar5) {
          local_10 = local_c;
          uVar5 = local_c;
        }
        if (local_c <= uVar6) break;
        puVar13 = param_2;
        uVar5 = local_10;
        uVar6 = local_c;
        if (param_2 == puVar12) goto LAB_002e43e0;
      }
      goto LAB_002e45e0;
    }
    break;
  case 10:
    if (param_7 != '\0') {
      FUN_002e3aa0(param_2,&local_8,&local_4,param_1 + 0x863c,param_3);
      if ((local_4 == 0x7ff) && ((int)*(uint *)(param_1 + 0xa638) < 0)) {
        uVar6 = *(uint *)(param_1 + 0xa638) & 0x7fffffff;
        *(uint *)(param_1 + 0xa638) = uVar6;
        if ((uVar6 != 0) || (local_8 != 0x7ff)) {
          if ((local_8 < 0x7ff) && (uVar6 == 0)) {
            local_4 = 0x7ff;
            piVar9 = (int *)(param_1 + 0xa634);
            do {
              local_4 = local_4 - 1;
              if (local_4 == local_8) break;
              iVar1 = *piVar9;
              piVar9 = piVar9 + -1;
            } while (iVar1 == 0);
          }
          else {
            local_4 = 0x7ff;
          }
          goto LAB_002e49bc;
        }
        *param_6 = 1;
        param_5[1] = 0;
        *param_5 = 0x10000;
      }
      else {
LAB_002e49bc:
        uVar6 = FUN_002e4200(param_5,local_8,local_4,param_1 + 0x863c);
        *param_6 = uVar6;
      }
      if (-(long)param_8 <= (long)(ulong)*param_5) {
        if (*param_6 == 0) {
          return 1;
        }
        uVar7 = 0;
        do {
          uVar6 = (int)uVar7 + 1;
          param_5[uVar7 * 2] = param_5[uVar7 * 2] + param_8;
          param_5[uVar7 * 2 + 1] = param_5[uVar7 * 2 + 1] + param_8;
          uVar7 = (ulong)uVar6;
        } while (uVar6 < *param_6);
        return 1;
      }
      goto LAB_002e4400;
    }
    if (param_3 == 0) {
LAB_002e4674:
      param_3 = 0;
    }
    else {
      if (((ulong)param_2 & 0x3f) != 0) {
        local_10 = 0xffffffff;
        local_c = 0;
        puVar12 = param_2;
        do {
          param_2 = (uint *)((long)puVar12 + 2);
          uVar3 = (ushort)*puVar12;
          if (uVar3 != 0xffff) {
            uVar6 = (uint)uVar3;
            if (uVar3 <= local_10 && local_10 != uVar6) {
              local_10 = uVar6;
            }
            if (local_c < uVar6) {
              local_c = (uint)uVar3;
            }
          }
          param_3 = param_3 - 1;
          if (param_3 == 0) goto LAB_002e4674;
          puVar12 = param_2;
        } while (((ulong)param_2 & 0x3f) != 0);
      }
      uVar6 = param_3 & 0xfffffffc;
      if (uVar6 != 0) {
        param_3 = param_3 - uVar6;
        gles_vertexp_neon_indices_scan_4xu16_restart(param_2,(ulong)uVar6,&local_10,&local_c);
        param_2 = (uint *)((long)param_2 + (ulong)uVar6 * 2);
      }
    }
    puVar12 = (uint *)((long)param_2 + (ulong)param_3 * 2);
    uVar6 = local_10;
    uVar8 = local_c;
LAB_002e4688:
    local_c = uVar8;
    uVar5 = local_10;
    puVar13 = param_2;
    local_10 = uVar6;
    uVar8 = local_c;
    if (param_2 != puVar12) {
      while( true ) {
        param_2 = (uint *)((long)puVar13 + 2);
        uVar3 = (ushort)*puVar13;
        local_10 = uVar5;
        if (uVar3 == 0xffff) break;
        bVar4 = uVar3 < uVar5;
        local_c = (uint)uVar3;
        uVar5 = uVar6;
        if (bVar4) {
          local_10 = local_c;
          uVar5 = local_c;
        }
        uVar6 = uVar5;
        if (local_c <= uVar8) break;
        puVar13 = param_2;
        local_10 = uVar5;
        uVar8 = local_c;
        if (param_2 == puVar12) goto LAB_002e43e0;
      }
      goto LAB_002e4688;
    }
    break;
  case 0xb:
    puVar12 = param_2;
    if (param_3 == 0) {
LAB_002e4724:
      uVar6 = 0;
    }
    else {
      uVar6 = param_3;
      if (((ulong)param_2 & 0x3f) != 0) {
        local_10 = 0xffffffff;
        local_c = 0;
        puVar13 = param_2;
        do {
          puVar12 = puVar13 + 1;
          uVar8 = *puVar13;
          if (uVar8 != 0xffffffff) {
            if (uVar8 < local_10) {
              local_10 = uVar8;
            }
            if (local_c < uVar8) {
              local_c = uVar8;
            }
          }
          uVar6 = uVar6 - 1;
          if (uVar6 == 0) {
            goto LAB_002e4724;
          }
          puVar13 = puVar12;
        } while (((ulong)puVar12 & 0x3f) != 0);
      }
      uVar8 = uVar6 & 0xfffffffc;
      if (uVar8 != 0) {
        uVar6 = uVar6 - uVar8;
        gles_vertexp_neon_indices_scan_4xu32_restart(puVar12,uVar8,&local_10,&local_c);
        puVar12 = puVar12 + uVar8;
      }
    }
    puVar13 = puVar12 + uVar6;
    uVar6 = local_c;
    uVar8 = local_10;
LAB_002e4734:
    local_c = uVar6;
    uVar5 = local_10;
    puVar14 = puVar12;
    uVar6 = local_c;
    local_10 = uVar8;
    if (puVar12 != puVar13) {
      while( true ) {
        puVar12 = puVar14 + 1;
        local_c = *puVar14;
        local_10 = uVar5;
        if (local_c == 0xffffffff) break;
        bVar4 = local_c < uVar5;
        uVar5 = uVar8;
        if (bVar4) {
          local_10 = local_c;
          uVar5 = local_c;
        }
        uVar8 = uVar5;
        if (local_c <= uVar6) break;
        puVar14 = puVar12;
        uVar6 = local_c;
        local_10 = uVar5;
        if (puVar12 == puVar13) goto LAB_002e4770;
      }
      goto LAB_002e4734;
    }
LAB_002e4770:
    lVar11 = (long)param_8;
    if (-(ulong)uVar5 != lVar11 && (long)(ulong)uVar5 <= -lVar11) goto LAB_002e4400;
    if (0xffffffff < (long)(lVar11 + (ulong)local_c)) {
      puVar12 = param_2 + param_3;
      uVar6 = 0xffffffff;
      uVar8 = 0;
      uVar10 = 0xffffffff;
LAB_002e47a8:
      local_c = uVar8;
      uVar5 = uVar6;
      puVar13 = param_2;
      uVar8 = local_c;
      if (param_2 != puVar12) {
        while( true ) {
          param_2 = puVar13 + 1;
          uVar6 = uVar5;
          if (*puVar13 == 0xffffffff) break;
          local_c = *puVar13 + param_8;
          bVar4 = local_c < uVar5;
          uVar5 = uVar10;
          if (bVar4) {
            uVar6 = local_c;
            uVar5 = local_c;
          }
          uVar10 = uVar5;
          if (local_c <= uVar8) break;
          puVar13 = param_2;
          uVar8 = local_c;
          if (param_2 == puVar12) goto LAB_002e435c;
        }
        goto LAB_002e47a8;
      }
      goto LAB_002e435c;
    }
    goto LAB_002e43f4;
  }
LAB_002e43e0:
  if (-(ulong)uVar5 != (long)param_8 && (long)(ulong)uVar5 <= -(long)param_8) {
LAB_002e4400:
    FUN_002b8d80(param_1,3,0x135);
    return 0;
  }
LAB_002e43f4:
  uVar5 = uVar5 + param_8;
  local_c = param_8 + local_c;
LAB_002e435c:
  *param_5 = uVar5;
  param_5[1] = local_c;
  *param_6 = 1;
  return 1;
}

