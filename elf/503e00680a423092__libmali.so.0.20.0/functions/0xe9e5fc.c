// 功能：功能未能确认；可见对 std::string::swap、std::string::string 的调用。
// rea decompile_all
// name: FUN_00e9e5fc
// address: 0xe9e5fc
// body: available
// range: 0xe9e5fc-0xe9efd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe9e6e8 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe9e75c to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe9e800 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe9ead0 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe9ec80 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe9ed8c to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xe9ee08 to 0xfec334 FUN_00fec334 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidr
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e9eeb0) */

void FUN_00e9e5fc(undefined1 *param_1,char *param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined1 uVar4;
  char *pcVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  byte *****pppppbVar10;
  ulong uVar11;
  undefined1 *puVar12;
  byte *****pppppbVar13;
  undefined1 *extraout_x1;
  uint uVar14;
  undefined1 *puVar15;
  byte *****pppppbVar16;
  byte *****unaff_x22;
  byte *****unaff_x25;
  byte *****unaff_x26;
  byte *****pppppbVar17;
  char *local_a0;
  undefined1 local_62;
  undefined1 local_61;
  char *local_60;
  ulong local_58;
  byte *****local_50;
  byte *****local_48;
  char *local_40;
  ulong local_38;
  byte *****local_30;
  byte *****local_28;
  byte *****local_20;
  undefined1 *local_18;
  byte *****local_10;
  byte *****local_8;
  
  if (param_2 == (char *)0x0) {
    local_20 = (byte *****)&DAT_0140e830;
    std::string::swap((string *)(param_1 + 0xc0),(string *)&local_20);
  }
  else {
    std::string::string((string *)&local_20,param_2,param_3,(allocator *)&local_40);
    std::string::swap((string *)(param_1 + 0xc0),(string *)&local_20);
  }
  if ((allocator *)(local_20 + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    pppppbVar16 = local_20 + -1;
    do {
      iVar7 = *(int *)pppppbVar16;
      cVar6 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pppppbVar16,0x10);
      if (bVar3) {
        *(int *)pppppbVar16 = iVar7 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_20 + -3));
    }
  }
  local_a0 = param_2;
switchD_00e9e770_caseD_73:
  uVar9 = param_3;
  pcVar5 = local_a0;
joined_r0x00e9e684:
  local_60 = pcVar5;
  local_58 = uVar9;
  if (local_58 == 0) {
    return;
  }
  local_62 = 0x2d;
  uVar9 = FUN_01005e14(&local_60,&local_62,1,0);
  if (uVar9 == 0xffffffffffffffff) {
    param_3 = 0;
    local_a0 = (char *)0x0;
    uVar11 = local_58;
  }
  else {
    if (uVar9 == 0) {
      local_a0 = local_60 + (local_58 != 0);
      if (local_58 != (local_58 != 0)) {
LAB_00e9e6dc:
                    /* WARNING: Subroutine does not return */
        FUN_00fec334("Expected token before separator in datalayout string",1);
      }
      uVar11 = 0;
    }
    else {
      uVar11 = uVar9;
      if (local_58 < uVar9) {
        uVar11 = local_58;
      }
      param_3 = uVar9 + 1;
      if (local_58 < uVar9 + 1) {
        param_3 = local_58;
      }
      local_a0 = local_60 + param_3;
      param_3 = local_58 - param_3;
      if (param_3 != 0) {
        if (uVar11 == 0) goto LAB_00e9e6dc;
        goto LAB_00e9e6fc;
      }
    }
    if (local_58 != uVar11) {
LAB_00e9e7f4:
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("Trailing separator in datalayout string",1);
    }
    param_3 = 0;
  }
LAB_00e9e6fc:
  local_40 = local_60;
  local_38 = uVar11;
  FUN_00e9dea4(&local_20,local_60,uVar11);
  pppppbVar10 = local_8;
  pppppbVar17 = local_10;
  puVar15 = local_18;
  pppppbVar16 = local_20;
  local_30 = local_10;
  local_28 = local_8;
  if ((local_18 == (undefined1 *)0x2) && (iVar7 = memcmp(local_20,"ni",2), iVar7 == 0)) {
    unaff_x22 = (byte *****)&local_61;
    pppppbVar16 = (byte *****)&local_50;
    puVar15 = (undefined1 *)0x3a;
    unaff_x26 = (byte *****)(param_1 + 400);
    unaff_x25 = (byte *****)(param_1 + 0x180);
    goto LAB_00e9e7a0;
  }
  pppppbVar13 = (byte *****)((long)pppppbVar16 + (ulong)(puVar15 != (undefined1 *)0x0));
  puVar12 = puVar15 + -(ulong)(puVar15 != (undefined1 *)0x0);
  switch(*(undefined1 *)pppppbVar16) {
  case 0x41:
    cVar6 = FUN_01006800(pppppbVar13,puVar12,10,&local_20);
    if ((cVar6 == '\0') && (local_20 == (byte *****)((ulong)local_20 & 0xffffffff))) {
      if ((byte *****)0xffffff < local_20) {
LAB_00e9ef2c:
                    /* WARNING: Subroutine does not return */
        FUN_00fec334("Invalid address space, must be a 24-bit integer",1);
      }
      *(int *)(param_1 + 4) = (int)local_20;
      goto switchD_00e9e770_caseD_73;
    }
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00fec334("Unknown specifier in datalayout string",1);
  case 0x45:
    *param_1 = 1;
    goto switchD_00e9e770_caseD_73;
  case 0x50:
    cVar6 = FUN_01006800(pppppbVar13,puVar12,10,&local_20);
    if ((cVar6 == '\0') && (local_20 == (byte *****)((ulong)local_20 & 0xffffffff))) {
      if ((byte *****)0xffffff < local_20) goto LAB_00e9ef2c;
      *(int *)(param_1 + 0xc) = (int)local_20;
      goto switchD_00e9e770_caseD_73;
    }
    break;
  case 0x53:
switchD_00e9e770_caseD_53:
    cVar6 = FUN_01006800(pppppbVar13,puVar12,10,&local_20);
    if (cVar6 == '\0') {
      if (local_20 == (byte *****)((ulong)local_20 & 0xffffffff)) goto code_r0x00e9eb00;
    }
    break;
  case 0x61:
  case 0x66:
  case 0x69:
  case 0x76:
    switch(*(undefined1 *)pppppbVar16) {
    case 0x61:
      unaff_x25 = (byte *****)0x0;
      unaff_x22 = (byte *****)0x1;
      puVar15 = (undefined1 *)0x61;
      break;
    default:
      goto switchD_00e9e770_caseD_53;
    case 0x66:
      unaff_x25 = (byte *****)0x1;
      unaff_x22 = (byte *****)0x0;
      puVar15 = (undefined1 *)0x66;
      break;
    case 0x69:
      unaff_x25 = (byte *****)0x1;
      unaff_x22 = (byte *****)0x0;
      puVar15 = (undefined1 *)0x69;
      break;
    case 0x76:
      unaff_x25 = (byte *****)0x1;
      unaff_x22 = (byte *****)0x0;
      puVar15 = (undefined1 *)0x76;
    }
    pppppbVar16 = (byte *****)0x0;
    if (puVar12 != (undefined1 *)0x0) {
      cVar6 = FUN_01006800(pppppbVar13,puVar12,10,&local_20);
      if ((cVar6 != '\0') || (local_20 != (byte *****)((ulong)local_20 & 0xffffffff))) break;
      pppppbVar16 = (byte *****)((ulong)local_20 & 0xffffffff);
      if (((int)unaff_x22 != 0) && ((int)local_20 != 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00fec334("Sized aggregate specification in datalayout string",1);
      }
    }
    if (pppppbVar10 == (byte *****)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("Missing alignment specification in datalayout string",1);
    }
    local_30 = pppppbVar17;
    local_28 = pppppbVar10;
    FUN_00e9dea4(&local_20,pppppbVar17,pppppbVar10);
    unaff_x26 = local_8;
    pppppbVar13 = local_10;
    local_30 = local_10;
    local_28 = local_8;
    cVar6 = FUN_01006800(local_20,local_18,10,&local_20);
    if ((cVar6 == '\0') && (local_20 == (byte *****)((ulong)local_20 & 0xffffffff))) {
      if (((ulong)local_20 & 7) != 0) goto LAB_00e9ef7c;
      uVar8 = (uint)local_20 >> 3;
      unaff_x22 = (byte *****)(ulong)uVar8;
      if (((int)unaff_x25 != 0) && (uVar8 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00fec334("ABI alignment specification must be >0 for non-aggregate types",1);
      }
      if (unaff_x26 == (byte *****)0x0) {
        pppppbVar17 = unaff_x22;
      }
      else {
        local_30 = pppppbVar13;
        local_28 = unaff_x26;
        FUN_00e9dea4(&local_20,pppppbVar13,unaff_x26);
        cVar6 = FUN_01006800(local_20,local_18,10,&local_20);
        if ((cVar6 != '\0') || (local_20 != (byte *****)((ulong)local_20 & 0xffffffff))) break;
        if (((ulong)local_20 & 7) != 0) goto LAB_00e9ef7c;
        pppppbVar17 = (byte *****)((ulong)local_20 >> 3 & 0x1fffffff);
      }
      FUN_00e9e064(param_1,puVar15,unaff_x22,pppppbVar17,pppppbVar16);
      goto switchD_00e9e770_caseD_73;
    }
    break;
  case 0x65:
    *param_1 = 0;
    goto switchD_00e9e770_caseD_73;
  case 0x6d:
switchD_00e9e770_caseD_6d:
    if (puVar12 != (undefined1 *)0x0) goto LAB_00e9ef80;
    if (pppppbVar10 == (byte *****)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("Expected mangling specifier in datalayout string",1);
    }
    if ((byte *****)0x1 < pppppbVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("Unknown mangling specifier in datalayout string",1);
    }
    switch(*(undefined1 *)pppppbVar17) {
    case 0x65:
      *(undefined4 *)(param_1 + 0x10) = 1;
      break;
    default:
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("Unknown mangling in datalayout string",1);
    case 0x6d:
      *(undefined4 *)(param_1 + 0x10) = 5;
      break;
    case 0x6f:
      *(undefined4 *)(param_1 + 0x10) = 2;
      break;
    case 0x77:
      *(undefined4 *)(param_1 + 0x10) = 3;
      break;
    case 0x78:
      *(undefined4 *)(param_1 + 0x10) = 4;
    }
    goto switchD_00e9e770_caseD_73;
  case 0x6e:
    pppppbVar16 = (byte *****)(param_1 + 0x28);
    puVar15 = param_1 + 0x18;
    while( true ) {
      cVar6 = FUN_01006800(pppppbVar13,puVar12,10,&local_20);
      if (cVar6 != '\0') {
        FUN_00229af8();
        puVar12 = extraout_x1;
        goto switchD_00e9e770_caseD_6d;
      }
      if (local_20 != (byte *****)((ulong)local_20 & 0xffffffff)) break;
      if (local_20 == (byte *****)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00fec334("Zero width native integer type in datalayout string",1);
      }
      uVar8 = *(uint *)(param_1 + 0x20);
      uVar4 = SUB81(local_20,0);
      unaff_x22 = (byte *****)((ulong)local_20 & 0xff);
      if (*(uint *)(param_1 + 0x24) <= uVar8) {
        FUN_00ffe354(puVar15,pppppbVar16,0,1);
        uVar8 = *(uint *)(param_1 + 0x20);
      }
      *(undefined1 *)(*(long *)(param_1 + 0x18) + (ulong)uVar8) = uVar4;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
      if (pppppbVar10 == (byte *****)0x0) goto switchD_00e9e770_caseD_73;
      FUN_00e9dea4(&local_20,pppppbVar17,pppppbVar10);
      local_30 = local_10;
      local_28 = local_8;
      pppppbVar13 = local_20;
      puVar12 = local_18;
      pppppbVar10 = local_8;
      pppppbVar17 = local_10;
    }
    break;
  case 0x70:
    puVar15 = (undefined1 *)0x0;
    if (puVar12 != (undefined1 *)0x0) {
      cVar6 = FUN_01006800(pppppbVar13,puVar12,10,&local_20);
      if ((cVar6 != '\0') || (local_20 != (byte *****)((ulong)local_20 & 0xffffffff))) break;
      puVar15 = (undefined1 *)((ulong)local_20 & 0xffffffff);
      if ((byte *****)0xffffff < local_20) {
                    /* WARNING: Subroutine does not return */
        FUN_00fec334("Invalid address space, must be a 24bit integer",1);
      }
    }
    if (pppppbVar10 == (byte *****)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00fec334("Missing size specification for pointer in datalayout string",1);
    }
    local_30 = pppppbVar17;
    local_28 = pppppbVar10;
    FUN_00e9dea4(&local_20,pppppbVar17,pppppbVar10);
    unaff_x22 = local_8;
    unaff_x25 = local_10;
    local_30 = local_10;
    local_28 = local_8;
    cVar6 = FUN_01006800(local_20,local_18,10,&local_20);
    if (cVar6 == '\0') {
      pppppbVar16 = local_20;
      if (local_20 == (byte *****)((ulong)local_20 & 0xffffffff)) {
        if (((ulong)local_20 & 7) != 0) goto LAB_00e9ef7c;
        uVar8 = (uint)local_20 >> 3;
        pppppbVar16 = (byte *****)(ulong)uVar8;
        if (uVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00fec334("Invalid pointer size of 0 bytes",1);
        }
        if (unaff_x22 == (byte *****)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_00fec334("Missing alignment specification for pointer in datalayout string",1);
        }
        local_28 = unaff_x22;
        local_30 = unaff_x25;
        FUN_00e9dea4(&local_20,unaff_x25,unaff_x22);
        unaff_x22 = local_8;
        unaff_x26 = local_10;
        local_30 = local_10;
        local_28 = local_8;
        cVar6 = FUN_01006800(local_20,local_18,10,&local_20);
        if (cVar6 == '\0') {
          unaff_x25 = local_20;
          if (local_20 == (byte *****)((ulong)local_20 & 0xffffffff)) {
            if (((ulong)local_20 & 7) != 0) goto LAB_00e9ef7c;
            uVar1 = (uint)local_20 >> 3;
            unaff_x25 = (byte *****)(ulong)uVar1;
            if ((uVar1 == 0) || ((uVar1 - 1 & uVar1) != 0)) {
                    /* WARNING: Subroutine does not return */
              FUN_00fec334("Pointer ABI alignment must be a power of 2",1);
            }
            uVar14 = uVar8;
            if (unaff_x22 == (byte *****)0x0) {
              unaff_x22 = (byte *****)(ulong)uVar1;
            }
            else {
              local_30 = unaff_x26;
              local_28 = unaff_x22;
              FUN_00e9dea4(&local_20,unaff_x26,unaff_x22);
              unaff_x26 = local_8;
              pppppbVar10 = local_10;
              local_30 = local_10;
              local_28 = local_8;
              cVar6 = FUN_01006800(local_20,local_18,10,&local_20);
              if ((cVar6 != '\0') ||
                 (unaff_x22 = local_20, local_20 != (byte *****)((ulong)local_20 & 0xffffffff)))
              break;
              if (((ulong)local_20 & 7) != 0) goto LAB_00e9ef7c;
              uVar2 = (uint)local_20 >> 3;
              unaff_x22 = (byte *****)(ulong)uVar2;
              if ((uVar2 == 0) || ((uVar2 - 1 & uVar2) != 0)) {
                    /* WARNING: Subroutine does not return */
                FUN_00fec334("Pointer preferred alignment must be a power of 2",1);
              }
              if (unaff_x26 != (byte *****)0x0) {
                local_30 = pppppbVar10;
                local_28 = unaff_x26;
                FUN_00e9dea4(&local_20,pppppbVar10,unaff_x26);
                cVar6 = FUN_01006800(local_20,local_18,10,&local_20);
                if ((cVar6 != '\0') || (local_20 != (byte *****)((ulong)local_20 & 0xffffffff)))
                break;
                if (((ulong)local_20 & 7) != 0) goto LAB_00e9ef7c;
                uVar14 = (uint)local_20 >> 3;
                if (uVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_00fec334("Invalid index size of 0 bytes",1);
                }
              }
            }
            FUN_00e9e3b0(param_1,puVar15,uVar1,unaff_x22,uVar8,uVar14);
            goto switchD_00e9e770_caseD_73;
          }
        }
      }
    }
    break;
  case 0x73:
    goto switchD_00e9e770_caseD_73;
  }
  do {
    pppppbVar13 = (byte *****)FUN_00229af8();
    do {
      local_20 = (byte *****)CONCAT44(local_20._4_4_,(int)pppppbVar13);
      if (pppppbVar13 == (byte *****)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_00fec334("Address space 0 can never be non-integral",1);
      }
      uVar8 = *(uint *)(param_1 + 0x188);
      if (*(uint *)(param_1 + 0x18c) <= uVar8) {
        FUN_00ffe354(unaff_x25,unaff_x26,0,4);
        uVar8 = *(uint *)(param_1 + 0x188);
      }
      *(undefined4 *)(*(long *)(param_1 + 0x180) + (ulong)uVar8 * 4) = local_20._0_4_;
      *(int *)(param_1 + 0x188) = *(int *)(param_1 + 0x188) + 1;
      uVar9 = param_3;
      pcVar5 = local_a0;
      if (pppppbVar10 == (byte *****)0x0) goto joined_r0x00e9e684;
LAB_00e9e7a0:
      local_61 = SUB81(puVar15,0);
      local_50 = pppppbVar17;
      local_48 = pppppbVar10;
      pppppbVar10 = (byte *****)FUN_01005e14(pppppbVar16,unaff_x22,1,0);
      if (pppppbVar10 == (byte *****)0xffffffffffffffff) {
        pppppbVar17 = (byte *****)0x0;
        pppppbVar10 = (byte *****)0x0;
        pppppbVar13 = local_48;
      }
      else {
        if (pppppbVar10 == (byte *****)0x0) {
          pppppbVar17 = (byte *****)((long)local_50 + (long)(ulong)(local_48 != (byte *****)0x0));
          if (local_48 != (byte *****)(ulong)(local_48 != (byte *****)0x0)) goto LAB_00e9e6dc;
          pppppbVar13 = (byte *****)0x0;
        }
        else {
          pppppbVar13 = pppppbVar10;
          if (local_48 < pppppbVar10) {
            pppppbVar13 = local_48;
          }
          pppppbVar17 = (byte *****)((long)pppppbVar10 + 1);
          if (local_48 < (byte *****)((long)pppppbVar10 + 1)) {
            pppppbVar17 = local_48;
          }
          pppppbVar10 = (byte *****)((long)local_48 - (long)pppppbVar17);
          pppppbVar17 = (byte *****)((long)local_50 + (long)pppppbVar17);
          if (pppppbVar10 != (byte *****)0x0) {
            if (pppppbVar13 != (byte *****)0x0) goto LAB_00e9e814;
            goto LAB_00e9e6dc;
          }
        }
        if (pppppbVar13 != local_48) goto LAB_00e9e7f4;
        pppppbVar10 = (byte *****)0x0;
      }
LAB_00e9e814:
      cVar6 = FUN_01006800(local_50,pppppbVar13,10,&local_20);
      if (cVar6 != '\0') break;
      pppppbVar13 = local_20;
    } while (local_20 == (byte *****)((ulong)local_20 & 0xffffffff));
  } while( true );
code_r0x00e9eb00:
  if (((ulong)local_20 & 7) != 0) {
LAB_00e9ef7c:
    FUN_00229ae4();
LAB_00e9ef80:
                    /* WARNING: Subroutine does not return */
    FUN_00fec334("Unexpected trailing characters after mangling specifier in datalayout string",1);
  }
  *(uint *)(param_1 + 8) = (uint)local_20 >> 3;
  goto switchD_00e9e770_caseD_73;
}

