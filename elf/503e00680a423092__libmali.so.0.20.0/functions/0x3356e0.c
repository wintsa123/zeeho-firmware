// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_003356e0
// address: 0x3356e0
// body: available
// range: 0x3356e0-0x335eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_003356e0(long *param_1,int param_2,uint param_3,long param_4)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  long *local_340;
  undefined8 local_320;
  long local_318 [48];
  long local_198 [12];
  long local_138 [29];
  uint local_50;
  undefined4 local_4c;
  int local_48;
  uint local_20;
  
  uVar3 = FUN_00328c20();
  switch(param_2) {
  case 0:
    plVar14 = param_1 + 0x59;
    if ((int)param_1[99] != 0) goto LAB_00335754;
    goto LAB_00335890;
  case 1:
  case 3:
    plVar14 = param_1 + 0x4d;
    break;
  case 2:
    plVar14 = param_1 + (ulong)param_3 * 0xc + 0x1d;
    break;
  default:
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x335748);
    (*pcVar1)();
  }
  if ((int)plVar14[10] == 0) {
LAB_00335890:
    if (param_4 == 0) {
      return 0;
    }
    iVar17 = *(int *)((long)param_1 + 0xcc);
    uVar5 = 0;
    uVar4 = 0;
joined_r0x0033578c:
    if (iVar17 == 2) {
      local_318[0] = FUN_00393820();
      uVar7 = FUN_003936a0(param_4);
      uVar8 = FUN_00334d00(local_318,uVar3);
      uVar6 = 0;
      if (uVar8 != 0) {
        uVar6 = uVar7 / uVar8;
      }
      uVar8 = FUN_00393700(param_4);
      uVar9 = FUN_00334d60(local_318,uVar3);
      uVar7 = 0;
      if (uVar9 != 0) {
        uVar7 = uVar8 / uVar9;
      }
    }
    else {
      uVar6 = FUN_003936a0(param_4);
      uVar7 = FUN_00393700(param_4);
    }
  }
  else {
LAB_00335754:
    lVar15 = plVar14[0xb];
    if (*(int *)((long)param_1 + 0xcc) == 2) {
      local_318[0] = FUN_00393820(*(undefined8 *)(lVar15 + 8));
      uVar5 = FUN_003936a0(*(undefined8 *)(lVar15 + 8));
      uVar6 = FUN_00334d00(local_318,uVar3);
      uVar4 = 0;
      if (uVar6 != 0) {
        uVar4 = uVar5 / uVar6;
      }
      uVar6 = FUN_00393700(*(undefined8 *)(lVar15 + 8));
      uVar7 = FUN_00334d60(local_318,uVar3);
      uVar5 = 0;
      if (uVar7 != 0) {
        uVar5 = uVar6 / uVar7;
      }
    }
    else {
      uVar4 = FUN_003936a0();
      uVar5 = FUN_00393700(*(undefined8 *)(lVar15 + 8));
    }
    if (param_4 != 0) {
      iVar17 = *(int *)((long)param_1 + 0xcc);
      goto joined_r0x0033578c;
    }
    uVar7 = 0;
    uVar6 = 0;
  }
  uVar8 = *(uint *)((long)param_1 + 0xdc);
  uVar9 = *(uint *)(param_1 + 0x1c);
  if (((uVar5 == uVar7) && (uVar4 == uVar6)) ||
     (((uVar5 != uVar9 || (uVar4 != uVar8)) &&
      ((param_4 == 0 || ((uVar9 <= uVar7 && (uVar8 <= uVar6)))))))) {
    return 0;
  }
  FUN_003352e0(local_318,param_1 + 0x19,0);
  if (param_2 == 1) {
    local_340 = local_198;
  }
  else if (param_2 == 0) {
    local_340 = local_138;
  }
  else {
    if (param_2 != 2) {
      return 0;
    }
    local_340 = local_318 + (ulong)param_3 * 0xc;
    if ((int)plVar14[10] == 0) {
      uVar4 = param_3 + 1;
      if (param_3 + 1 < local_50) {
        uVar4 = local_50;
      }
      local_50 = uVar4;
    }
  }
  *local_340 = param_4;
  uVar4 = 0;
  iVar17 = 0;
  if (local_50 == 0) {
    uVar5 = 0;
  }
  else if (local_48 == 2) {
    uVar13 = 0;
    uVar5 = 0;
    uVar6 = local_50;
    do {
      if (local_318[uVar13 * 0xc] != 0) {
        local_320 = FUN_00393820();
        uVar7 = FUN_003936a0(local_318[uVar13 * 0xc]);
        uVar10 = FUN_00393700(local_318[uVar13 * 0xc]);
        uVar11 = FUN_00334d00(&local_320,local_4c);
        uVar6 = 0;
        if (uVar11 != 0) {
          uVar6 = uVar7 / uVar11;
        }
        uVar11 = FUN_00334d60(&local_320,local_4c);
        uVar7 = 0;
        if (uVar11 != 0) {
          uVar7 = uVar10 / uVar11;
        }
        if ((uVar6 < uVar5) || (uVar5 == 0)) {
          uVar5 = uVar6;
        }
        if ((uVar7 < uVar4) || (uVar4 == 0)) {
          uVar4 = uVar7;
        }
        iVar17 = iVar17 + 1;
        uVar6 = local_50;
      }
      uVar7 = (int)uVar13 + 1;
      uVar13 = (ulong)uVar7;
    } while (uVar7 < uVar6);
  }
  else {
    uVar6 = 0;
    uVar5 = 0;
    uVar7 = local_50;
    do {
      uVar13 = (ulong)uVar6;
      if (local_318[uVar13 * 0xc] != 0) {
        local_320 = FUN_00393820();
        uVar7 = FUN_003936a0(local_318[uVar13 * 0xc]);
        uVar10 = FUN_00393700(local_318[uVar13 * 0xc]);
        if ((uVar7 < uVar5) || (uVar5 == 0)) {
          uVar5 = uVar7;
          if (uVar4 <= uVar10) goto LAB_00335958;
LAB_003359b8:
          uVar4 = uVar10;
        }
        else {
          if (uVar10 < uVar4) goto LAB_003359b8;
LAB_00335958:
          if (uVar4 == 0) goto LAB_003359b8;
        }
        iVar17 = iVar17 + 1;
        uVar7 = local_50;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar7);
  }
  if (local_198[0] != 0) {
    local_320 = FUN_00393820();
    uVar10 = FUN_003936a0(local_198[0]);
    uVar11 = FUN_00393700(local_198[0]);
    uVar6 = uVar10;
    uVar7 = uVar11;
    if (local_48 == 2) {
      uVar7 = FUN_00334d00(&local_320,local_4c);
      uVar6 = 0;
      if (uVar7 != 0) {
        uVar6 = uVar10 / uVar7;
      }
      uVar10 = FUN_00334d60(&local_320,local_4c);
      uVar7 = 0;
      if (uVar10 != 0) {
        uVar7 = uVar11 / uVar10;
      }
    }
    if ((uVar6 < uVar5) || (uVar5 == 0)) {
      uVar5 = uVar6;
    }
    if ((uVar7 < uVar4) || (uVar4 == 0)) {
      uVar4 = uVar7;
    }
    iVar17 = iVar17 + 1;
  }
  uVar6 = uVar4;
  if (local_138[0] != 0) {
    local_320 = FUN_00393820();
    uVar10 = FUN_003936a0(local_138[0]);
    uVar11 = FUN_00393700(local_138[0]);
    uVar7 = uVar10;
    uVar6 = uVar11;
    if (local_48 == 2) {
      uVar6 = FUN_00334d00(&local_320,local_4c);
      uVar7 = 0;
      if (uVar6 != 0) {
        uVar7 = uVar10 / uVar6;
      }
      uVar10 = FUN_00334d60(&local_320,local_4c);
      uVar6 = 0;
      if (uVar10 != 0) {
        uVar6 = uVar11 / uVar10;
      }
    }
    if ((uVar7 < uVar5) || (uVar5 == 0)) {
      uVar5 = uVar7;
    }
    if ((uVar6 < uVar4) || (uVar4 == 0)) {
      iVar17 = iVar17 + 1;
    }
    else {
      iVar17 = iVar17 + 1;
      uVar6 = uVar4;
    }
  }
  if (param_4 == 0) {
    if (iVar17 == 0) {
      if (*(long *)(*param_1 + 0x500) == 0) {
        return 0;
      }
      if (*(long *)(*(long *)(*param_1 + 0x500) + 0x70) == 0) {
        return 0;
      }
      FUN_0033f440();
      return 0;
    }
  }
  else if (iVar17 == 1) {
    return 0;
  }
  if (((uVar5 == 0) || (uVar6 == 0)) || ((uVar8 == uVar5 && (uVar9 == uVar6)))) {
    return 0;
  }
  uVar4 = *(uint *)(param_1 + 0xb);
  plVar14 = param_1 + 7;
  if (uVar4 != 0) {
    do {
      if (uVar4 < 0x20) {
        bVar2 = (1 << (ulong)(uVar4 & 0x1f)) + -1 == (int)*plVar14;
LAB_00335bb8:
        if (bVar2) {
          uVar13 = (ulong)*(uint *)(param_1 + 0x1356) + 0x1f >> 5;
          if (uVar13 == 0) goto LAB_00335bf4;
          iVar17 = (int)param_1[0x1352];
          uVar4 = 0;
          goto joined_r0x00335bd8;
        }
        break;
      }
      bVar2 = (int)*plVar14 == -1;
      uVar4 = uVar4 - 0x20;
      if (uVar4 == 0) goto LAB_00335bb8;
      plVar14 = (long *)((long)plVar14 + 4);
    } while (bVar2);
  }
LAB_00335b40:
  uVar5 = 0xffffffff;
  uVar4 = *(uint *)(param_1 + 0x86);
  switch(param_2) {
  case 0:
    uVar5 = 0xff00ffff;
    break;
  case 1:
    uVar5 = 0xfeffffff;
    break;
  case 2:
    uVar5 = ~(0xf << (ulong)((param_3 & 7) << 2));
    break;
  case 3:
    uVar5 = 0xfe00ffff;
  }
  FUN_00328d00(param_1);
  uVar6 = *(uint *)((long)param_1 + 0x2d9fc);
  if (uVar6 == 0) {
    uVar3 = FUN_0032ea60(param_1);
    return uVar3;
  }
  lVar15 = 0;
  uVar7 = 0;
  bVar2 = false;
  uVar8 = uVar6;
  while( true ) {
    lVar16 = 0;
    if (uVar7 < uVar8) {
      lVar16 = param_1[0x5b40] + lVar15;
    }
    if (bVar2) {
      lVar12 = 0;
      bVar2 = true;
    }
    else {
      FUN_003352e0(local_318,param_1 + 0x19,uVar7);
      *local_340 = 0;
      local_20 = uVar5 & uVar4;
      lVar12 = FUN_003294e0(param_1,local_318,uVar7);
      bVar2 = lVar12 == 0;
    }
    uVar7 = uVar7 + 1;
    *(long *)(lVar16 + 8) = lVar12;
    lVar15 = lVar15 + 0x18;
    if (uVar7 == uVar6) break;
    uVar8 = *(uint *)((long)param_1 + 0x2d9fc);
  }
  uVar3 = 1;
  if (!bVar2) {
    uVar3 = FUN_0032ea60(param_1);
  }
  lVar15 = 0;
  uVar4 = 0;
  do {
    if (*(uint *)((long)param_1 + 0x2d9fc) <= uVar4) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0x335ed8);
      (*pcVar1)();
    }
    plVar14 = (long *)(param_1[0x5b40] + lVar15);
    lVar16 = plVar14[1];
    if (lVar16 != 0) {
      if (*(long *)(param_1[0x5b40] + lVar15) != 0) {
        FUN_003506c0(0,0);
        lVar16 = plVar14[1];
      }
      *plVar14 = lVar16;
      plVar14[1] = 0;
    }
    uVar4 = uVar4 + 1;
    lVar15 = lVar15 + 0x18;
  } while (uVar4 < uVar6);
  return uVar3;
joined_r0x00335bd8:
  if (iVar17 != 0) goto LAB_00335b40;
  uVar4 = uVar4 + 1;
  if (uVar13 <= uVar4) goto LAB_00335bf4;
  iVar17 = *(int *)((long)param_1 + (ulong)uVar4 * 4 + 0x9a90);
  goto joined_r0x00335bd8;
LAB_00335bf4:
  uVar13 = (ulong)*(uint *)((long)param_1 + 0x9ad4) + 0x1f >> 5;
  if (uVar13 == 0) {
    return 0;
  }
  uVar4 = 0;
  iVar17 = *(int *)((long)param_1 + 0x9ab4);
  while (iVar17 == 0) {
    uVar4 = uVar4 + 1;
    if (uVar13 <= uVar4) {
      return 0;
    }
    iVar17 = *(int *)((long)param_1 + (ulong)uVar4 * 4 + 0x9ab4);
  }
  goto LAB_00335b40;
}

