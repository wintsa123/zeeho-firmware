// 功能：功能未能确认；根据 iVar2 分派处理分支。
// rea decompile_all
// name: FUN_00b5a5a8
// address: 0xb5a5a8
// body: available
// range: 0xb5a5a8-0xb5a9cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00b5a5a8(long param_1,undefined8 param_2)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  undefined8 uVar14;
  uint uVar15;
  long lVar16;
  undefined1 local_94;
  long local_80;
  long *local_78;
  uint local_70;
  uint local_6c;
  long local_68 [4];
  long local_48;
  undefined8 local_40;
  long local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  lVar16 = param_1 + 0x48;
  lVar11 = *(long *)(param_1 + 0x50);
  local_78 = local_68;
  local_70 = 0;
  local_6c = 4;
  if (lVar16 == lVar11) {
    lVar13 = 0;
  }
  else {
    do {
      if (lVar11 == 0) {
LAB_00b5a6bc:
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xb5a6c4);
        (*pcVar4)();
      }
      lVar13 = *(long *)(lVar11 + 0x18);
    } while ((lVar11 + 0x10 == lVar13) && (lVar11 = *(long *)(lVar11 + 8), lVar16 != lVar11));
  }
LAB_00b5a618:
  if (lVar16 != lVar11) {
    if (lVar13 == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0xb5a6cc);
      (*pcVar4)();
    }
    if ((((*(char *)(lVar13 + -8) == 'O') && (lVar7 = *(long *)(lVar13 + -0x30), lVar7 != 0)) &&
        (*(char *)(lVar7 + 0x10) == '\0')) &&
       (((*(byte *)(lVar7 + 0x21) >> 5 & 1) != 0 && (local_48 = lVar13 + -0x18, local_48 != 0)))) {
      if (local_6c <= local_70) {
        FUN_00ffe354(&local_78,local_68,0,8);
      }
      local_78[local_70] = local_48;
      local_70 = local_70 + 1;
      lVar13 = *(long *)(lVar13 + 8);
    }
    else {
      lVar13 = *(long *)(lVar13 + 8);
    }
    if (lVar11 == 0) goto LAB_00b5a660;
    do {
      lVar7 = lVar11 + -0x18;
      while( true ) {
        if ((lVar7 + 0x28 != lVar13) || (lVar11 = *(long *)(lVar11 + 8), lVar16 == lVar11))
        goto LAB_00b5a618;
        if (lVar11 == 0) goto LAB_00b5a6bc;
        lVar13 = *(long *)(lVar11 + 0x18);
        if (lVar11 != 0) break;
LAB_00b5a660:
        lVar7 = 0;
      }
    } while( true );
  }
  local_94 = 0;
  plVar1 = local_78 + local_70;
  if (local_78 == plVar1) {
LAB_00b5a8dc:
    if (local_78 != local_68) {
      free(local_78);
    }
    return local_94;
  }
  plVar12 = local_78;
  local_94 = 0;
LAB_00b5a724:
  lVar16 = *plVar12;
  local_30 = FUN_00f0e9b0(lVar16);
  local_48 = 0;
  local_38 = lVar16 + 0x18;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_40 = *(undefined8 *)(lVar16 + 0x28);
  local_80 = *(long *)(lVar16 + 0x30);
  if (local_80 == 0) {
    local_48 = 0;
  }
  else {
    FUN_00ef4498(&local_80,local_80,2);
    if (local_48 != 0) {
      FUN_00ef1b74(&local_48);
    }
    local_48 = local_80;
    if (local_80 != 0) {
      FUN_00ef4ba0(&local_80,local_80,&local_48);
    }
  }
  lVar11 = *(long *)(lVar16 + -0x18);
  if ((lVar11 == 0) || (*(char *)(lVar11 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0xb5a91c);
    (*pcVar4)();
  }
  uVar15 = *(uint *)(lVar11 + 0x24);
  iVar2 = uVar15 - 0x59;
  switch(iVar2) {
  case 0:
  case 1:
  case 3:
  case 4:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
    uVar3 = uVar15 - 0x5c;
    uVar15 = 0;
    uVar14 = *(undefined8 *)(lVar16 + ((ulong)*(uint *)(lVar16 + 0x14) & 0xfffffff) * -0x18);
    if (uVar3 < 9) {
      uVar15 = *(uint *)(&DAT_012a2610 + (ulong)uVar3 * 4);
    }
    cVar5 = FUN_00e3ba10(param_2,lVar16);
    if (cVar5 != '\0') {
      do {
        switch(iVar2) {
        case 0:
          goto switchD_00b5a954_caseD_0;
        case 1:
          uVar8 = 0x1b;
          goto LAB_00b5a964;
        case 2:
          uVar8 = 0xd;
          goto LAB_00b5a964;
        case 3:
        case 4:
          uVar8 = 0x35;
          goto LAB_00b5a964;
        case 5:
          uVar8 = 0x11;
          goto LAB_00b5a964;
        case 6:
          uVar8 = 0x10;
          goto LAB_00b5a964;
        case 7:
          uVar8 = 0x1c;
          goto LAB_00b5a964;
        case 8:
        case 9:
        case 10:
        case 0xb:
          uVar8 = 0x34;
          goto LAB_00b5a964;
        case 0xc:
          uVar8 = 0x1d;
          goto LAB_00b5a964;
        default:
switchD_00b5a7c8_caseD_2:
          iVar6 = FUN_00ecdfec(lVar16);
          puVar10 = (undefined8 *)(lVar16 + ((ulong)*(uint *)(lVar16 + 0x14) & 0xfffffff) * -0x18);
          uVar8 = *puVar10;
          uVar14 = puVar10[3];
          cVar5 = FUN_00e3ba10(param_2,lVar16);
          if (cVar5 == '\0') goto switchD_00b5a7c8_default;
          if (iVar6 != -1) {
            if ((uVar15 < 0x5c) || ((uVar9 = 0x35, 0x5d < uVar15 && (uVar9 = 0x11, uVar15 != 0x5e)))
               ) {
              uVar9 = 0xd;
            }
            uVar14 = FUN_00ce79f4(&local_48,uVar8,uVar14,uVar9,0,0,0);
            goto LAB_00b5a8a4;
          }
          uVar15 = 0;
        }
      } while( true );
    }
    break;
  case 2:
  case 5:
    goto switchD_00b5a7c8_caseD_2;
  }
switchD_00b5a7c8_default:
  if (local_48 != 0) {
    FUN_00ef1b74(&local_48);
  }
  goto LAB_00b5a8cc;
switchD_00b5a954_caseD_0:
  uVar8 = 0xc;
LAB_00b5a964:
  uVar14 = FUN_00ce7e10(&local_48,uVar14,uVar8,uVar15,0,0);
LAB_00b5a8a4:
  FUN_00f11284(lVar16,uVar14);
  FUN_00ecdbac(lVar16);
  if (local_48 != 0) {
    FUN_00ef1b74(&local_48);
  }
  local_94 = 1;
LAB_00b5a8cc:
  plVar12 = plVar12 + 1;
  if (plVar1 == plVar12) goto LAB_00b5a8dc;
  goto LAB_00b5a724;
}

