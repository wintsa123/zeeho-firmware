// 功能：功能未能确认；根据 bVar25 分派处理分支。
// rea decompile_all
// name: FUN_0075fec8
// address: 0x75fec8
// body: available
// range: 0x75fec8-0x761e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00761c74) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_0075fec8(long param_1,long *param_2)

{
  long ***ppplVar1;
  byte bVar2;
  undefined4 uVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  long *plVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  long *plVar15;
  long *plVar16;
  byte bVar17;
  uint uVar18;
  long **pplVar19;
  long lVar20;
  long *plVar21;
  uint uVar22;
  long lVar23;
  int iVar24;
  byte bVar25;
  ulong uVar26;
  undefined8 *puVar27;
  long **pplVar28;
  long **pplVar29;
  long **pplVar30;
  long **pplVar31;
  long **local_d0;
  long **local_c8 [2];
  undefined1 local_b8;
  undefined1 local_b7;
  long **local_b0;
  long **local_a8;
  undefined1 local_a0;
  undefined1 local_9f;
  long **local_98;
  long *local_90;
  long *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 local_60;
  long **local_50 [2];
  long *local_40;
  undefined8 local_38;
  long local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  bVar25 = *(byte *)(param_2 + 2);
  plVar10 = param_2;
  switch(bVar25) {
  case 0x29:
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      plVar10 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      lVar23 = *plVar10;
    }
    else {
      plVar10 = (long *)param_2[-1];
      lVar23 = *plVar10;
    }
    if (lVar23 != plVar10[3]) {
      return param_2;
    }
    if (*(char *)(lVar23 + 0x10) != 'E') {
      return param_2;
    }
    lVar23 = FUN_0075b1c4();
    if (*(char *)(lVar23 + 0x10) != 'T') {
      return param_2;
    }
    if ((*(byte *)(lVar23 + 0x17) >> 6 & 1) == 0) {
      plVar10 = (long *)(lVar23 + ((ulong)*(uint *)(lVar23 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      plVar10 = *(long **)(lVar23 + -8);
    }
    lVar12 = *plVar10;
    if (*(char *)(lVar12 + 0x10) != '\'') {
      return param_2;
    }
    lVar13 = FUN_0075b1c4(lVar12);
    if (*(char *)(lVar13 + 0x10) != '\f') {
      return param_2;
    }
    cVar6 = FUN_00e8fd20();
    if (cVar6 == '\0') {
      return param_2;
    }
    lVar13 = FUN_00e99104(lVar13);
    if (*(char *)(lVar13 + 0x10) != '\x0e') {
      return param_2;
    }
    cVar6 = FUN_0075c890(0x8000000000000000);
    if (cVar6 == '\0') {
      return param_2;
    }
    local_38 = FUN_00f0e9b0(param_2);
    local_50[0] = (long **)0x0;
    local_50[1] = (long **)param_2[5];
    local_40 = param_2 + 3;
    local_98 = (long **)param_2[6];
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    if (local_98 == (long **)0x0) {
      local_50[0] = (long **)0x0;
    }
    else {
      FUN_00ef4498(&local_98,local_98,2);
      if (local_50[0] != (long **)0x0) {
        FUN_00ef1b74(local_50);
      }
      local_50[0] = local_98;
      if (local_98 != (long **)0x0) {
        FUN_00ef4ba0(&local_98,local_98,local_50);
      }
    }
    if ((*(byte *)(lVar12 + 0x17) >> 6 & 1) == 0) {
      lVar12 = lVar12 + ((ulong)*(uint *)(lVar12 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      lVar12 = *(long *)(lVar12 + -8);
    }
    lVar12 = *(long *)(lVar12 + 0x18);
    if ((*(byte *)(lVar23 + 0x17) >> 6 & 1) == 0) {
      lVar23 = lVar23 + ((ulong)*(uint *)(lVar23 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      lVar23 = *(long *)(lVar23 + -8);
    }
    lVar23 = *(long *)(lVar23 + 0x18);
    local_a0 = 1;
    local_9f = 1;
    if ((*(byte *)(lVar12 + 0x10) < 0x11) && (*(byte *)(lVar23 + 0x10) < 0x11)) {
      lVar13 = FUN_00e9baa4(lVar12,lVar23,0);
    }
    else {
      local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
      lVar13 = FUN_00f0bbf8(0x38,2);
      FUN_00ed3584(lVar13,lVar12,lVar23,&local_98,0);
      plVar10 = local_40;
      if (local_50[1] != (long **)0x0) {
        FUN_00e7cee0((long)local_50[1] + 0x28,lVar13);
        lVar23 = *plVar10;
        *(long *)(lVar13 + 0x18) = lVar23;
        *(long **)(lVar13 + 0x20) = plVar10;
        *(long *)(lVar23 + 8) = lVar13 + 0x18;
        *plVar10 = lVar13 + 0x18;
      }
      FUN_00f115ec(lVar13,&local_b0,1);
      if (local_50[0] != (long **)0x0) {
        ppplVar1 = (long ***)(lVar13 + 0x30);
        local_c8[0] = local_50[0];
        FUN_00ef4498(local_c8,local_50[0],2);
        if (ppplVar1 != local_c8) {
          if (*(long *)(lVar13 + 0x30) != 0) {
            FUN_00ef1b74(ppplVar1);
          }
          *(long ***)(lVar13 + 0x30) = local_c8[0];
          if (local_c8[0] != (long **)0x0) {
            FUN_00ef4ba0(local_c8,local_c8[0],ppplVar1);
            goto LAB_00760284;
          }
        }
        if (local_c8[0] != (long **)0x0) {
          FUN_00ef1b74(local_c8);
        }
      }
    }
LAB_00760284:
    local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
    lVar23 = FUN_003c55a0(local_50,0x2d,lVar13,*param_2,&local_98);
    local_a0 = 1;
    local_9f = 1;
    if ((0x10 < *(byte *)(lVar23 + 0x10)) ||
       (plVar10 = (long *)FUN_00e9b02c(0x11,lVar23,lVar23,0,0), plVar10 == (long *)0x0)) {
      local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
      uVar11 = FUN_00ed403c(0x11,lVar23,lVar23,&local_98,0);
      uVar3 = local_28;
      if (local_30 != 0) {
        FUN_00efbf54(uVar11,3);
      }
      FUN_00ecdf6c(uVar11,uVar3);
      plVar10 = (long *)FUN_006984a0(local_50,uVar11,&local_b0);
    }
    if (0x17 < *(byte *)(plVar10 + 2)) {
      FUN_00ece000(plVar10,param_2);
    }
    if (local_50[0] != (long **)0x0) {
      FUN_00ef1b74(local_50);
    }
    break;
  case 0x33:
    local_38 = FUN_00f0e9b0(param_2);
    local_50[0] = (long **)0x0;
    local_50[1] = (long **)param_2[5];
    local_40 = param_2 + 3;
    local_98 = (long **)param_2[6];
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    if (local_98 == (long **)0x0) {
      local_50[0] = (long **)0x0;
    }
    else {
      FUN_00ef4498(&local_98,local_98,2);
      if (local_50[0] != (long **)0x0) {
        FUN_00ef1b74(local_50);
      }
      local_50[0] = local_98;
      if (local_98 != (long **)0x0) {
        FUN_00ef4ba0(&local_98,local_98,local_50);
      }
    }
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      param_2 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      lVar23 = *param_2;
    }
    else {
      param_2 = (long *)param_2[-1];
      lVar23 = *param_2;
    }
    lVar12 = param_2[3];
    if ((*(char *)(lVar23 + 0x10) == 'M') && (*(char *)(lVar12 + 0x10) == 'M')) {
      uVar22 = *(ushort *)(lVar12 + 0x12) & 0xffff7fff;
      pplVar28 = *(long ***)(lVar23 + -0x30);
      uVar9 = *(ushort *)(lVar23 + 0x12) & 0xffff7fff;
      pplVar31 = *(long ***)(lVar23 + -0x18);
      pplVar29 = *(long ***)(lVar12 + -0x30);
      pplVar19 = *(long ***)(lVar12 + -0x18);
      uVar7 = FUN_00ed61b8(uVar22);
      pplVar30 = pplVar29;
      if (uVar9 != uVar7) {
        if (uVar9 != uVar22) goto switchD_0076112c_default;
        pplVar30 = pplVar19;
        pplVar19 = pplVar29;
      }
      if (pplVar30 == pplVar31) {
        uVar9 = FUN_00ed61b8(uVar9);
        pplVar29 = pplVar30;
      }
      else {
        bVar5 = pplVar19 != pplVar28;
        pplVar29 = pplVar28;
        pplVar19 = pplVar30;
        pplVar28 = pplVar31;
        if (bVar5) goto switchD_0076112c_default;
      }
      switch(uVar9) {
      case 2:
      case 3:
        uVar11 = 0x557;
        break;
      case 4:
      case 5:
        uVar11 = 0x559;
        break;
      default:
        goto switchD_0076112c_default;
      }
      local_98 = (long **)*pplVar28;
      lVar23 = FUN_00ec6cdc(*(undefined8 *)(param_1 + 0x28),uVar11,&local_98,1);
      local_88._0_2_ = 0x101;
      local_b0 = pplVar28;
      local_a8 = pplVar19;
      uVar11 = FUN_0075d9d0(local_50,*(undefined8 *)(lVar23 + 0x18),lVar23,&local_b0,2,&local_98,0);
      local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
      plVar10 = (long *)FUN_0075ceac(local_50,uVar9,pplVar29,uVar11,&local_98,0);
    }
switchD_0076112c_default:
    if (local_50[0] != (long **)0x0) {
      FUN_00ef1b74(local_50);
    }
    break;
  case 0x37:
    plVar10 = (long *)FUN_0075f104(param_2);
    break;
  case 0x3e:
  case 0x3f:
    if (*(char *)(param_1 + 0x38) == '\0') {
      return param_2;
    }
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      plVar16 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar16 = (long *)param_2[-1];
    }
    puVar14 = (undefined8 *)*plVar16;
    if (*(byte *)(puVar14 + 2) < 0x18) {
      return param_2;
    }
    if (*(byte *)(puVar14 + 2) == 0x4f) {
      lVar23 = puVar14[-3];
      if (((lVar23 == 0) || (*(char *)(lVar23 + 0x10) != '\0')) ||
         ((*(byte *)(lVar23 + 0x21) >> 5 & 1) == 0)) {
        if (puVar14 == (undefined8 *)0x0) {
          return param_2;
        }
        goto LAB_00760eac;
      }
      iVar8 = FUN_0075cb1c(*(undefined4 *)(lVar23 + 0x24));
      puVar27 = puVar14;
      if (iVar8 == 0) {
        puVar27 = (undefined8 *)0x0;
      }
    }
    else {
LAB_00760eac:
      puVar27 = (undefined8 *)0x0;
    }
    pplVar19 = (long **)FUN_0075b1c4(puVar14);
    if (pplVar19 == (long **)0x0) {
      return param_2;
    }
    iVar8 = FUN_00f04d88(*pplVar19);
    if (iVar8 != 0x10) {
      return param_2;
    }
    iVar8 = FUN_00f04d88(*puVar14);
    if (iVar8 != 0x10) {
      return param_2;
    }
    iVar8 = FUN_00f04d88(*param_2);
    if (iVar8 != 0x20) {
      return param_2;
    }
    FUN_0075cbe8(local_50,param_2,0,0,0);
    if ((char)param_2[2] == '?') {
      if (puVar27 != (undefined8 *)0x0) {
        lVar23 = puVar27[-3];
        if ((lVar23 == 0) || (*(char *)(lVar23 + 0x10) != '\0')) {
LAB_007614c0:
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0x7614cc);
          (*pcVar4)();
        }
        iVar8 = FUN_0075cb1c(*(undefined4 *)(lVar23 + 0x24));
        if (iVar8 == 1) {
          uVar11 = FUN_00ecdb60(puVar27);
          lVar23 = puVar27[-3];
          if ((lVar23 == 0) || (*(char *)(lVar23 + 0x10) != '\0')) goto LAB_007614c0;
          local_98 = (long **)*param_2;
          local_90 = *pplVar19;
          lVar23 = FUN_00ec6cdc(uVar11,*(undefined4 *)(lVar23 + 0x24),&local_98,2);
          local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
          local_b0 = pplVar19;
          plVar10 = (long *)FUN_0075d9d0(local_50,*(undefined8 *)(lVar23 + 0x18),lVar23,&local_b0,1,
                                         &local_98,0);
          goto LAB_00760b44;
        }
      }
      if (*(char *)(puVar14 + 2) == 'A') {
        lVar23 = *param_2;
        uVar11 = 0x29;
        goto LAB_00761270;
      }
    }
    else if ((char)param_2[2] == '>') {
      if (puVar27 != (undefined8 *)0x0) {
        lVar23 = puVar27[-3];
        if ((lVar23 == 0) || (*(char *)(lVar23 + 0x10) != '\0')) goto LAB_007614c0;
        iVar8 = FUN_0075cb1c(*(undefined4 *)(lVar23 + 0x24));
        if (iVar8 == 2) {
          uVar11 = FUN_00ecdb60(puVar27);
          lVar23 = puVar27[-3];
          if ((lVar23 == 0) || (*(char *)(lVar23 + 0x10) != '\0')) goto LAB_007614c0;
          local_98 = (long **)*param_2;
          local_90 = *pplVar19;
          lVar23 = FUN_00ec6cdc(uVar11,*(undefined4 *)(lVar23 + 0x24),&local_98,2);
          local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
          local_b0 = pplVar19;
          plVar10 = (long *)FUN_0075d9d0(local_50,*(undefined8 *)(lVar23 + 0x18),lVar23,&local_b0,1,
                                         &local_98,0);
          goto LAB_00760b44;
        }
      }
      if (*(char *)(puVar14 + 2) == '@') {
        lVar23 = *param_2;
        uVar11 = 0x28;
        goto LAB_00761270;
      }
    }
    goto LAB_00760b44;
  case 0x40:
  case 0x41:
    plVar10 = (long *)FUN_0075dce4(param_1 + 0x38,param_2);
    break;
  case 0x44:
    plVar10 = (long *)FUN_0075d0ac(param_2);
    break;
  case 0x45:
    if (*(char *)(param_1 + 0x38) == '\0') {
      return param_2;
    }
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      plVar10 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar10 = (long *)param_2[-1];
    }
    plVar10 = (long *)*plVar10;
    bVar25 = *(byte *)(plVar10 + 2);
    if (bVar25 < 0x18) {
      return param_2;
    }
    if (bVar25 == 0x56) {
      if ((*(byte *)((long)plVar10 + 0x17) >> 6 & 1) == 0) {
        uVar26 = (ulong)*(uint *)((long)plVar10 + 0x14);
        if (*(char *)(plVar10[(uVar26 & 0xfffffff) * -3 + 3] + 0x10) != '\t') {
          return param_2;
        }
LAB_0075ff1c:
        plVar16 = plVar10 + (uVar26 & 0xfffffff) * -3;
      }
      else {
        plVar16 = (long *)plVar10[-1];
        if (*(char *)(plVar16[3] + 0x10) != '\t') {
          return param_2;
        }
      }
LAB_0075ff2c:
      plVar16 = (long *)*plVar16;
      bVar25 = *(byte *)(plVar16 + 2);
      if (bVar25 != 0x4f) {
        if (bVar25 < 0x18) {
          return param_2;
        }
        if (bVar25 != 0x44) {
          return param_2;
        }
        plVar16 = (long *)FUN_0075b1c4();
        if (plVar10 == (long *)0x0) {
          return plVar16;
        }
        local_38 = FUN_00f0e9b0(plVar10);
        local_50[0] = (long **)0x0;
        local_40 = plVar10 + 3;
        local_30 = 0;
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        local_50[1] = (long **)plVar10[5];
        local_98 = (long **)plVar10[6];
        if (local_98 == (long **)0x0) {
          local_50[0] = (long **)0x0;
        }
        else {
          FUN_00ef4498(&local_98,local_98,2);
          if (local_50[0] != (long **)0x0) {
            FUN_00ef1b74(local_50);
          }
          local_50[0] = local_98;
          if (local_98 != (long **)0x0) {
            FUN_00ef4ba0(&local_98,local_98,local_50);
          }
        }
        if ((char)plVar10[2] == 'V') {
          lVar23 = FUN_00e939c8(*plVar16);
          lVar12 = plVar10[-3];
          local_a0 = 1;
          local_9f = 1;
          if (((*(byte *)(plVar16 + 2) < 0x11) && (*(byte *)(lVar23 + 0x10) < 0x11)) &&
             (*(byte *)(lVar12 + 0x10) < 0x11)) {
            plVar21 = (long *)FUN_00e9bc1c(plVar16,lVar23,lVar12,0);
          }
          else {
            local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
            plVar21 = (long *)FUN_00f0bbf8(0x38,3);
            FUN_00ed36dc(plVar21,plVar16,lVar23,lVar12,&local_98,0);
            plVar10 = local_40;
            if (local_50[1] != (long **)0x0) {
              FUN_00e7cee0((long)local_50[1] + 0x28,plVar21);
              lVar23 = *plVar10;
              plVar21[3] = lVar23;
              plVar21[4] = (long)plVar10;
              *(long **)(lVar23 + 8) = plVar21 + 3;
              *plVar10 = (long)(plVar21 + 3);
            }
            FUN_00f115ec(plVar21,&local_b0,1);
            if (local_50[0] != (long **)0x0) {
              ppplVar1 = (long ***)(plVar21 + 6);
              local_c8[0] = local_50[0];
              FUN_00ef4498(local_c8,local_50[0],2);
              if (ppplVar1 != local_c8) {
                if (plVar21[6] != 0) {
                  FUN_00ef1b74(ppplVar1);
                }
                plVar21[6] = (long)local_c8[0];
                if (local_c8[0] != (long **)0x0) {
                  FUN_00ef4ba0(local_c8,local_c8[0],ppplVar1);
                  goto LAB_0075ffec;
                }
              }
              if (local_c8[0] != (long **)0x0) {
                FUN_00ef1b74(local_c8);
              }
            }
          }
        }
        else {
          plVar21 = (long *)FUN_007806b8(plVar10,plVar16);
          if (plVar21 == (long *)0x0) {
            lVar23 = plVar10[-3];
            local_a0 = 1;
            local_9f = 1;
            if ((*(byte *)(plVar16 + 2) < 0x11) && (*(byte *)(lVar23 + 0x10) < 0x11)) {
              plVar21 = (long *)FUN_00e9baa4(plVar16,lVar23,0);
            }
            else {
              local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
              plVar21 = (long *)FUN_00f0bbf8(0x38,2);
              FUN_00ed3584(plVar21,plVar16,lVar23,&local_98,0);
              plVar10 = local_40;
              if (local_50[1] != (long **)0x0) {
                FUN_00e7cee0((long)local_50[1] + 0x28,plVar21);
                lVar23 = *plVar10;
                plVar21[3] = lVar23;
                plVar21[4] = (long)plVar10;
                *(long **)(lVar23 + 8) = plVar21 + 3;
                *plVar10 = (long)(plVar21 + 3);
              }
              FUN_00f115ec(plVar21,&local_b0,1);
              if (local_50[0] != (long **)0x0) {
                ppplVar1 = (long ***)(plVar21 + 6);
                local_c8[0] = local_50[0];
                FUN_00ef4498(local_c8,local_50[0],2);
                if (ppplVar1 != local_c8) {
                  if (plVar21[6] != 0) {
                    FUN_00ef1b74(ppplVar1);
                  }
                  plVar21[6] = (long)local_c8[0];
                  if (local_c8[0] != (long **)0x0) {
                    FUN_00ef4ba0(local_c8,local_c8[0],ppplVar1);
                    goto LAB_0075ffec;
                  }
                }
                if (local_c8[0] != (long **)0x0) {
                  FUN_00ef1b74(local_c8);
                }
              }
            }
          }
        }
LAB_0075ffec:
        if (local_50[0] == (long **)0x0) {
          return plVar21;
        }
        FUN_00ef1b74(local_50,local_50[0]);
        return plVar21;
      }
    }
    else {
      if (bVar25 == 0x54) {
        if ((*(byte *)((long)plVar10 + 0x17) >> 6 & 1) == 0) {
          uVar26 = (ulong)*(uint *)((long)plVar10 + 0x14);
          goto LAB_0075ff1c;
        }
        plVar16 = (long *)plVar10[-1];
        goto LAB_0075ff2c;
      }
      if (bVar25 != 0x4f) {
        if (bVar25 == 0x44) {
          plVar10 = (long *)FUN_0075b1c4(plVar10);
          return plVar10;
        }
        return param_2;
      }
      plVar16 = plVar10;
      plVar10 = (long *)0x0;
    }
    lVar23 = plVar16[-3];
    if (lVar23 == 0) {
      return param_2;
    }
    if (*(char *)(lVar23 + 0x10) != '\0') {
      return param_2;
    }
    if ((*(byte *)(lVar23 + 0x21) >> 5 & 1) == 0) {
      return param_2;
    }
    uVar22 = *(uint *)(lVar23 + 0x24);
    if (uVar22 < 0x5fe) {
      if (uVar22 < 0x5f9) {
        if (uVar22 - 0x564 < 5) {
          plVar10 = (long *)FUN_0075b9f8(plVar16[((ulong)*(uint *)((long)plVar16 + 0x14) & 0xfffffff
                                                 ) * -3],plVar10);
          return plVar10;
        }
        return param_2;
      }
      if ((plVar10 == (long *)0x0) || ((char)plVar10[2] != 'T')) {
        if (*(char *)(*plVar16 + 8) == '\x10') {
          return param_2;
        }
        return (long *)plVar16[((ulong)*(uint *)((long)plVar16 + 0x14) & 0xfffffff) * -3];
      }
      lVar23 = FUN_0075b1f4(plVar10);
      if (*(char *)(lVar23 + 0x10) != '\r') {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0x761870);
        (*pcVar4)();
      }
      puVar14 = *(undefined8 **)(lVar23 + 0x18);
      if (0x40 < *(uint *)(lVar23 + 0x20)) {
        puVar14 = (undefined8 *)*puVar14;
      }
      return (long *)plVar16[((ulong)*(uint *)((long)plVar16 + 0x14) & 0xfffffff) * -3 +
                             ((ulong)puVar14 & 0xffffffff) * 3];
    }
    if (uVar22 < 0x648) {
      return param_2;
    }
    if (uVar22 < 0x64d) {
      puVar14 = (undefined8 *)plVar16[((ulong)*(uint *)((long)plVar16 + 0x14) & 0xfffffff) * -3];
      iVar8 = FUN_00f04d88(*puVar14);
      if (iVar8 != 0x10) {
        return param_2;
      }
      iVar8 = FUN_00f04d88(*param_2);
      if (iVar8 != 0x20) {
        return param_2;
      }
      plVar10 = (long *)FUN_0075b9f8(puVar14,plVar10);
      FUN_0075cbe8(local_50,param_2,0,0,0);
      local_a0 = 1;
      local_9f = 1;
      lVar23 = *param_2;
      if (lVar23 != *plVar10) {
        if (*(byte *)(plVar10 + 2) < 0x11) {
          plVar10 = (long *)FUN_00e9acd4(0x2b,plVar10,lVar23,0);
        }
        else {
          local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
          plVar10 = (long *)FUN_00ed54bc(0x2b,plVar10,lVar23,&local_98,0);
          if (local_50[1] != (long **)0x0) {
            FUN_00e7cee0((long)local_50[1] + 0x28,plVar10);
            if (plVar10 == (long *)0x0) {
              _DAT_00000008 = local_40;
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0x761da0);
              (*pcVar4)();
            }
            lVar23 = *local_40;
            plVar10[4] = (long)local_40;
            plVar10[3] = lVar23;
            *(long **)(lVar23 + 8) = plVar10 + 3;
            *local_40 = (long)(plVar10 + 3);
          }
          FUN_00f115ec(plVar10,&local_b0,1);
          if (local_50[0] == (long **)0x0) {
            return plVar10;
          }
          ppplVar1 = (long ***)(plVar10 + 6);
          local_c8[0] = local_50[0];
          FUN_00ef4498(local_c8,local_50[0],2);
          if (ppplVar1 != local_c8) {
            if (plVar10[6] != 0) {
              FUN_00ef1b74(ppplVar1);
            }
            plVar10[6] = (long)local_c8[0];
            if (local_c8[0] != (long **)0x0) {
              FUN_00ef4ba0(local_c8,local_c8[0],ppplVar1);
              goto LAB_007616d4;
            }
          }
          if (local_c8[0] != (long **)0x0) {
            FUN_00ef1b74(local_c8);
          }
        }
      }
LAB_007616d4:
      if (local_50[0] == (long **)0x0) {
        return plVar10;
      }
      FUN_00ef1b74(local_50,local_50[0]);
      return plVar10;
    }
    if (4 < uVar22 - 0x65a) {
      return param_2;
    }
    puVar14 = (undefined8 *)plVar16[((ulong)*(uint *)((long)plVar16 + 0x14) & 0xfffffff) * -3];
    iVar8 = FUN_00f04d88(*puVar14);
    if (iVar8 != 0x10) {
      return param_2;
    }
    iVar8 = FUN_00f04d88(*param_2);
    if (iVar8 != 0x20) {
      return param_2;
    }
    pplVar19 = (long **)FUN_0075b9f8(puVar14,plVar10);
    local_38 = FUN_00f0e9b0(param_2);
    local_50[0] = (long **)0x0;
    local_50[1] = (long **)param_2[5];
    local_40 = param_2 + 3;
    local_98 = (long **)param_2[6];
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    if (local_98 == (long **)0x0) {
      local_50[0] = (long **)0x0;
    }
    else {
      FUN_00ef4498(&local_98,local_98,2);
      if (local_50[0] != (long **)0x0) {
        FUN_00ef1b74(local_50);
      }
      local_50[0] = local_98;
      if (local_98 != (long **)0x0) {
        FUN_00ef4ba0(&local_98,local_98,local_50);
      }
    }
    lVar23 = *param_2;
    uVar11 = 0x2a;
LAB_00761270:
    local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
    plVar10 = (long *)FUN_003c55a0(local_50,uVar11,pplVar19,lVar23,&local_98);
    goto LAB_00760b44;
  case 0x50:
    bVar25 = *(byte *)((long)param_2 + 0x17);
    if ((bVar25 >> 6 & 1) == 0) {
      plVar10 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar10 = (long *)param_2[-1];
    }
    pplVar19 = local_98;
    if ((0x17 < *(byte *)((long *)*plVar10 + 2)) &&
       (lVar23 = *(long *)*plVar10, *(char *)(lVar23 + 8) == '\x10')) {
      uVar22 = (uint)*(undefined8 *)(lVar23 + 0x20);
      if (uVar22 == 0) {
        uVar9 = 0;
        lVar23 = 0;
      }
      else {
        uVar7 = 0;
        uVar9 = 0;
        plVar10 = param_2;
        lVar12 = 0;
        do {
          if ((bVar25 & 0x40) == 0) {
            plVar10 = plVar10 + ((ulong)*(uint *)((long)plVar10 + 0x14) & 0xfffffff) * -3;
          }
          else {
            plVar10 = (long *)plVar10[-1];
          }
          plVar10 = (long *)*plVar10;
          if ((((char)plVar10[2] != 'U') || (plVar10[1] == 0)) || (*(long *)(plVar10[1] + 8) != 0))
          goto LAB_00760838;
          bVar25 = *(byte *)((long)plVar10 + 0x17);
          if ((bVar25 & 0x40) == 0) {
            uVar26 = (ulong)*(uint *)((long)plVar10 + 0x14);
            lVar23 = plVar10[(uVar26 & 0xfffffff) * -3 + 3];
            if (lVar12 != 0) goto LAB_0076053c;
LAB_0076054c:
            plVar16 = plVar10 + (uVar26 & 0xfffffff) * -3;
          }
          else {
            plVar16 = (long *)plVar10[-1];
            lVar23 = plVar16[3];
            if (lVar12 != 0) {
LAB_0076053c:
              if (lVar23 != lVar12) goto LAB_00760838;
              lVar23 = lVar12;
              if ((bVar25 & 0x40) == 0) {
                uVar26 = (ulong)*(uint *)((long)plVar10 + 0x14);
                goto LAB_0076054c;
              }
              plVar16 = (long *)plVar10[-1];
            }
          }
          lVar12 = plVar16[6];
          if (*(char *)(lVar12 + 0x10) != '\r') goto LAB_00760838;
          if (*(uint *)(lVar12 + 0x20) < 0x41) {
            uVar18 = (uint)*(undefined8 *)(lVar12 + 0x18);
          }
          else {
            uVar18 = (uint)**(undefined8 **)(lVar12 + 0x18);
          }
          uVar7 = uVar7 + 1;
          uVar9 = uVar9 | 1 << (ulong)(uVar18 & 0x1f);
          lVar12 = lVar23;
        } while (uVar22 != uVar7);
      }
      if (uVar9 == (1 << (ulong)(uVar22 & 0x1f)) - 1U) {
        FUN_0075cbe8(local_50,param_2,0,0,0);
        puVar14 = (undefined8 *)FUN_0075b1f4(param_2);
        if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
          param_2 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
        }
        else {
          param_2 = (long *)param_2[-1];
        }
        lVar12 = param_2[6];
        local_a0 = 1;
        local_9f = 1;
        if (((*(byte *)(lVar23 + 0x10) < 0x11) && (*(byte *)(puVar14 + 2) < 0x11)) &&
           (*(byte *)(lVar12 + 0x10) < 0x11)) {
          param_2 = (long *)FUN_00e9b2ec(lVar23,puVar14,lVar12,0);
        }
        else {
          local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
          param_2 = (long *)FUN_00f0bbf8(0x38,3);
          FUN_00ecda34(param_2,*puVar14,0x38,param_2 + -9,3,0);
          if (param_2[-9] != 0) {
            uVar26 = param_2[-7];
            *(long *)(uVar26 & 0xfffffffffffffffc) = param_2[-8];
            lVar13 = param_2[-8];
            if (lVar13 != 0) {
              *(ulong *)(lVar13 + 0x10) =
                   *(ulong *)(lVar13 + 0x10) & 3 | uVar26 & 0xfffffffffffffffc;
            }
          }
          param_2[-9] = lVar23;
          lVar13 = *(long *)(lVar23 + 8);
          param_2[-8] = lVar13;
          if (lVar13 != 0) {
            *(ulong *)(lVar13 + 0x10) = *(ulong *)(lVar13 + 0x10) & 3 | (ulong)(param_2 + -8);
          }
          param_2[-7] = lVar23 + 8U | param_2[-7] & 3U;
          *(long **)(lVar23 + 8) = param_2 + -9;
          if (param_2[-6] != 0) {
            uVar26 = param_2[-4];
            *(long *)(uVar26 & 0xfffffffffffffffc) = param_2[-5];
            lVar23 = param_2[-5];
            if (lVar23 != 0) {
              *(ulong *)(lVar23 + 0x10) =
                   *(ulong *)(lVar23 + 0x10) & 3 | uVar26 & 0xfffffffffffffffc;
            }
          }
          param_2[-6] = (long)puVar14;
          lVar23 = puVar14[1];
          param_2[-5] = lVar23;
          if (lVar23 != 0) {
            *(ulong *)(lVar23 + 0x10) = *(ulong *)(lVar23 + 0x10) & 3 | (ulong)(param_2 + -5);
          }
          param_2[-4] = (ulong)(puVar14 + 1) | param_2[-4] & 3U;
          puVar14[1] = param_2 + -6;
          if (param_2[-3] != 0) {
            uVar26 = param_2[-1];
            *(long *)(uVar26 & 0xfffffffffffffffc) = param_2[-2];
            lVar23 = param_2[-2];
            if (lVar23 != 0) {
              *(ulong *)(lVar23 + 0x10) =
                   *(ulong *)(lVar23 + 0x10) & 3 | uVar26 & 0xfffffffffffffffc;
            }
          }
          param_2[-3] = lVar12;
          if (lVar12 != 0) {
            lVar23 = *(long *)(lVar12 + 8);
            param_2[-2] = lVar23;
            if (lVar23 != 0) {
              *(ulong *)(lVar23 + 0x10) = *(ulong *)(lVar23 + 0x10) & 3 | (ulong)(param_2 + -2);
            }
            param_2[-1] = lVar12 + 8U | param_2[-1] & 3U;
            *(long **)(lVar12 + 8) = param_2 + -3;
          }
          FUN_00f115ec(param_2,&local_98,1);
          plVar10 = local_40;
          if (local_50[1] == (long **)0x0) {
            FUN_00f115ec(param_2,&local_b0,1);
            pplVar19 = local_98;
            local_98 = local_50[0];
          }
          else {
            FUN_00e7cee0((long)local_50[1] + 0x28,param_2);
            lVar23 = *plVar10;
            param_2[3] = lVar23;
            param_2[4] = (long)plVar10;
            *(long **)(lVar23 + 8) = param_2 + 3;
            *plVar10 = (long)(param_2 + 3);
            FUN_00f115ec(param_2,&local_b0,1);
            pplVar19 = local_98;
            local_98 = local_50[0];
          }
          local_50[0] = local_98;
          if (local_98 == (long **)0x0) goto LAB_00760838;
          ppplVar1 = (long ***)(param_2 + 6);
          FUN_00ef4498(&local_98,local_98,2);
          if (ppplVar1 != &local_98) {
            if (param_2[6] != 0) {
              FUN_00ef1b74(ppplVar1);
            }
            param_2[6] = (long)local_98;
            if (local_98 != (long **)0x0) {
              FUN_00ef4ba0(&local_98,local_98,ppplVar1);
              goto LAB_0076082c;
            }
          }
          if (local_98 != (long **)0x0) {
            FUN_00ef1b74(&local_98);
          }
        }
LAB_0076082c:
        pplVar19 = local_98;
        if (local_50[0] != (long **)0x0) {
          FUN_00ef1b74(local_50);
          pplVar19 = local_98;
        }
      }
    }
LAB_00760838:
    local_98 = pplVar19;
    if ((char)param_2[2] != 'P') {
      return param_2;
    }
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      plVar10 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar10 = (long *)param_2[-1];
    }
    lVar23 = *plVar10;
    if (*(char *)(lVar23 + 0x10) != 'V') {
      return param_2;
    }
    cVar6 = FUN_00e8fdc0(*(undefined8 *)(lVar23 + -0x18));
    if (cVar6 == '\0') {
      return param_2;
    }
    lVar23 = *(long *)(lVar23 + -0x48);
    if (*(char *)(lVar23 + 0x10) != 'U') {
      return param_2;
    }
    if (*(char *)(*(long *)(lVar23 + -0x48) + 0x10) != '\t') {
      return param_2;
    }
    if (0x10 < *(byte *)(*(long *)(lVar23 + -0x18) + 0x10)) {
      return param_2;
    }
    cVar6 = FUN_00e8fdc0();
    if (cVar6 == '\0') {
      return param_2;
    }
    FUN_0075cbe8(local_50,param_2,0,0,0);
    lVar23 = *(long *)(lVar23 + -0x30);
    if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
      param_2 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
      puVar14 = (undefined8 *)param_2[3];
    }
    else {
      param_2 = (long *)param_2[-1];
      puVar14 = (undefined8 *)param_2[3];
    }
    lVar12 = param_2[6];
    local_a0 = 1;
    local_9f = 1;
    if (((*(byte *)(lVar23 + 0x10) < 0x11) && (*(byte *)(puVar14 + 2) < 0x11)) &&
       (*(byte *)(lVar12 + 0x10) < 0x11)) {
      plVar10 = (long *)FUN_00e9b2ec(lVar23,puVar14,lVar12,0);
    }
    else {
      local_88 = (long *)CONCAT62(local_88._2_6_,0x101);
      plVar10 = (long *)FUN_00f0bbf8(0x38,3);
      FUN_00ecda34(plVar10,*puVar14,0x38,plVar10 + -9,3,0);
      if (plVar10[-9] != 0) {
        uVar26 = plVar10[-7];
        *(long *)(uVar26 & 0xfffffffffffffffc) = plVar10[-8];
        lVar13 = plVar10[-8];
        if (lVar13 != 0) {
          *(ulong *)(lVar13 + 0x10) = *(ulong *)(lVar13 + 0x10) & 3 | uVar26 & 0xfffffffffffffffc;
        }
      }
      plVar10[-9] = lVar23;
      lVar13 = *(long *)(lVar23 + 8);
      plVar10[-8] = lVar13;
      if (lVar13 != 0) {
        *(ulong *)(lVar13 + 0x10) = *(ulong *)(lVar13 + 0x10) & 3 | (ulong)(plVar10 + -8);
      }
      plVar10[-7] = lVar23 + 8U | plVar10[-7] & 3U;
      *(long **)(lVar23 + 8) = plVar10 + -9;
      if (plVar10[-6] != 0) {
        uVar26 = plVar10[-4];
        *(long *)(uVar26 & 0xfffffffffffffffc) = plVar10[-5];
        lVar23 = plVar10[-5];
        if (lVar23 != 0) {
          *(ulong *)(lVar23 + 0x10) = *(ulong *)(lVar23 + 0x10) & 3 | uVar26 & 0xfffffffffffffffc;
        }
      }
      plVar10[-6] = (long)puVar14;
      lVar23 = puVar14[1];
      plVar10[-5] = lVar23;
      if (lVar23 != 0) {
        *(ulong *)(lVar23 + 0x10) = *(ulong *)(lVar23 + 0x10) & 3 | (ulong)(plVar10 + -5);
      }
      plVar10[-4] = (ulong)(puVar14 + 1) | plVar10[-4] & 3U;
      puVar14[1] = plVar10 + -6;
      if (plVar10[-3] != 0) {
        uVar26 = plVar10[-1];
        *(long *)(uVar26 & 0xfffffffffffffffc) = plVar10[-2];
        lVar23 = plVar10[-2];
        if (lVar23 != 0) {
          *(ulong *)(lVar23 + 0x10) = *(ulong *)(lVar23 + 0x10) & 3 | uVar26 & 0xfffffffffffffffc;
        }
      }
      plVar10[-3] = lVar12;
      if (lVar12 != 0) {
        lVar23 = *(long *)(lVar12 + 8);
        plVar10[-2] = lVar23;
        if (lVar23 != 0) {
          *(ulong *)(lVar23 + 0x10) = *(ulong *)(lVar23 + 0x10) & 3 | (ulong)(plVar10 + -2);
        }
        plVar10[-1] = lVar12 + 8U | plVar10[-1] & 3U;
        *(long **)(lVar12 + 8) = plVar10 + -3;
      }
      FUN_00f115ec(plVar10,&local_98,1);
      plVar16 = local_40;
      if (local_50[1] == (long **)0x0) {
        FUN_00f115ec(plVar10,&local_b0,1);
        local_98 = local_50[0];
      }
      else {
        FUN_00e7cee0((long)local_50[1] + 0x28,plVar10);
        lVar23 = *plVar16;
        plVar10[3] = lVar23;
        plVar10[4] = (long)plVar16;
        *(long **)(lVar23 + 8) = plVar10 + 3;
        *plVar16 = (long)(plVar10 + 3);
        FUN_00f115ec(plVar10,&local_b0,1);
        local_98 = local_50[0];
      }
      if (local_98 == (long **)0x0) {
        return plVar10;
      }
      ppplVar1 = (long ***)(plVar10 + 6);
      local_50[0] = local_98;
      FUN_00ef4498(&local_98,local_98,2);
      if (ppplVar1 != &local_98) {
        if (plVar10[6] != 0) {
          FUN_00ef1b74(ppplVar1);
        }
        plVar10[6] = (long)local_98;
        if (local_98 != (long **)0x0) {
          FUN_00ef4ba0(&local_98,local_98,ppplVar1);
          goto LAB_00760b44;
        }
      }
      if (local_98 != (long **)0x0) {
        FUN_00ef1b74(&local_98,local_98);
      }
    }
LAB_00760b44:
    if (local_50[0] != (long **)0x0) {
      FUN_00ef1b74(local_50);
    }
    break;
  case 0x54:
    bVar25 = *(byte *)((long)param_2 + 0x17) & 0x40;
    if (bVar25 == 0) {
      plVar10 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar10 = (long *)param_2[-1];
    }
    lVar23 = *plVar10;
    if (*(char *)(lVar23 + 0x10) != 'V') {
      return param_2;
    }
    if (bVar25 == 0) {
      plVar10 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar10 = (long *)param_2[-1];
    }
    lVar12 = plVar10[3];
    if (*(char *)(lVar12 + 0x10) != '\r') {
      return param_2;
    }
    local_50[0] = &local_40;
    local_50[1] = (long **)0x1000000000;
    FUN_00ed3980(*(undefined8 *)(lVar23 + -0x18),local_50);
    if (*(uint *)(lVar12 + 0x20) < 0x41) {
      lVar12 = *(long *)(lVar12 + 0x18);
    }
    else {
      lVar12 = **(long **)(lVar12 + 0x18);
    }
    iVar8 = *(int *)((long)local_50[0] + lVar12 * 4);
    if (iVar8 < 0) {
      plVar10 = (long *)FUN_00e939c8(*param_2);
    }
    else {
      local_80 = FUN_00f0e9b0(param_2);
      local_98 = (long **)0x0;
      local_90 = (long *)param_2[5];
      local_b0 = (long **)param_2[6];
      local_78 = 0;
      local_70 = 0;
      local_68 = 0;
      local_60 = 0;
      local_88 = param_2 + 3;
      if (local_b0 == (long **)0x0) {
        local_98 = (long **)0x0;
      }
      else {
        FUN_00ef4498(&local_b0,local_b0,2);
        if (local_98 != (long **)0x0) {
          FUN_00ef1b74(&local_98);
        }
        local_98 = local_b0;
        if (local_b0 != (long **)0x0) {
          FUN_00ef4ba0(&local_b0,local_b0,&local_98);
        }
      }
      plVar16 = *(long **)(lVar23 + -0x48);
      iVar24 = (int)*(undefined8 *)(*plVar16 + 0x20);
      if (iVar8 < iVar24) {
        uVar11 = FUN_00f04f3c(local_80);
        lVar23 = FUN_00e9566c(uVar11,iVar8,0);
        local_b8 = 1;
        local_b7 = 1;
        if ((0x10 < *(byte *)(plVar16 + 2)) || (0x10 < *(byte *)(lVar23 + 0x10))) {
          local_a0 = 1;
          local_9f = 1;
          plVar10 = (long *)FUN_00f0bbf8(0x38,2);
          FUN_00ed3584(plVar10,plVar16,lVar23,&local_b0,0);
          plVar16 = local_88;
          goto joined_r0x00761418;
        }
        plVar10 = (long *)FUN_00e9baa4(plVar16,lVar23,0);
      }
      else {
        lVar12 = *(long *)(lVar23 + -0x30);
        uVar11 = FUN_00f04f3c(local_80);
        lVar23 = FUN_00e9566c(uVar11,iVar8 - iVar24,0);
        local_b8 = 1;
        local_b7 = 1;
        if ((*(byte *)(lVar12 + 0x10) < 0x11) && (*(byte *)(lVar23 + 0x10) < 0x11)) {
          plVar10 = (long *)FUN_00e9baa4(lVar12,lVar23,0);
        }
        else {
          local_a0 = 1;
          local_9f = 1;
          plVar10 = (long *)FUN_00f0bbf8(0x38,2);
          FUN_00ed3584(plVar10,lVar12,lVar23,&local_b0,0);
          plVar16 = local_88;
joined_r0x00761418:
          local_88 = plVar16;
          if (local_90 != (long *)0x0) {
            FUN_00e7cee0(local_90 + 5,plVar10);
            lVar23 = *plVar16;
            plVar10[3] = lVar23;
            plVar10[4] = (long)plVar16;
            *(long **)(lVar23 + 8) = plVar10 + 3;
            *plVar16 = (long)(plVar10 + 3);
          }
          FUN_00f115ec(plVar10,local_c8,1);
          if (local_98 != (long **)0x0) {
            ppplVar1 = (long ***)(plVar10 + 6);
            local_d0 = local_98;
            FUN_00ef4498(&local_d0,local_98,2);
            if (ppplVar1 == &local_d0) {
              if (local_d0 != (long **)0x0) {
                FUN_00ef1b74(ppplVar1);
              }
            }
            else {
              if (plVar10[6] != 0) {
                FUN_00ef1b74(ppplVar1);
              }
              plVar10[6] = (long)local_d0;
              if (local_d0 != (long **)0x0) {
                FUN_00ef4ba0(&local_d0,local_d0,ppplVar1);
              }
            }
          }
        }
      }
      if (local_98 != (long **)0x0) {
        FUN_00ef1b74(&local_98,local_98);
      }
    }
    if (local_50[0] != &local_40) {
      free(local_50[0]);
    }
    break;
  case 0x55:
    lVar23 = *param_2;
    local_50[0] = (long **)0x0;
    local_50[1] = (long **)0x0;
    iVar8 = (int)*(undefined8 *)(lVar23 + 0x20);
    if (iVar8 < 0x11) {
      plVar21 = (long *)0x0;
      plVar16 = param_2;
      bVar17 = bVar25;
      do {
        if (bVar17 != 0x55) goto LAB_00760dcc;
        bVar17 = *(byte *)((long)plVar16 + 0x17) & 0x40;
        if (bVar17 == 0) {
          plVar15 = plVar16 + ((ulong)*(uint *)((long)plVar16 + 0x14) & 0xfffffff) * -3;
          lVar12 = plVar15[6];
          cVar6 = *(char *)(lVar12 + 0x10);
        }
        else {
          plVar15 = (long *)plVar16[-1];
          lVar12 = plVar15[6];
          cVar6 = *(char *)(lVar12 + 0x10);
        }
        if ((cVar6 != '\r') || (lVar13 = plVar15[3], *(char *)(lVar13 + 0x10) != 'T'))
        goto LAB_00760dcc;
        bVar2 = *(byte *)(lVar13 + 0x17) & 0x40;
        if (bVar2 == 0) {
          lVar20 = lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18;
        }
        else {
          lVar20 = *(long *)(lVar13 + -8);
        }
        if (*(char *)(*(long *)(lVar20 + 0x18) + 0x10) != '\r') goto LAB_00760dcc;
        if (plVar21 == (long *)0x0) {
          if (bVar2 == 0) {
            plVar21 = *(long **)(lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18);
            goto LAB_00760fb0;
          }
          plVar21 = (long *)**(undefined8 **)(lVar13 + -8);
LAB_0076107c:
          puVar14 = *(undefined8 **)(lVar13 + -8);
        }
        else {
          if (bVar2 != 0) goto LAB_0076107c;
LAB_00760fb0:
          puVar14 = (undefined8 *)(lVar13 + ((ulong)*(uint *)(lVar13 + 0x14) & 0xfffffff) * -0x18);
        }
        if ((plVar21 != (long *)*puVar14) || (lVar12 != *(long *)(lVar20 + 0x18)))
        goto LAB_00760dcc;
        puVar14 = *(undefined8 **)(lVar12 + 0x18);
        if (0x40 < *(uint *)(lVar12 + 0x20)) {
          puVar14 = (undefined8 *)*puVar14;
        }
        *(undefined1 *)((long)local_50 + (long)puVar14) = 1;
        if (bVar17 == 0) {
          plVar16 = plVar16 + ((ulong)*(uint *)((long)plVar16 + 0x14) & 0xfffffff) * -3;
        }
        else {
          plVar16 = (long *)plVar16[-1];
        }
        plVar16 = (long *)*plVar16;
        bVar17 = *(byte *)(plVar16 + 2);
      } while (bVar17 != 9);
      if (iVar8 == (int)*(undefined8 *)(*plVar21 + 0x20)) {
        if (0 < iVar8) {
          lVar12 = 0;
          cVar6 = '\x01';
          do {
            if (cVar6 != '\0') {
              cVar6 = *(char *)((long)local_50 + lVar12);
            }
            lVar12 = lVar12 + 1;
          } while ((int)lVar12 < iVar8);
          if (cVar6 == '\0') goto LAB_00760dcc;
        }
        if (param_2 != plVar21) {
          return plVar21;
        }
      }
    }
LAB_00760dcc:
    cVar6 = *(char *)(lVar23 + 8);
    if (cVar6 == '\x10') {
      cVar6 = *(char *)(**(long **)(lVar23 + 0x10) + 8);
    }
    if ((cVar6 == '\x01') && (iVar8 == 2)) {
      for (lVar23 = param_2[1]; lVar23 != 0; lVar23 = *(long *)(lVar23 + 8)) {
        lVar12 = FUN_00f0b6b8(lVar23);
        cVar6 = *(char *)(lVar12 + 0x10);
        if (((cVar6 != 'V') && (cVar6 != 'T')) && (cVar6 != 'U')) {
          local_50[0] = (long **)0x0;
          local_50[1] = (long **)0x0;
          pplVar19 = (long **)0x0;
          goto LAB_00760e28;
        }
      }
    }
    break;
  case 0x56:
    plVar10 = (long *)FUN_0075b56c(param_2);
  }
  return plVar10;
  while( true ) {
    if ((pplVar19 != (long **)0x0) && (local_50[1] != (long **)0x0)) goto LAB_00760e38;
    bVar25 = *(byte *)((long)plVar10 + 0x17) & 0x40;
    if (bVar25 == 0) {
      plVar16 = plVar10 + ((ulong)*(uint *)((long)plVar10 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar16 = (long *)plVar10[-1];
    }
    lVar23 = plVar16[6];
    if (*(char *)(lVar23 + 0x10) != '\r') break;
    if (*(uint *)(lVar23 + 0x20) < 0x41) {
      uVar26 = *(ulong *)(lVar23 + 0x18);
    }
    else {
      uVar26 = **(ulong **)(lVar23 + 0x18);
    }
    if (local_50[uVar26 & 0xffffffff] == (long **)0x0) {
      pplVar19 = (long **)FUN_0075b1f4(plVar10);
      local_50[uVar26 & 0xffffffff] = pplVar19;
      pplVar19 = local_50[0];
    }
    if (bVar25 == 0) {
      plVar10 = plVar10 + ((ulong)*(uint *)((long)plVar10 + 0x14) & 0xfffffff) * -3;
    }
    else {
      plVar10 = (long *)plVar10[-1];
    }
    plVar10 = (long *)*plVar10;
    bVar25 = *(byte *)(plVar10 + 2);
    if (bVar25 < 0x18) break;
LAB_00760e28:
    if (bVar25 != 0x55) break;
  }
  if (pplVar19 == (long **)0x0) {
    return param_2;
  }
LAB_00760e38:
  if (local_50[1] == (long **)0x0) {
    return param_2;
  }
  if (local_50[1] == pplVar19) {
    return param_2;
  }
  plVar10 = (long *)FUN_0075bd60(param_2,local_50);
  if (plVar10 != (long *)0x0) {
    param_2 = plVar10;
  }
  return param_2;
}

