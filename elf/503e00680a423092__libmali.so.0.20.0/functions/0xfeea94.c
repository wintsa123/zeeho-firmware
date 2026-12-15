// 功能：功能未能确认；可见对 std::string::string、std::string::assign 的调用。
// rea decompile_all
// name: FUN_00feea94
// address: 0xfeea94
// body: available
// range: 0xfeea94-0xff0b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ff01c4) */
/* WARNING: Removing unreachable block (ram,0x00ff01b4) */
/* WARNING: Removing unreachable block (ram,0x00ff09fc) */
/* WARNING: Removing unreachable block (ram,0x00ff0b54) */
/* WARNING: Removing unreachable block (ram,0x00ff0b44) */
/* WARNING: Removing unreachable block (ram,0x00ff08d4) */
/* WARNING: Removing unreachable block (ram,0x00ff0a54) */
/* WARNING: Removing unreachable block (ram,0x00ff0b20) */
/* WARNING: Removing unreachable block (ram,0x00ff0a7c) */
/* WARNING: Removing unreachable block (ram,0x00ff0924) */
/* WARNING: Removing unreachable block (ram,0x00ff01e4) */
/* WARNING: Removing unreachable block (ram,0x00ff01d4) */

char FUN_00feea94(char *param_1,ulong param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  long *****ppppplVar5;
  long lVar6;
  undefined8 uVar7;
  long ****pppplVar8;
  long ****pppplVar9;
  long *****ppppplVar10;
  long *****ppppplVar11;
  long *****ppppplVar12;
  char *pcVar13;
  long ****pppplVar14;
  int iVar15;
  long *****__src;
  char *unaff_x26;
  long *****ppppplVar16;
  long ****pppplVar17;
  long ****local_180;
  long ****local_178;
  long ****local_170;
  long ****local_168;
  long ****local_160;
  char *local_158;
  undefined8 local_150;
  char *local_148;
  undefined8 local_140;
  char *local_138;
  undefined8 local_130;
  undefined *local_128;
  undefined8 local_120;
  char *local_118;
  undefined8 local_110;
  char *local_108;
  undefined8 local_100;
  char *local_f8;
  undefined8 local_f0;
  char *local_e8;
  undefined8 local_e0;
  long ****local_d8 [2];
  byte local_c8;
  long ****local_c0;
  long ****local_b8;
  long local_b0;
  long ****local_a8;
  undefined4 local_a0;
  long ****local_98;
  long *****local_90;
  long *****local_88;
  long *****local_80 [16];
  
  if (param_1 == (char *)0x0) {
    local_180 = (long ****)&DAT_0140e830;
  }
  else {
    std::string::string((string *)&local_180,param_1,param_2,(allocator *)&local_90);
  }
  local_150 = 8;
  local_178 = (long ****)&DAT_0140e830;
  local_158 = "xdg-open";
  local_c0 = (long ****)&PTR_FUN_01396850;
  local_90 = (long *****)local_80;
  local_a0 = 1;
  local_a8 = (long ****)0x0;
  local_b0 = 0;
  local_b8 = (long ****)0x0;
  local_88 = (long *****)0x800000000;
  local_170 = local_178;
  local_168 = local_178;
  local_98 = (long ****)&local_168;
  FUN_01006598(&local_158,&local_90,0x7c,0xffffffff,1);
  ppppplVar12 = local_90 + ((ulong)local_88 & 0xffffffff) * 2;
  if (local_90 != ppppplVar12) {
    ppppplVar5 = local_90;
    do {
      while( true ) {
        pppplVar14 = *ppppplVar5;
        unaff_x26 = (char *)ppppplVar5[1];
        FUN_00ff9980((string *)local_d8,pppplVar14,unaff_x26,0,0);
        if ((local_c8 & 1) == 0) {
          std::string::assign((string *)&local_170,(string *)local_d8);
          if (((local_c8 & 1) == 0) &&
             ((allocator *)(local_d8[0] + -3) !=
              (allocator *)&std::string::_Rep::_S_empty_rep_storage)) {
            pppplVar14 = local_d8[0] + -1;
            do {
              iVar15 = *(int *)pppplVar14;
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pppplVar14,0x10);
              if (bVar3) {
                *(int *)pppplVar14 = iVar15 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar15 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_d8[0] + -3));
            }
          }
          if ((long ******)local_90 != local_80) {
            free(local_90);
          }
          FUN_0101eb04(&local_c0);
          local_90 = (long *****)0x0;
          local_88 = (long *****)0x0;
          local_80[0] = (long *****)0x0;
          local_c0 = local_170;
          local_b8 = (long ****)local_170[-3];
          FUN_00fee994(&local_90,&local_c0);
          local_c0 = local_180;
          local_b8 = (long ****)local_180[-3];
          if (local_88 == local_80[0]) {
            FUN_00fee994(&local_90,&local_c0);
          }
          else {
            if (local_88 != (long *****)0x0) {
              *local_88 = local_180;
              local_88[1] = local_b8;
            }
            local_88 = local_88 + 2;
          }
          lVar6 = FUN_010210a8();
          if ((ulong)(*(long *)(lVar6 + 0x10) - (long)*(char **)(lVar6 + 0x18)) < 0x1d) {
            FUN_0101f278(lVar6,"Trying \'xdg-open\' program... ",0x1d);
          }
          else {
            builtin_strncpy(*(char **)(lVar6 + 0x18),"Trying \'xdg-open\' program... ",0x1d);
            *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 0x1d;
          }
          cVar4 = FUN_00fee138(local_170,local_170[-3],&local_90,local_180,local_180[-3],param_3,
                               &local_178);
          if (cVar4 != '\0') {
            if (local_90 != (long *****)0x0) {
              operator_delete(local_90);
            }
            goto LAB_00feec94;
          }
          cVar4 = '\0';
          if (local_90 == (long *****)0x0) goto LAB_00fef298;
          goto LAB_00fef294;
        }
        if ((ulong)(local_b0 - (long)local_a8) < 9) {
          pppplVar9 = (long ****)FUN_0101f278(&local_c0,"  Tried \'",9);
          pppplVar17 = (long ****)pppplVar9[3];
        }
        else {
          *local_a8 = (long ***)0x2064656972542020;
          *(char *)(local_a8 + 1) = '\'';
          pppplVar17 = (long ****)((long)local_a8 + 9);
          local_a8 = pppplVar17;
          pppplVar9 = (long ****)&local_c0;
        }
        pppplVar8 = (long ****)((long)pppplVar9[2] - (long)pppplVar17);
        if (pppplVar8 < unaff_x26) break;
        if ((long ****)unaff_x26 == (long ****)0x0) goto LAB_00feeb9c;
        memcpy(pppplVar17,pppplVar14,(size_t)unaff_x26);
        pppplVar17 = (long ****)((long)pppplVar9[3] + (long)unaff_x26);
        pppplVar9[3] = (long ***)pppplVar17;
        if (1 < (ulong)((long)pppplVar9[2] - (long)pppplVar17)) goto LAB_00feeba4;
LAB_00feec5c:
        ppppplVar5 = ppppplVar5 + 2;
        FUN_0101f278(pppplVar9,"\'\n",2);
        if (ppppplVar12 == ppppplVar5) goto LAB_00feec7c;
      }
      pppplVar9 = (long ****)FUN_0101f278(pppplVar9,pppplVar14,unaff_x26);
      pppplVar17 = (long ****)pppplVar9[3];
      pppplVar8 = (long ****)((long)pppplVar9[2] - (long)pppplVar17);
LAB_00feeb9c:
      if (pppplVar8 < (long ****)0x2) goto LAB_00feec5c;
LAB_00feeba4:
      ppppplVar5 = ppppplVar5 + 2;
      *(undefined2 *)pppplVar17 = 0xa27;
      pppplVar9[3] = (long ***)((long)pppplVar9[3] + 2);
    } while (ppppplVar12 != ppppplVar5);
  }
LAB_00feec7c:
  if ((long ******)local_90 != local_80) {
    free(local_90);
  }
  FUN_0101eb04(&local_c0);
LAB_00feec94:
  local_c0 = (long ****)&PTR_FUN_01396850;
  local_90 = (long *****)local_80;
  local_148 = "Graphviz";
  local_140 = 8;
  local_a0 = 1;
  local_a8 = (long ****)0x0;
  local_b0 = 0;
  local_b8 = (long ****)0x0;
  local_88 = (long *****)0x800000000;
  local_98 = (long ****)&local_168;
  FUN_01006598(&local_148,&local_90,0x7c,0xffffffff,1);
  ppppplVar12 = local_90 + ((ulong)local_88 & 0xffffffff) * 2;
  if (local_90 != ppppplVar12) {
    ppppplVar5 = local_90;
    do {
      while( true ) {
        pppplVar14 = *ppppplVar5;
        unaff_x26 = (char *)ppppplVar5[1];
        FUN_00ff9980((string *)local_d8,pppplVar14,unaff_x26,0,0);
        if ((local_c8 & 1) == 0) {
          std::string::assign((string *)&local_170,(string *)local_d8);
          if (((local_c8 & 1) == 0) &&
             ((allocator *)(local_d8[0] + -3) !=
              (allocator *)&std::string::_Rep::_S_empty_rep_storage)) {
            pppplVar14 = local_d8[0] + -1;
            do {
              iVar15 = *(int *)pppplVar14;
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pppplVar14,0x10);
              if (bVar3) {
                *(int *)pppplVar14 = iVar15 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar15 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_d8[0] + -3));
            }
          }
          if ((long ******)local_90 != local_80) {
            free(local_90);
          }
          FUN_0101eb04(&local_c0);
          local_90 = (long *****)0x0;
          local_88 = (long *****)0x0;
          local_80[0] = (long *****)0x0;
          local_c0 = local_170;
          local_b8 = (long ****)local_170[-3];
          FUN_00fee994(&local_90,&local_c0);
          local_c0 = local_180;
          local_b8 = (long ****)local_180[-3];
          if (local_88 == local_80[0]) {
            FUN_00fee994(&local_90,&local_c0);
          }
          else {
            if (local_88 != (long *****)0x0) {
              *local_88 = local_180;
              local_88[1] = local_b8;
            }
            local_88 = local_88 + 2;
          }
          lVar6 = FUN_010210a8();
          if ((ulong)(*(long *)(lVar6 + 0x10) - (long)*(char **)(lVar6 + 0x18)) < 0x1e) {
            FUN_0101f278(lVar6,"Running \'Graphviz\' program... ",0x1e);
          }
          else {
            builtin_strncpy(*(char **)(lVar6 + 0x18),"Running \'Graphviz\' program... ",0x1e);
            *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 0x1e;
          }
          goto LAB_00fef450;
        }
        if ((ulong)(local_b0 - (long)local_a8) < 9) {
          ppppplVar16 = (long *****)FUN_0101f278(&local_c0,"  Tried \'",9);
          pppplVar17 = ppppplVar16[3];
        }
        else {
          *local_a8 = (long ***)0x2064656972542020;
          *(char *)(local_a8 + 1) = '\'';
          pppplVar17 = (long ****)((long)local_a8 + 9);
          local_a8 = pppplVar17;
          ppppplVar16 = &local_c0;
        }
        pppplVar9 = (long ****)((long)ppppplVar16[2] - (long)pppplVar17);
        if (pppplVar9 < unaff_x26) break;
        if ((long ****)unaff_x26 == (long ****)0x0) goto LAB_00feed2c;
        memcpy(pppplVar17,pppplVar14,(size_t)unaff_x26);
        pppplVar17 = (long ****)((long)ppppplVar16[3] + (long)unaff_x26);
        ppppplVar16[3] = pppplVar17;
        if (1 < (ulong)((long)ppppplVar16[2] - (long)pppplVar17)) goto LAB_00feed34;
LAB_00feedec:
        ppppplVar5 = ppppplVar5 + 2;
        FUN_0101f278(ppppplVar16,"\'\n",2);
        if (ppppplVar12 == ppppplVar5) goto LAB_00feee0c;
      }
      ppppplVar16 = (long *****)FUN_0101f278(ppppplVar16,pppplVar14,unaff_x26);
      pppplVar17 = ppppplVar16[3];
      pppplVar9 = (long ****)((long)ppppplVar16[2] - (long)pppplVar17);
LAB_00feed2c:
      if (pppplVar9 < (long ****)0x2) goto LAB_00feedec;
LAB_00feed34:
      ppppplVar5 = ppppplVar5 + 2;
      *(undefined2 *)pppplVar17 = 0xa27;
      ppppplVar16[3] = (long ****)((long)ppppplVar16[3] + 2);
    } while (ppppplVar12 != ppppplVar5);
  }
LAB_00feee0c:
  if ((long ******)local_90 != local_80) {
    free(local_90);
  }
  FUN_0101eb04(&local_c0);
  local_a8 = (long ****)0x0;
  local_138 = "xdot|xdot.py";
  local_c0 = (long ****)&PTR_FUN_01396850;
  local_90 = (long *****)local_80;
  local_a0 = 1;
  local_130 = 0xc;
  local_b0 = 0;
  local_b8 = (long ****)0x0;
  local_88 = (long *****)0x800000000;
  local_98 = (long ****)&local_168;
  FUN_01006598(&local_138,&local_90,0x7c,0xffffffff,1);
  ppppplVar12 = local_90 + ((ulong)local_88 & 0xffffffff) * 2;
  if (local_90 != ppppplVar12) {
    pcVar13 = "  Tried \'";
    ppppplVar5 = local_90;
LAB_00feeee8:
    do {
      __src = (long *****)*ppppplVar5;
      ppppplVar16 = (long *****)ppppplVar5[1];
      FUN_00ff9980((string *)local_d8,__src,ppppplVar16,0,0);
      if ((local_c8 & 1) == 0) {
        std::string::assign((string *)&local_170,(string *)local_d8);
        if (((local_c8 & 1) == 0) &&
           ((allocator *)(local_d8[0] + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
           )) {
          pppplVar14 = local_d8[0] + -1;
          do {
            iVar15 = *(int *)pppplVar14;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pppplVar14,0x10);
            if (bVar3) {
              *(int *)pppplVar14 = iVar15 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar15 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_d8[0] + -3));
          }
        }
        if ((long ******)local_90 != local_80) {
          free(local_90);
        }
        FUN_0101eb04(&local_c0);
        local_90 = (long *****)0x0;
        local_88 = (long *****)0x0;
        local_80[0] = (long *****)0x0;
        local_c0 = local_170;
        local_b8 = (long ****)local_170[-3];
        FUN_00fee994(&local_90,&local_c0);
        local_c0 = local_180;
        local_b8 = (long ****)local_180[-3];
        if (local_88 == local_80[0]) {
          FUN_00fee994(&local_90,&local_c0);
        }
        else {
          if (local_88 != (long *****)0x0) {
            *local_88 = local_180;
            local_88[1] = local_b8;
          }
          local_88 = local_88 + 2;
        }
        local_b8 = (long ****)0x2;
        local_c0 = (long ****)&DAT_0130c630;
        if (local_88 == local_80[0]) {
          FUN_00fee994(&local_90,&local_c0);
        }
        else {
          if (local_88 != (long *****)0x0) {
            *local_88 = (long ****)&DAT_0130c630;
            local_88[1] = (long ****)0x2;
          }
          local_88 = local_88 + 2;
        }
        switch(param_4) {
        case 0:
          local_b8 = (long ****)0x3;
          local_c0 = (long ****)&DAT_011c39c0;
          goto LAB_00fef9ac;
        case 1:
          pcVar13 = &DAT_0130c598;
          break;
        case 2:
          pcVar13 = "neato";
          break;
        case 3:
          pcVar13 = "twopi";
          break;
        case 4:
          pcVar13 = "circo";
          break;
        default:
          goto switchD_00fef72c_default;
        }
        local_c0 = (long ****)pcVar13;
        local_b8 = (long ****)strlen(pcVar13);
LAB_00fef9ac:
        if (local_88 == local_80[0]) {
          FUN_00fee994(&local_90,&local_c0);
        }
        else {
          if (local_88 != (long *****)0x0) {
            *local_88 = local_c0;
            local_88[1] = local_b8;
          }
          local_88 = local_88 + 2;
        }
        lVar6 = FUN_010210a8();
        if ((ulong)(*(long *)(lVar6 + 0x10) - (long)*(char **)(lVar6 + 0x18)) < 0x1d) {
          FUN_0101f278(lVar6,"Running \'xdot.py\' program... ",0x1d);
        }
        else {
          builtin_strncpy(*(char **)(lVar6 + 0x18),"Running \'xdot.py\' program... ",0x1d);
          *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 0x1d;
        }
LAB_00fef450:
        cVar4 = FUN_00fee138(local_170,local_170[-3],&local_90,local_180,local_180[-3],param_3,
                             &local_178);
        if (local_90 != (long *****)0x0) {
LAB_00fef294:
          operator_delete(local_90);
        }
        goto LAB_00fef298;
      }
      if ((ulong)(local_b0 - (long)local_a8) < 9) {
        ppppplVar11 = (long *****)FUN_0101f278(&local_c0,"  Tried \'",9);
        pppplVar14 = ppppplVar11[3];
      }
      else {
        *local_a8 = (long ***)0x2064656972542020;
        *(char *)(local_a8 + 1) = '\'';
        pppplVar14 = (long ****)((long)local_a8 + 9);
        local_a8 = pppplVar14;
        ppppplVar11 = &local_c0;
      }
      ppppplVar10 = (long *****)((long)ppppplVar11[2] - (long)pppplVar14);
      if (ppppplVar16 <= ppppplVar10) {
        if (ppppplVar16 == (long *****)0x0) goto LAB_00feeec0;
        memcpy(pppplVar14,__src,(size_t)ppppplVar16);
        pppplVar14 = (long ****)((long)ppppplVar11[3] + (long)ppppplVar16);
        ppppplVar11[3] = pppplVar14;
        if (1 < (ulong)((long)ppppplVar11[2] - (long)pppplVar14)) goto LAB_00feeec8;
LAB_00feef88:
        ppppplVar5 = ppppplVar5 + 2;
        FUN_0101f278(ppppplVar11,"\'\n",2);
        if (ppppplVar12 == ppppplVar5) break;
        goto LAB_00feeee8;
      }
      ppppplVar11 = (long *****)FUN_0101f278(ppppplVar11,__src,ppppplVar16);
      pppplVar14 = ppppplVar11[3];
      ppppplVar10 = (long *****)((long)ppppplVar11[2] - (long)pppplVar14);
LAB_00feeec0:
      if (ppppplVar10 < (long *****)0x2) goto LAB_00feef88;
LAB_00feeec8:
      ppppplVar5 = ppppplVar5 + 2;
      *(undefined2 *)pppplVar14 = 0xa27;
      ppppplVar11[3] = (long ****)((long)ppppplVar11[3] + 2);
    } while (ppppplVar12 != ppppplVar5);
  }
  if ((long ******)local_90 != local_80) {
    free(local_90);
  }
  FUN_0101eb04(&local_c0);
  local_a8 = (long ****)0x0;
  local_128 = &DAT_0130c658;
  local_c0 = (long ****)&PTR_FUN_01396850;
  local_90 = (long *****)local_80;
  local_a0 = 1;
  local_120 = 2;
  local_b0 = 0;
  local_b8 = (long ****)0x0;
  local_88 = (long *****)&DAT_800000000;
  local_98 = (long ****)&local_168;
  FUN_01006598(&local_128,&local_90,0x7c,0xffffffff,1);
  __src = local_90 + ((ulong)local_88 & 0xffffffff) * 2;
  if (local_90 != __src) {
    unaff_x26 = "  Tried \'";
    ppppplVar16 = local_90;
    do {
      pcVar13 = (char *)*ppppplVar16;
      ppppplVar12 = (long *****)ppppplVar16[1];
      FUN_00ff9980((string *)local_d8,pcVar13,ppppplVar12,0,0);
      if ((local_c8 & 1) == 0) {
        std::string::assign((string *)&local_170,(string *)local_d8);
        if (((local_c8 & 1) == 0) &&
           ((allocator *)(local_d8[0] + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
           )) {
          pppplVar14 = local_d8[0] + -1;
          do {
            iVar15 = *(int *)pppplVar14;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pppplVar14,0x10);
            if (bVar3) {
              *(int *)pppplVar14 = iVar15 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar15 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_d8[0] + -3));
          }
        }
        if ((long ******)local_90 != local_80) {
          free(local_90);
        }
        iVar15 = 3;
        FUN_0101eb04(&local_c0);
        goto LAB_00fef78c;
      }
      if ((ulong)(local_b0 - (long)local_a8) < 9) {
        ppppplVar5 = (long *****)FUN_0101f278(&local_c0,unaff_x26,9);
        pppplVar14 = ppppplVar5[3];
      }
      else {
        cVar4 = *(char *)((long)unaff_x26 + 8);
        *local_a8 = *(long ****)unaff_x26;
        *(char *)(local_a8 + 1) = cVar4;
        pppplVar14 = (long ****)((long)local_a8 + 9);
        local_a8 = pppplVar14;
        ppppplVar5 = &local_c0;
      }
      ppppplVar11 = (long *****)((long)ppppplVar5[2] - (long)pppplVar14);
      if (ppppplVar11 < ppppplVar12) {
switchD_00fef72c_default:
        ppppplVar5 = (long *****)FUN_0101f278(ppppplVar5,pcVar13,ppppplVar12);
        pppplVar14 = ppppplVar5[3];
        ppppplVar11 = (long *****)((long)ppppplVar5[2] - (long)pppplVar14);
LAB_00fef05c:
        if (ppppplVar11 < (long *****)0x2) goto LAB_00fef11c;
LAB_00fef064:
        *(undefined2 *)pppplVar14 = 0xa27;
        ppppplVar5[3] = (long ****)((long)ppppplVar5[3] + 2);
      }
      else {
        if (ppppplVar12 == (long *****)0x0) goto LAB_00fef05c;
        memcpy(pppplVar14,pcVar13,(size_t)ppppplVar12);
        pppplVar14 = (long ****)((long)ppppplVar5[3] + (long)ppppplVar12);
        ppppplVar5[3] = pppplVar14;
        if (1 < (ulong)((long)ppppplVar5[2] - (long)pppplVar14)) goto LAB_00fef064;
LAB_00fef11c:
        FUN_0101f278(ppppplVar5,"\'\n",2);
      }
      ppppplVar16 = ppppplVar16 + 2;
    } while (__src != ppppplVar16);
  }
  do {
    if ((long ******)local_90 != local_80) {
      free(local_90);
    }
    FUN_0101eb04(&local_c0);
    local_a8 = (long ****)0x0;
    local_c0 = (long ****)&PTR_FUN_01396850;
    local_90 = (long *****)local_80;
    local_110 = 8;
    local_118 = "xdg-open";
    local_a0 = 1;
    local_b0 = 0;
    local_b8 = (long ****)0x0;
    local_88 = (long *****)&DAT_800000000;
    local_98 = (long ****)&local_168;
    FUN_01006598(&local_118,&local_90,0x7c,0xffffffff,1);
    ppppplVar12 = local_90 + ((ulong)local_88 & 0xffffffff) * 2;
    if (local_90 == ppppplVar12) {
LAB_00ff0268:
      if ((long ******)local_90 != local_80) {
        free(local_90);
      }
      FUN_0101eb04(&local_c0);
      local_160 = (long ****)&DAT_0140e830;
      goto LAB_00ff0290;
    }
    ppppplVar5 = local_90;
    while( true ) {
      pppplVar14 = *ppppplVar5;
      pppplVar17 = ppppplVar5[1];
      FUN_00ff9980((string *)local_d8,pppplVar14,pppplVar17,0,0);
      if ((local_c8 & 1) == 0) break;
      if ((ulong)(local_b0 - (long)local_a8) < 9) {
        ppppplVar16 = (long *****)FUN_0101f278(&local_c0,"  Tried \'",9);
        pppplVar9 = ppppplVar16[3];
      }
      else {
        *local_a8 = (long ***)0x2064656972542020;
        *(char *)(local_a8 + 1) = '\'';
        pppplVar9 = (long ****)((long)local_a8 + 9);
        local_a8 = pppplVar9;
        ppppplVar16 = &local_c0;
      }
      pppplVar8 = (long ****)((long)ppppplVar16[2] - (long)pppplVar9);
      if (pppplVar8 < pppplVar17) {
        ppppplVar16 = (long *****)FUN_0101f278(ppppplVar16,pppplVar14,pppplVar17);
        pppplVar9 = ppppplVar16[3];
        pppplVar8 = (long ****)((long)ppppplVar16[2] - (long)pppplVar9);
LAB_00fef84c:
        if (pppplVar8 < (long ****)0x2) goto LAB_00fef914;
LAB_00fef854:
        *(undefined2 *)pppplVar9 = 0xa27;
        ppppplVar16[3] = (long ****)((long)ppppplVar16[3] + 2);
      }
      else {
        if (pppplVar17 == (long ****)0x0) goto LAB_00fef84c;
        memcpy(pppplVar9,pppplVar14,(size_t)pppplVar17);
        pppplVar9 = (long ****)((long)ppppplVar16[3] + (long)pppplVar17);
        ppppplVar16[3] = pppplVar9;
        if (1 < (ulong)((long)ppppplVar16[2] - (long)pppplVar9)) goto LAB_00fef854;
LAB_00fef914:
        FUN_0101f278(ppppplVar16,"\'\n",2);
      }
      ppppplVar5 = ppppplVar5 + 2;
      if (ppppplVar12 == ppppplVar5) goto LAB_00ff0268;
    }
    std::string::assign((string *)&local_170,(string *)local_d8);
    if (((local_c8 & 1) == 0) &&
       (local_d8[0] + -3 != (long ****)&std::string::_Rep::_S_empty_rep_storage)) {
      FUN_00fee0f0(local_d8[0] + -3,&local_e8);
    }
    if ((long ******)local_90 != local_80) {
      free(local_90);
    }
    iVar15 = 2;
    FUN_0101eb04(&local_c0);
LAB_00fef78c:
    local_160 = (long ****)&DAT_0140e830;
    switch(param_4) {
    case 0:
      goto switchD_00fef994_caseD_0;
    case 1:
      local_100 = 3;
      local_108 = "fdp";
      goto LAB_00fefa6c;
    case 2:
      local_100 = 5;
      local_108 = "neato";
      goto LAB_00fefa6c;
    case 3:
      local_100 = 5;
      local_108 = "twopi";
      goto LAB_00fefa6c;
    case 4:
      local_100 = 5;
      local_108 = "circo";
      goto LAB_00fefa6c;
    }
  } while( true );
switchD_00fef994_caseD_0:
  local_100 = 3;
  local_108 = "dot";
LAB_00fefa6c:
  local_c0 = (long ****)&PTR_FUN_01396850;
  local_90 = (long *****)local_80;
  local_a0 = 1;
  local_a8 = (long ****)0x0;
  local_b0 = 0;
  local_b8 = (long ****)0x0;
  local_88 = (long *****)0x800000000;
  local_98 = (long ****)&local_168;
  FUN_01006598(&local_108,&local_90,0x7c,0xffffffff,1);
  ppppplVar12 = local_90 + ((ulong)local_88 & 0xffffffff) * 2;
  if (local_90 != ppppplVar12) {
    ppppplVar5 = local_90;
    do {
      pppplVar14 = *ppppplVar5;
      pppplVar17 = ppppplVar5[1];
      FUN_00ff9980((string *)local_d8,pppplVar14,pppplVar17,0,0);
      if ((local_c8 & 1) == 0) {
        std::string::assign((string *)&local_160,(string *)local_d8);
        if (((local_c8 & 1) == 0) &&
           ((allocator *)(local_d8[0] + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
           )) {
          pppplVar14 = local_d8[0] + -1;
          do {
            iVar1 = *(int *)pppplVar14;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pppplVar14,0x10);
            if (bVar3) {
              *(int *)pppplVar14 = iVar1 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_d8[0] + -3));
          }
        }
        if ((long ******)local_90 != local_80) {
          free(local_90);
        }
        FUN_0101eb04(&local_c0);
        goto LAB_00fefca8;
      }
      if ((ulong)(local_b0 - (long)local_a8) < 9) {
        ppppplVar16 = (long *****)FUN_0101f278(&local_c0,"  Tried \'",9);
        pppplVar9 = ppppplVar16[3];
      }
      else {
        *local_a8 = (long ***)0x2064656972542020;
        *(char *)(local_a8 + 1) = '\'';
        pppplVar9 = (long ****)((long)local_a8 + 9);
        local_a8 = pppplVar9;
        ppppplVar16 = &local_c0;
      }
      pppplVar8 = (long ****)((long)ppppplVar16[2] - (long)pppplVar9);
      if (pppplVar8 < pppplVar17) {
        ppppplVar16 = (long *****)FUN_0101f278(ppppplVar16,pppplVar14,pppplVar17);
        pppplVar9 = ppppplVar16[3];
        pppplVar8 = (long ****)((long)ppppplVar16[2] - (long)pppplVar9);
LAB_00fefaf8:
        if (pppplVar8 < (long ****)0x2) goto LAB_00fefbc0;
LAB_00fefb00:
        *(undefined2 *)pppplVar9 = 0xa27;
        ppppplVar16[3] = (long ****)((long)ppppplVar16[3] + 2);
      }
      else {
        if (pppplVar17 == (long ****)0x0) goto LAB_00fefaf8;
        memcpy(pppplVar9,pppplVar14,(size_t)pppplVar17);
        pppplVar9 = (long ****)((long)ppppplVar16[3] + (long)pppplVar17);
        ppppplVar16[3] = pppplVar9;
        if (1 < (ulong)((long)ppppplVar16[2] - (long)pppplVar9)) goto LAB_00fefb00;
LAB_00fefbc0:
        FUN_0101f278(ppppplVar16,"\'\n",2);
      }
      ppppplVar5 = ppppplVar5 + 2;
    } while (ppppplVar12 != ppppplVar5);
  }
  if ((long ******)local_90 != local_80) {
    free(local_90);
  }
  FUN_0101eb04(&local_c0);
  local_a8 = (long ****)0x0;
  local_f8 = "dot|fdp|neato|twopi|circo";
  local_c0 = (long ****)&PTR_FUN_01396850;
  local_90 = (long *****)local_80;
  local_a0 = 1;
  local_f0 = 0x19;
  local_b0 = 0;
  local_b8 = (long ****)0x0;
  local_88 = (long *****)0x800000000;
  local_98 = (long ****)&local_168;
  FUN_01006598(&local_f8,&local_90,0x7c,0xffffffff,1);
  ppppplVar12 = local_90 + ((ulong)local_88 & 0xffffffff) * 2;
  if (local_90 == ppppplVar12) {
    bVar3 = false;
  }
  else {
    ppppplVar5 = local_90;
    do {
      pppplVar14 = *ppppplVar5;
      pppplVar17 = ppppplVar5[1];
      FUN_00ff9980((string *)local_d8,pppplVar14,pppplVar17,0,0);
      if ((local_c8 & 1) == 0) {
        std::string::assign((string *)&local_160,(string *)local_d8);
        if (((local_c8 & 1) == 0) &&
           (local_d8[0] + -3 != (long ****)&std::string::_Rep::_S_empty_rep_storage)) {
          FUN_00fee0f0(local_d8[0] + -3,&local_e8);
        }
        bVar3 = true;
        goto LAB_00ff0820;
      }
      if ((ulong)(local_b0 - (long)local_a8) < 9) {
        ppppplVar16 = (long *****)FUN_0101f278(&local_c0,"  Tried \'",9);
        pppplVar9 = ppppplVar16[3];
      }
      else {
        *local_a8 = (long ***)0x2064656972542020;
        *(char *)(local_a8 + 1) = '\'';
        pppplVar9 = (long ****)((long)local_a8 + 9);
        local_a8 = pppplVar9;
        ppppplVar16 = &local_c0;
      }
      pppplVar8 = (long ****)((long)ppppplVar16[2] - (long)pppplVar9);
      if (pppplVar8 < pppplVar17) {
        ppppplVar16 = (long *****)FUN_0101f278(ppppplVar16,pppplVar14,pppplVar17);
        pppplVar9 = ppppplVar16[3];
        pppplVar8 = (long ****)((long)ppppplVar16[2] - (long)pppplVar9);
      }
      else if (pppplVar17 != (long ****)0x0) {
        memcpy(pppplVar9,pppplVar14,(size_t)pppplVar17);
        pppplVar9 = (long ****)((long)ppppplVar16[3] + (long)pppplVar17);
        ppppplVar16[3] = pppplVar9;
        pppplVar8 = (long ****)((long)ppppplVar16[2] - (long)pppplVar9);
      }
      if (pppplVar8 < (long ****)0x2) {
        FUN_0101f278(ppppplVar16,"\'\n",2);
      }
      else {
        *(undefined2 *)pppplVar9 = 0xa27;
        ppppplVar16[3] = (long ****)((long)ppppplVar16[3] + 2);
      }
      ppppplVar5 = ppppplVar5 + 2;
    } while (ppppplVar12 != ppppplVar5);
    bVar3 = false;
  }
LAB_00ff0820:
  if ((long ******)local_90 != local_80) {
    free(local_90);
  }
  FUN_0101eb04(&local_c0);
  if (!bVar3) {
LAB_00ff0290:
    local_e8 = "dotty";
    local_c0 = (long ****)&PTR_FUN_01396850;
    local_90 = (long *****)local_80;
    local_a0 = 1;
    local_e0 = 5;
    local_a8 = (long ****)0x0;
    local_b0 = 0;
    local_b8 = (long ****)0x0;
    local_88 = (long *****)&DAT_800000000;
    local_98 = (long ****)&local_168;
    FUN_01006598(&local_e8,&local_90,0x7c,0xffffffff,1);
    ppppplVar12 = local_90 + ((ulong)local_88 & 0xffffffff) * 2;
    if (local_90 != ppppplVar12) {
      ppppplVar5 = local_90;
      do {
        pppplVar14 = *ppppplVar5;
        pppplVar17 = ppppplVar5[1];
        FUN_00ff9980((string *)local_d8,pppplVar14,pppplVar17,0,0);
        if ((local_c8 & 1) == 0) {
          std::string::assign((string *)&local_170,(string *)local_d8);
          if (((local_c8 & 1) == 0) &&
             ((allocator *)(local_d8[0] + -3) !=
              (allocator *)&std::string::_Rep::_S_empty_rep_storage)) {
            pppplVar14 = local_d8[0] + -1;
            do {
              iVar15 = *(int *)pppplVar14;
              cVar4 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pppplVar14,0x10);
              if (bVar3) {
                *(int *)pppplVar14 = iVar15 + -1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if (iVar15 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_d8[0] + -3));
            }
          }
          if ((long ******)local_90 != local_80) {
            free(local_90);
          }
          FUN_0101eb04(&local_c0);
          local_90 = (long *****)0x0;
          local_88 = (long *****)0x0;
          local_80[0] = (long *****)0x0;
          local_c0 = local_170;
          local_b8 = (long ****)local_170[-3];
          FUN_00fee994(&local_90,&local_c0);
          local_c0 = local_180;
          local_b8 = (long ****)local_180[-3];
          if (local_88 == local_80[0]) {
            FUN_00fee994(&local_90,&local_c0);
          }
          else {
            if (local_88 != (long *****)0x0) {
              *local_88 = local_180;
              local_88[1] = local_b8;
            }
            local_88 = local_88 + 2;
          }
          lVar6 = FUN_010210a8();
          if ((ulong)(*(long *)(lVar6 + 0x10) - (long)*(char **)(lVar6 + 0x18)) < 0x1b) {
            FUN_0101f278(lVar6,"Running \'dotty\' program... ",0x1b);
          }
          else {
            builtin_strncpy(*(char **)(lVar6 + 0x18),"Running \'dotty\' program... ",0x1b);
            *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 0x1b;
          }
          cVar4 = FUN_00fee138(local_170,local_170[-3],&local_90,local_180,local_180[-3],param_3,
                               &local_178);
          if (local_90 != (long *****)0x0) {
            operator_delete(local_90);
          }
          goto LAB_00feff34;
        }
        if ((ulong)(local_b0 - (long)local_a8) < 9) {
          ppppplVar16 = (long *****)FUN_0101f278(&local_c0,"  Tried \'",9);
          pppplVar9 = ppppplVar16[3];
        }
        else {
          *local_a8 = (long ***)0x2064656972542020;
          *(char *)(local_a8 + 1) = '\'';
          pppplVar9 = (long ****)((long)local_a8 + 9);
          local_a8 = pppplVar9;
          ppppplVar16 = &local_c0;
        }
        pppplVar8 = (long ****)((long)ppppplVar16[2] - (long)pppplVar9);
        if (pppplVar8 < pppplVar17) {
          ppppplVar16 = (long *****)FUN_0101f278(ppppplVar16,pppplVar14,pppplVar17);
          pppplVar9 = ppppplVar16[3];
          pppplVar8 = (long ****)((long)ppppplVar16[2] - (long)pppplVar9);
LAB_00ff0328:
          if (pppplVar8 < (long ****)0x2) goto LAB_00ff03e8;
LAB_00ff0330:
          *(undefined2 *)pppplVar9 = 0xa27;
          ppppplVar16[3] = (long ****)((long)ppppplVar16[3] + 2);
        }
        else {
          if (pppplVar17 == (long ****)0x0) goto LAB_00ff0328;
          memcpy(pppplVar9,pppplVar14,(size_t)pppplVar17);
          pppplVar9 = (long ****)((long)ppppplVar16[3] + (long)pppplVar17);
          ppppplVar16[3] = pppplVar9;
          if (1 < (ulong)((long)ppppplVar16[2] - (long)pppplVar9)) goto LAB_00ff0330;
LAB_00ff03e8:
          FUN_0101f278(ppppplVar16,"\'\n",2);
        }
        ppppplVar5 = ppppplVar5 + 2;
      } while (ppppplVar12 != ppppplVar5);
    }
    if ((long ******)local_90 != local_80) {
      free(local_90);
    }
    FUN_0101eb04(&local_c0);
    lVar6 = FUN_010210a8();
    if ((ulong)(*(long *)(lVar6 + 0x10) - (long)*(char **)(lVar6 + 0x18)) < 0x34) {
      FUN_0101f278(lVar6,"Error: Couldn\'t find a usable graph viewer program:\n",0x34);
    }
    else {
      builtin_strncpy(*(char **)(lVar6 + 0x18),
                      "Error: Couldn\'t find a usable graph viewer program:\n",0x34);
      *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 0x34;
    }
    uVar7 = FUN_010210a8();
    lVar6 = FUN_0101f278(uVar7,local_168,local_168[-3]);
    if (*(char **)(lVar6 + 0x18) == *(char **)(lVar6 + 0x10)) {
      cVar4 = '\x01';
      FUN_0101f278(lVar6,"\n",1);
    }
    else {
      cVar4 = '\x01';
      **(char **)(lVar6 + 0x18) = '\n';
      *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 1;
    }
    goto LAB_00feff34;
  }
LAB_00fefca8:
  std::string::string((string *)local_d8,(string *)&local_180);
  std::string::append((string *)local_d8,".ps",3);
  local_90 = (long *****)0x0;
  local_88 = (long *****)0x0;
  local_80[0] = (long *****)0x0;
  local_c0 = local_160;
  local_b8 = (long ****)local_160[-3];
  FUN_00fee994(&local_90,&local_c0);
  local_b8 = (long ****)0x4;
  local_c0 = (long ****)&DAT_0130c680;
  if (local_88 == local_80[0]) {
    FUN_00fee994(&local_90,&local_c0);
  }
  else {
    if (local_88 != (long *****)0x0) {
      *local_88 = (long ****)&DAT_0130c680;
      local_88[1] = (long ****)0x4;
    }
    local_88 = local_88 + 2;
  }
  local_b8 = (long ****)0x12;
  local_c0 = (long ****)0x130c688;
  if (local_80[0] == local_88) {
    FUN_00fee994(&local_90,&local_c0);
  }
  else {
    if (local_88 != (long *****)0x0) {
      *local_88 = (long ****)"-Nfontname=Courier";
      local_88[1] = (long ****)0x12;
    }
    local_88 = local_88 + 2;
  }
  local_b8 = (long ****)0xd;
  local_c0 = (long ****)0x130c6a0;
  if (local_80[0] == local_88) {
    FUN_00fee994(&local_90,&local_c0);
  }
  else {
    if (local_88 != (long *****)0x0) {
      *local_88 = (long ****)"-Gsize=7.5,10";
      local_88[1] = (long ****)0xd;
    }
    local_88 = local_88 + 2;
  }
  local_c0 = local_180;
  local_b8 = (long ****)local_180[-3];
  if (local_80[0] == local_88) {
    FUN_00fee994(&local_90,&local_c0);
  }
  else {
    if (local_88 != (long *****)0x0) {
      *local_88 = local_180;
      local_88[1] = local_b8;
    }
    local_88 = local_88 + 2;
  }
  local_b8 = (long ****)0x2;
  local_c0 = (long ****)&DAT_0130c6b0;
  if (local_80[0] == local_88) {
    FUN_00fee994(&local_90,&local_c0);
  }
  else {
    if (local_88 != (long *****)0x0) {
      *local_88 = (long ****)&DAT_0130c6b0;
      local_88[1] = (long ****)0x2;
    }
    local_88 = local_88 + 2;
  }
  local_c0 = local_d8[0];
  local_b8 = (long ****)local_d8[0][-3];
  if (local_80[0] == local_88) {
    FUN_00fee994(&local_90,&local_c0);
  }
  else {
    if (local_88 != (long *****)0x0) {
      *local_88 = local_d8[0];
      local_88[1] = local_b8;
    }
    local_88 = local_88 + 2;
  }
  lVar6 = FUN_010210a8();
  if ((ulong)(*(long *)(lVar6 + 0x10) - (long)*(char **)(lVar6 + 0x18)) < 9) {
    lVar6 = FUN_0101f278(lVar6,"Running \'",9);
  }
  else {
    builtin_strncpy(*(char **)(lVar6 + 0x18),"Running \'",9);
    *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 9;
  }
  lVar6 = FUN_0101f278(lVar6,local_160,local_160[-3]);
  if ((ulong)(*(long *)(lVar6 + 0x10) - (long)*(char **)(lVar6 + 0x18)) < 0xd) {
    FUN_0101f278(lVar6,"\' program... ",0xd);
  }
  else {
    builtin_strncpy(*(char **)(lVar6 + 0x18),"\' program... ",0xd);
    *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 0xd;
  }
  cVar4 = FUN_00fee138(local_160,local_160[-3],&local_90,local_180,local_180[-3],1,
                       (string *)&local_178);
  if (cVar4 == '\0') {
    local_88 = local_90;
    local_c0 = local_170;
    local_b8 = (long ****)local_170[-3];
    if (local_90 == local_80[0]) {
      FUN_00fee994(&local_90,&local_c0);
    }
    else {
      if (local_90 != (long *****)0x0) {
        *local_90 = local_170;
        local_90[1] = local_b8;
      }
      local_88 = local_90 + 2;
    }
    if (iVar15 == 2) {
      local_c0 = local_d8[0];
      local_b8 = (long ****)local_d8[0][-3];
      if (local_88 == local_80[0]) {
        FUN_00fee994(&local_90,&local_c0);
        param_3 = 0;
      }
      else {
        if (local_88 != (long *****)0x0) {
          *local_88 = local_d8[0];
          local_88[1] = local_b8;
        }
        local_88 = local_88 + 2;
        param_3 = 0;
      }
    }
    else {
      if (iVar15 == 3) {
        local_b8 = (long ****)0x9;
        local_c0 = (long ****)0x130c6d0;
        if (local_88 == local_80[0]) goto LAB_00ff0740;
LAB_00ff0690:
        if (local_88 != (long *****)0x0) {
          *local_88 = local_c0;
          local_88[1] = local_b8;
        }
        local_88 = local_88 + 2;
      }
      else {
        local_b8 = (long ****)0x2;
        local_c0 = (long ****)&DAT_0130c6c8;
        if (local_88 != local_80[0]) goto LAB_00ff0690;
LAB_00ff0740:
        FUN_00fee994(&local_90,&local_c0);
      }
      local_c0 = local_d8[0];
      local_b8 = (long ****)local_d8[0][-3];
      if (local_80[0] == local_88) {
        FUN_00fee994(&local_90,&local_c0);
      }
      else {
        if (local_88 != (long *****)0x0) {
          *local_88 = local_d8[0];
          local_88[1] = local_b8;
        }
        local_88 = local_88 + 2;
      }
    }
    std::string::_M_mutate((string *)&local_178,0,(ulong)local_178[-3],0);
    cVar4 = FUN_00fee138(local_170,local_170[-3],&local_90,local_d8[0],local_d8[0][-3],param_3,
                         (string *)&local_178);
  }
  if (local_90 != (long *****)0x0) {
    operator_delete(local_90);
  }
  if ((allocator *)(local_d8[0] + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    pppplVar14 = local_d8[0] + -1;
    do {
      iVar15 = *(int *)pppplVar14;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pppplVar14,0x10);
      if (bVar3) {
        *(int *)pppplVar14 = iVar15 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar15 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_d8[0] + -3));
    }
  }
LAB_00feff34:
  if ((allocator *)(local_160 + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    pppplVar14 = local_160 + -1;
    do {
      iVar15 = *(int *)pppplVar14;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pppplVar14,0x10);
      if (bVar3) {
        *(int *)pppplVar14 = iVar15 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar15 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_160 + -3));
    }
  }
LAB_00fef298:
  if ((allocator *)(local_168 + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    pppplVar14 = local_168 + -1;
    do {
      iVar15 = *(int *)pppplVar14;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pppplVar14,0x10);
      if (bVar3) {
        *(int *)pppplVar14 = iVar15 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar15 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_168 + -3));
    }
  }
  if ((allocator *)(local_170 + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    pppplVar14 = local_170 + -1;
    do {
      iVar15 = *(int *)pppplVar14;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pppplVar14,0x10);
      if (bVar3) {
        *(int *)pppplVar14 = iVar15 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar15 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_170 + -3));
    }
  }
  if ((allocator *)(local_178 + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    pppplVar14 = local_178 + -1;
    do {
      iVar15 = *(int *)pppplVar14;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pppplVar14,0x10);
      if (bVar3) {
        *(int *)pppplVar14 = iVar15 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar15 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_178 + -3));
    }
  }
  if ((allocator *)(local_180 + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    pppplVar14 = local_180 + -1;
    do {
      iVar15 = *(int *)pppplVar14;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pppplVar14,0x10);
      if (bVar3) {
        *(int *)pppplVar14 = iVar15 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar15 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_180 + -3));
    }
  }
  return cVar4;
}

