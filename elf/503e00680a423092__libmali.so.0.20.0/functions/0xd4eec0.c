// 功能：功能未能确认；可见对 func_0x00d53340、std::string::string 的调用。
// rea decompile_all
// name: FUN_00d4eec0
// address: 0xd4eec0
// body: available
// range: 0xd4eec0-0xd4f103 inclusive
// range: 0xd4f160-0xd4f90b inclusive
// range: 0xd4f914-0xd4f92b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d4eec0(undefined8 *param_1,ulong param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  code *pcVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  ulong uVar16;
  int iVar17;
  undefined **ppuVar18;
  long lVar19;
  long *plVar20;
  ulong unaff_x23;
  undefined *puVar21;
  ulong unaff_x25;
  long lVar22;
  undefined1 auVar23 [16];
  string *psStack_d0;
  undefined4 auStack_a0 [2];
  undefined1 *local_98;
  undefined1 *puStack_90;
  long local_88;
  undefined **ppuStack_80;
  undefined **ppuStack_78;
  char *pcStack_70;
  double dStack_68;
  undefined **ppuStack_60;
  long lStack_58;
  undefined8 uStack_50;
  long lStack_48;
  undefined4 uStack_40;
  undefined1 **ppuStack_38;
  undefined **local_30;
  long local_28;
  undefined8 local_20;
  long local_18;
  int local_10;
  undefined ***local_8;
  
  iVar2 = DAT_013f4900;
  plVar20 = *(long **)param_1[1];
  local_98 = &DAT_0140e830;
  if (DAT_013f4900 != 0) {
    ppuVar18 = (undefined **)param_1[3];
    if (ppuVar18 == (undefined **)0x0) {
      lVar10 = *plVar20;
      if (lVar10 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xd4f92c);
        (*pcVar5)();
      }
      lVar15 = *(long *)(lVar10 + 0x70) + 0x48;
      lVar22 = *(long *)(*(long *)(lVar10 + 0x70) + 0x50);
      if (lVar22 != lVar15) {
        if (lVar22 == 0) goto LAB_00d4efb8;
LAB_00d4ef54:
        lVar19 = lVar22 + -0x18;
        if (lVar10 == 0) goto LAB_00d4efc0;
        do {
          local_88 = lVar19;
          cVar6 = FUN_00d4c87c(lVar10 + 0x90,&local_88,&local_30);
          uVar7 = 0xffffffff;
          if (cVar6 != '\0') {
            uVar7 = *(undefined4 *)(local_30 + 1);
          }
          local_30 = (undefined **)CONCAT44(local_30._4_4_,uVar7);
          ppuVar18 = (undefined **)FUN_00d53074(lVar10,&local_30);
          if (ppuVar18 <= (undefined **)param_1[3]) {
            ppuVar18 = (undefined **)param_1[3];
          }
          param_1[3] = ppuVar18;
          lVar22 = *(long *)(lVar22 + 8);
          while( true ) {
            if (lVar22 == lVar15) goto LAB_00d4efe0;
            lVar10 = *plVar20;
            if (lVar22 != 0) goto LAB_00d4ef54;
LAB_00d4efb8:
            lVar19 = 0;
            if (lVar10 != 0) break;
LAB_00d4efc0:
            ppuVar18 = (undefined **)param_1[3];
            param_1[3] = ppuVar18;
            lVar22 = *(long *)(lVar22 + 8);
          }
        } while( true );
      }
LAB_00d4efe8:
      uVar11 = FUN_00d4c204(lVar10,param_2);
      ppuVar18 = (undefined **)param_1[3];
    }
    else {
LAB_00d4efe0:
      lVar10 = *plVar20;
      if (lVar10 != 0) goto LAB_00d4efe8;
      uVar11 = 0;
    }
    local_30 = ppuVar18;
    uVar7 = FUN_00fe35e4(iVar2,100);
    uVar12 = FUN_00fe340c(&local_30,uVar7);
    if (uVar12 <= uVar11) {
      local_18 = 0;
      local_10 = 1;
      local_30 = &PTR_FUN_01396850;
      local_8 = (undefined ***)&local_98;
      local_20 = 0;
      local_28 = 0;
      FUN_005debd0(&local_30,"color=\"red\"");
      if (local_18 != local_28) {
        FUN_0101f120(&local_30);
      }
      FUN_0101eb04(&local_30);
    }
  }
  uVar13 = FUN_005debd0(*param_1,"\tNode");
  uVar13 = FUN_0101f0d8(uVar13,param_2);
  FUN_005debd0(uVar13," [shape=record,");
  if (*(long *)(local_98 + -0x18) != 0) {
    uVar13 = FUN_0101f278(*param_1);
    FUN_005debd0(uVar13,&DAT_011b5b90);
  }
  FUN_005debd0(*param_1,"label=\"{");
  uVar7 = DAT_013f46a8;
  uVar13 = *param_1;
  plVar20 = *(long **)param_1[1];
  if (DAT_013f4a80 == 1) {
    local_8 = &ppuStack_78;
    local_10 = DAT_013f4a80;
    local_30 = &PTR_FUN_01396850;
    ppuStack_78 = (undefined **)&DAT_0140e830;
    local_18 = 0;
    local_20 = 0;
    local_28 = 0;
    auVar23 = FUN_00f0c9c8(param_2);
    uVar14 = FUN_0069f48c((allocator *)&local_30,auVar23._0_8_,auVar23._8_8_);
    FUN_005debd0(uVar14,&DAT_01293da8);
switchD_00d4f100_caseD_3:
    FUN_00d4c094(&ppuStack_60,plVar20,param_2);
    if ((char)lStack_58 == '\0') {
      FUN_005debd0((allocator *)&local_30,"Unknown");
    }
    else {
      FUN_0101f034((allocator *)&local_30,ppuStack_60);
    }
  }
  else {
    local_18 = 0;
    local_8 = &ppuStack_78;
    local_30 = &PTR_FUN_01396850;
    local_10 = 1;
    ppuStack_78 = (undefined **)&DAT_0140e830;
    local_20 = 0;
    local_28 = 0;
    auVar23 = FUN_00f0c9c8(param_2);
    uVar14 = FUN_0069f48c((allocator *)&local_30,auVar23._0_8_,auVar23._8_8_);
    FUN_005debd0(uVar14,&DAT_01293da8);
    switch(uVar7) {
    case 1:
      lVar10 = *plVar20;
      if (lVar10 != 0) {
        uVar7 = FUN_00d4c808(lVar10 + 0x90,param_2);
        ppuStack_60 = (undefined **)CONCAT44(ppuStack_60._4_4_,uVar7);
        func_0x00d53340(lVar10,(allocator *)&local_30);
        break;
      }
    default:
      break;
    case 2:
      if (*plVar20 == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = FUN_00d4c204(*plVar20,param_2);
      }
      FUN_0101f034((allocator *)&local_30,uVar14);
      break;
    case 3:
      goto switchD_00d4f100_caseD_3;
    }
  }
  psStack_d0 = (string *)&ppuStack_60;
  FUN_0101eb04((allocator *)&local_30);
  FUN_00fee424((allocator *)&local_30,(string *)&ppuStack_78);
  FUN_0101f278(uVar13,local_30,local_30[-3]);
  if (local_30 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
    FUN_00d4b3f0(local_30 + -3,psStack_d0);
  }
  if (ppuStack_78 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
    FUN_00d4b3f0(ppuStack_78 + -3,(allocator *)&local_30);
  }
  std::string::string((string *)&ppuStack_78,"",(allocator *)&local_30);
  if (ppuStack_78[-3] != (undefined *)0x0) {
    uVar13 = FUN_005debd0(*param_1,"|");
    FUN_00fee424((allocator *)&local_30,(string *)&ppuStack_78);
    FUN_0101f278(uVar13,local_30,local_30[-3]);
    if (local_30 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
      FUN_00d4b3f0(local_30 + -3,psStack_d0);
    }
  }
  std::string::string(psStack_d0,"",(allocator *)&local_30);
  if (ppuStack_60[-3] != (undefined *)0x0) {
    uVar13 = FUN_005debd0(*param_1,"|");
    FUN_00fee424((allocator *)&local_30,psStack_d0);
    FUN_0101f278(uVar13,local_30,local_30[-3]);
    if (local_30 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
      FUN_00d4b3f0(local_30 + -3,&ppuStack_80);
    }
  }
  if (ppuStack_60 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
    FUN_00d4b3f0(ppuStack_60 + -3,(allocator *)&local_30);
  }
  if (ppuStack_78 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
    FUN_00d4b3f0(ppuStack_78 + -3,(allocator *)&local_30);
  }
  ppuStack_60 = &PTR_FUN_01396850;
  puStack_90 = &DAT_0140e830;
  ppuStack_38 = &puStack_90;
  lStack_48 = 0;
  uStack_40 = 1;
  uStack_50 = 0;
  lStack_58 = 0;
  cVar6 = func_0x00d4e918(param_1,psStack_d0,param_2);
  if (cVar6 != '\0') {
    FUN_005debd0(*param_1,"|");
    uVar13 = FUN_005debd0(*param_1,"{");
    if (lStack_58 != lStack_48) {
      FUN_0101f120(psStack_d0);
    }
    uVar13 = FUN_0101f278(uVar13,*ppuStack_38,*(undefined8 *)(*ppuStack_38 + -0x18));
    FUN_005debd0(uVar13,&DAT_011b5b88);
  }
  FUN_005debd0(*param_1,"}\"];\n");
  lVar10 = FUN_00e7d0bc(param_2);
  if ((lVar10 != 0) && (uVar8 = FUN_00ecef9c(), uVar8 != 0)) {
    uVar11 = 0;
    do {
      FUN_00ecf01c(lVar10,uVar11);
      lVar15 = FUN_00ecf01c(lVar10,uVar11);
      if (lVar15 != 0) {
        std::string::string((string *)&local_30,"",(allocator *)&ppuStack_78);
        puVar21 = local_30[-3];
        if (local_30 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
          FUN_00d4b3f0(local_30 + -3,(string *)&ppuStack_78);
        }
        iVar4 = DAT_013f4900;
        iVar2 = (int)uVar11;
        if (puVar21 == (undefined *)0x0) {
          iVar2 = -1;
        }
        plVar20 = *(long **)param_1[1];
        lVar22 = *plVar20;
        if (lVar22 == 0) {
          ppuStack_80 = (undefined **)&DAT_0140e830;
        }
        else {
          lVar22 = *(long *)(lVar22 + 0x60);
          ppuStack_80 = (undefined **)&DAT_0140e830;
          unaff_x25 = unaff_x25 & 0xffffffff00000000 | uVar11;
          if (lVar22 != 0) {
            uVar9 = FUN_00d5a39c(lVar22,param_2,lVar10,unaff_x25);
            local_8 = &ppuStack_80;
            local_30 = &PTR_FUN_01396850;
            dStack_68 = (double)uVar9 * 100.0 * 4.656612873077393e-10;
            local_10 = 1;
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            pcStack_70 = "label=\"%.1f%%\"";
            ppuStack_78 = &PTR_LAB_013a6810;
            FUN_0101f9e0((allocator *)&local_30,(string *)&ppuStack_78);
            if (iVar4 != 0) {
              lVar22 = *plVar20;
              if (lVar22 == 0) {
                ppuStack_78 = (undefined **)0x0;
              }
              else {
                uVar7 = 0xffffffff;
                lVar19 = *(long *)(lVar22 + 0x90);
                if (*(int *)(lVar22 + 0xa0) != 0) {
                  uVar1 = *(int *)(lVar22 + 0xa0) - 1;
                  uVar12 = (ulong)(((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar1);
                  lVar3 = uVar12 * 0x10;
                  if (param_2 == *(ulong *)(lVar19 + lVar3)) {
LAB_00d4f42c:
                    uVar7 = *(undefined4 *)(lVar19 + lVar3 + 8);
                  }
                  else if (*(ulong *)(lVar19 + lVar3) != 0xfffffffffffffff8) {
                    iVar17 = 1;
                    do {
                      uVar12 = (ulong)((int)uVar12 + iVar17 & uVar1);
                      iVar17 = iVar17 + 1;
                      lVar3 = uVar12 * 0x10;
                      if (param_2 == *(ulong *)(lVar19 + lVar3)) goto LAB_00d4f42c;
                    } while (*(ulong *)(lVar19 + lVar3) != 0xfffffffffffffff8);
                    uVar7 = 0xffffffff;
                  }
                }
                ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,uVar7);
                ppuStack_78 = (undefined **)FUN_00d53074(lVar22,(string *)&ppuStack_78);
              }
              uVar12 = FUN_00fe340c((string *)&ppuStack_78,uVar9);
              ppuStack_78 = (undefined **)param_1[3];
              FUN_00fe35c0(auStack_a0,iVar4,100);
              uVar16 = FUN_00fe340c((string *)&ppuStack_78,auStack_a0[0]);
              if (uVar16 <= uVar12) {
                FUN_005debd0((allocator *)&local_30,",color=\"red\"");
              }
            }
            if (local_18 != local_28) {
              FUN_0101f120((allocator *)&local_30);
            }
            FUN_0101eb04((allocator *)&local_30);
          }
        }
        if (iVar2 < 0x41) {
          uVar13 = FUN_005debd0(*param_1,"\tNode");
          FUN_0101f0d8(uVar13,param_2);
          if (iVar2 != -1) {
            uVar13 = FUN_005debd0(*param_1,&DAT_01213e40);
            FUN_0101f054(uVar13,(long)iVar2);
          }
          uVar13 = FUN_005debd0(*param_1," -> Node");
          FUN_0101f0d8(uVar13,lVar15);
          if (ppuStack_80[-3] != (undefined *)0x0) {
            uVar13 = FUN_005debd0(*param_1,"[");
            uVar13 = FUN_0101f278(uVar13,ppuStack_80,ppuStack_80[-3]);
            FUN_005debd0(uVar13,"]");
          }
          FUN_005debd0(*param_1,";\n");
        }
        if (ppuStack_80 + -3 != (undefined **)&std::string::_Rep::_S_empty_rep_storage) {
          FUN_00d4b3f0(ppuStack_80 + -3,(allocator *)&local_30);
        }
      }
      uVar9 = (int)uVar11 + 1;
      uVar11 = (ulong)uVar9;
    } while ((uVar9 != 0x40) && (uVar9 != uVar8));
    while (uVar8 != uVar9) {
      unaff_x23 = unaff_x23 & 0xffffffff00000000 | uVar11;
      uVar9 = (int)uVar11 + 1;
      FUN_00ecf01c(lVar10,uVar11);
      FUN_00d4eb78(param_1,param_2,0x40,lVar10,unaff_x23);
      uVar11 = (ulong)uVar9;
    }
  }
  FUN_0101eb04(psStack_d0);
  if ((undefined8 *)(puStack_90 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00d4b3f0(puStack_90 + -0x18,(allocator *)&local_30);
  }
  if ((undefined8 *)(local_98 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_00d4b3f0(local_98 + -0x18,(allocator *)&local_30);
  }
  return;
}

