// 功能：功能未能确认；可见对 memcmp、std::string::swap 的调用。
// rea decompile_all
// name: FUN_00d2c74c
// address: 0xd2c74c
// body: available
// range: 0xd2c74c-0xd2d2a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d2d1e4) */
/* WARNING: Removing unreachable block (ram,0x00d2d274) */
/* WARNING: Removing unreachable block (ram,0x00d2d294) */
/* WARNING: Removing unreachable block (ram,0x00d2cf90) */
/* WARNING: Removing unreachable block (ram,0x00d2cfb0) */
/* WARNING: Removing unreachable block (ram,0x00d2cf78) */
/* WARNING: Removing unreachable block (ram,0x00d2cfa0) */
/* WARNING: Removing unreachable block (ram,0x00d2d264) */
/* WARNING: Removing unreachable block (ram,0x00d2d1c4) */
/* WARNING: Removing unreachable block (ram,0x00d2d1d4) */
/* WARNING: Removing unreachable block (ram,0x00d2cea8) */
/* WARNING: Removing unreachable block (ram,0x00d2d284) */

undefined8
FUN_00d2c74c(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
            _List_node_base *param_5)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  void *__s1;
  undefined8 uVar9;
  undefined8 *puVar10;
  _List_node_base *p_Var11;
  allocator *paVar12;
  undefined8 *puVar13;
  string *psVar14;
  int *piVar15;
  char *pcVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  char *local_b8;
  char *local_a0;
  char *local_98;
  char *local_90;
  string *local_88;
  undefined1 *local_80;
  string *local_78;
  undefined8 local_70;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 *local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 auStack_50 [32];
  char *local_30;
  undefined4 local_28;
  undefined4 local_24;
  char local_20;
  undefined1 local_1f;
  
  *(undefined1 *)(param_4 + 0x4c) = 0;
  local_a0 = &DAT_0140e830;
  local_98 = &DAT_0140e830;
  local_90 = &DAT_0140e830;
  FUN_0101a838(param_4);
  lVar17 = *(long *)(param_4 + 0x50);
  if (lVar17 == 0) {
    bVar4 = false;
  }
  else {
    bVar4 = false;
    do {
      local_60 = auStack_50;
      local_30 = &local_20;
      local_58 = 0;
      local_54 = 0x20;
      local_28 = 0;
      local_24 = 0x20;
      lVar7 = FUN_0101a454(lVar17);
      if (*(int *)(lVar7 + 0x20) != 1) {
        uVar9 = FUN_0101a454(lVar17);
        local_78 = (string *)0x12a9838;
LAB_00d2c870:
        local_67 = 1;
        local_68 = 3;
        FUN_01013f84(param_2,uVar9,(string *)&local_78);
        goto LAB_00d2c884;
      }
      lVar8 = FUN_0101a7c8();
      if (*(int *)(lVar8 + 0x20) != 1) {
        uVar9 = FUN_0101a7c8(lVar17);
        local_67 = 1;
        local_78 = (string *)0x12a9858;
        local_68 = 3;
        FUN_01013f84(param_2,uVar9,(string *)&local_78);
        goto LAB_00d2c884;
      }
      auVar20 = FUN_01014e94(lVar7,&local_60);
      lVar7 = auVar20._8_8_;
      __s1 = auVar20._0_8_;
      if (lVar7 == 6) {
        iVar6 = memcmp(__s1,"source",6);
        if (iVar6 == 0) {
          local_88 = (string *)&DAT_0140e830;
          auVar20 = FUN_01014e94(lVar8,&local_30);
          if (auVar20._0_8_ == (char *)0x0) {
            local_78 = (string *)&DAT_0140e830;
            std::string::swap((string *)&local_a0,(string *)&local_78);
          }
          else {
            std::string::string((string *)&local_78,auVar20._0_8_,auVar20._8_8_,
                                (allocator *)&local_80);
            std::string::swap((string *)&local_a0,(string *)&local_78);
          }
          if ((allocator *)(local_78 + -0x18) !=
              (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            psVar14 = local_78 + -8;
            do {
              iVar6 = *(int *)psVar14;
              cVar5 = '\x01';
              bVar1 = (bool)ExclusiveMonitorPass(psVar14,0x10);
              if (bVar1) {
                *(int *)psVar14 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_78 + -0x18));
            }
          }
          FUN_00ffc408((string *)&local_78,local_a0,*(undefined8 *)(local_a0 + -0x18),0);
          cVar5 = FUN_00ffc4c4((string *)&local_78,(string *)&local_88);
          FUN_00ffc498((string *)&local_78);
          if (cVar5 == '\0') {
            uVar9 = FUN_0101a454(lVar17);
            local_80 = &DAT_0140e830;
            std::string::reserve((string *)&local_80,*(long *)(local_88 + -0x18) + 0xf);
            std::string::append((string *)&local_80,"invalid regex: ",0xf);
            std::string::append((string *)&local_80,(string *)&local_88);
            local_68 = 4;
            local_67 = 1;
            local_78 = (string *)&local_80;
            FUN_01013f84(param_2,uVar9,(string *)&local_78);
            if ((allocator *)(local_80 + -0x18) !=
                (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar15 = (int *)(local_80 + -8);
              do {
                iVar6 = *piVar15;
                cVar5 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar15,0x10);
                if (bVar4) {
                  *piVar15 = iVar6 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar6 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_80 + -0x18));
              }
            }
            if ((allocator *)(local_88 + -0x18) !=
                (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              psVar14 = local_88 + -8;
              do {
                iVar6 = *(int *)psVar14;
                cVar5 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(psVar14,0x10);
                if (bVar4) {
                  *(int *)psVar14 = iVar6 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar6 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_88 + -0x18));
              }
            }
LAB_00d2c884:
            if (local_30 != &local_20) {
              free(local_30);
            }
            if (local_60 != auStack_50) {
              free(local_60);
            }
            uVar9 = 0;
            goto joined_r0x00d2c8c0;
          }
          paVar12 = (allocator *)(local_88 + -0x18);
          if (paVar12 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            psVar14 = local_88 + -8;
            do {
              iVar6 = *(int *)psVar14;
              cVar5 = '\x01';
              bVar1 = (bool)ExclusiveMonitorPass(psVar14,0x10);
              if (bVar1) {
                *(int *)psVar14 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            goto LAB_00d2ccd4;
          }
        }
        else {
          iVar6 = memcmp(__s1,"target",6);
          if (iVar6 != 0) goto LAB_00d2c850;
          auVar20 = FUN_01014e94(lVar8,&local_30);
          if (auVar20._0_8_ == (char *)0x0) {
            local_78 = (string *)&DAT_0140e830;
          }
          else {
            std::string::string((string *)&local_78,auVar20._0_8_,auVar20._8_8_,
                                (allocator *)&local_80);
          }
          std::string::swap((string *)&local_98,(string *)&local_78);
          paVar12 = (allocator *)(local_78 + -0x18);
          if (paVar12 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            psVar14 = local_78 + -8;
            do {
              iVar6 = *(int *)psVar14;
              cVar5 = '\x01';
              bVar1 = (bool)ExclusiveMonitorPass(psVar14,0x10);
              if (bVar1) {
                *(int *)psVar14 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            goto LAB_00d2cbdc;
          }
        }
      }
      else if (lVar7 == 9) {
        iVar6 = memcmp(__s1,"transform",9);
        if (iVar6 != 0) goto LAB_00d2c850;
        auVar20 = FUN_01014e94(lVar8,&local_30);
        if (auVar20._0_8_ == (char *)0x0) {
          local_78 = (string *)&DAT_0140e830;
        }
        else {
          std::string::string((string *)&local_78,auVar20._0_8_,auVar20._8_8_,(allocator *)&local_80
                             );
        }
        std::string::swap((string *)&local_90,(string *)&local_78);
        paVar12 = (allocator *)(local_78 + -0x18);
        if (paVar12 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          psVar14 = local_78 + -8;
          do {
            iVar6 = *(int *)psVar14;
            cVar5 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(psVar14,0x10);
            if (bVar1) {
              *(int *)psVar14 = iVar6 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
LAB_00d2cbdc:
          if (iVar6 < 1) {
            std::string::_Rep::_M_destroy(paVar12);
          }
        }
      }
      else {
        if ((lVar7 != 5) || (iVar6 = memcmp(__s1,"naked",5), iVar6 != 0)) {
LAB_00d2c850:
          uVar9 = FUN_0101a454(lVar17);
          local_78 = (string *)0x12a9880;
          goto LAB_00d2c870;
        }
        local_88 = (string *)&DAT_0140e830;
        auVar20 = FUN_01014e94(lVar8,&local_30);
        if (auVar20._0_8_ == (char *)0x0) {
          local_78 = (string *)&DAT_0140e830;
          std::string::swap((string *)&local_88,(string *)&local_78);
        }
        else {
          std::string::string((string *)&local_78,auVar20._0_8_,auVar20._8_8_,(allocator *)&local_80
                             );
          std::string::swap((string *)&local_88,(string *)&local_78);
        }
        if ((allocator *)(local_78 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
           ) {
          psVar14 = local_78 + -8;
          do {
            iVar6 = *(int *)psVar14;
            cVar5 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(psVar14,0x10);
            if (bVar4) {
              *(int *)psVar14 = iVar6 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar6 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_78 + -0x18));
          }
        }
        local_78 = local_88;
        bVar4 = true;
        local_70 = *(undefined8 *)(local_88 + -0x18);
        FUN_01005d80((string *)&local_80,(string *)&local_78);
        iVar6 = std::string::compare((string *)&local_80,"true");
        if (iVar6 != 0) {
          iVar6 = std::string::compare((string *)&local_88,"1");
          bVar4 = iVar6 == 0;
        }
        if ((allocator *)(local_80 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
           ) {
          piVar15 = (int *)(local_80 + -8);
          do {
            iVar6 = *piVar15;
            cVar5 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(piVar15,0x10);
            if (bVar1) {
              *piVar15 = iVar6 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar6 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_80 + -0x18));
          }
        }
        paVar12 = (allocator *)(local_88 + -0x18);
        if (paVar12 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          psVar14 = local_88 + -8;
          do {
            iVar6 = *(int *)psVar14;
            cVar5 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(psVar14,0x10);
            if (bVar1) {
              *(int *)psVar14 = iVar6 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
LAB_00d2ccd4:
          if (iVar6 < 1) {
            std::string::_Rep::_M_destroy(paVar12);
          }
        }
      }
      if (local_30 != &local_20) {
        free(local_30);
      }
      if (local_60 != auStack_50) {
        free(local_60);
      }
      FUN_0101a838(param_4);
      lVar17 = *(long *)(param_4 + 0x50);
    } while (lVar17 != 0);
  }
  pcVar3 = local_90;
  pcVar2 = local_98;
  pcVar16 = local_a0;
  uVar19 = *(ulong *)(local_90 + -0x18);
  uVar18 = *(ulong *)(local_98 + -0x18);
  if ((uVar19 == 0) == (uVar18 == 0)) {
    local_30 = "exactly one of transform or target must be specified";
    local_1f = 1;
    uVar9 = 0;
    local_20 = '\x03';
    FUN_01013f84(param_2,param_4,&local_30);
  }
  else if (uVar18 == 0) {
    uVar9 = 1;
    uVar18 = *(ulong *)(local_a0 + -0x18);
    puVar10 = operator_new(0x20);
    *(undefined4 *)(puVar10 + 1) = 1;
    *puVar10 = &PTR_FUN_013864c0;
    std::string::string((string *)(puVar10 + 2),pcVar16,uVar18,(allocator *)&local_30);
    std::string::string((string *)(puVar10 + 3),pcVar3,uVar19,(allocator *)&local_30);
    p_Var11 = operator_new(0x18);
    *(undefined8 *)p_Var11 = 0;
    *(undefined8 *)(p_Var11 + 8) = 0;
    *(undefined8 **)(p_Var11 + 0x10) = puVar10;
    std::__detail::_List_node_base::_M_hook(p_Var11,param_5);
  }
  else {
    uVar19 = *(ulong *)(local_a0 + -0x18);
    puVar10 = operator_new(0x20);
    *(undefined4 *)(puVar10 + 1) = 1;
    *puVar10 = &PTR_FUN_01386490;
    if (bVar4) {
      std::string::string((string *)&local_30,pcVar16,uVar19,(allocator *)&local_60);
      puVar13 = (undefined8 *)std::string::insert((string *)&local_30,0,"\x01",1);
      pcVar16 = (char *)*puVar13;
      *puVar13 = &DAT_0140e830;
      uVar19 = *(ulong *)(pcVar16 + -0x18);
      local_b8 = pcVar16;
    }
    else {
    }
    std::string::string((string *)(puVar10 + 2),pcVar16,uVar19,(allocator *)&local_60);
    if (bVar4) {
      if ((allocator *)(local_b8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar15 = (int *)(local_b8 + -8);
        do {
          iVar6 = *piVar15;
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar15,0x10);
          if (bVar4) {
            *piVar15 = iVar6 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar6 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_b8 + -0x18));
        }
      }
      if ((allocator *)(local_30 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar15 = (int *)(local_30 + -8);
        do {
          iVar6 = *piVar15;
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar15,0x10);
          if (bVar4) {
            *piVar15 = iVar6 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar6 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_30 + -0x18));
        }
      }
    }
    uVar9 = 1;
    std::string::string((string *)(puVar10 + 3),pcVar2,uVar18,(allocator *)&local_60);
    p_Var11 = operator_new(0x18);
    *(undefined8 *)p_Var11 = 0;
    *(undefined8 *)(p_Var11 + 8) = 0;
    *(undefined8 **)(p_Var11 + 0x10) = puVar10;
    std::__detail::_List_node_base::_M_hook(p_Var11,param_5);
  }
joined_r0x00d2c8c0:
  if ((allocator *)(local_90 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar15 = (int *)(local_90 + -8);
    do {
      iVar6 = *piVar15;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar15,0x10);
      if (bVar4) {
        *piVar15 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_90 + -0x18));
    }
  }
  if ((allocator *)(local_98 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar15 = (int *)(local_98 + -8);
    do {
      iVar6 = *piVar15;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar15,0x10);
      if (bVar4) {
        *piVar15 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_98 + -0x18));
    }
  }
  if ((allocator *)(local_a0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar15 = (int *)(local_a0 + -8);
    do {
      iVar6 = *piVar15;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar15,0x10);
      if (bVar4) {
        *piVar15 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_a0 + -0x18));
    }
  }
  return uVar9;
}

