// 功能：功能未能确认；可见对 memcmp、std::string::swap 的调用。
// rea decompile_all
// name: FUN_00d2d2a8
// address: 0xd2d2a8
// body: available
// range: 0xd2d2a8-0xd2daf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d2da6c) */
/* WARNING: Removing unreachable block (ram,0x00d2dad4) */
/* WARNING: Removing unreachable block (ram,0x00d2d814) */
/* WARNING: Removing unreachable block (ram,0x00d2d8d8) */
/* WARNING: Removing unreachable block (ram,0x00d2dae4) */
/* WARNING: Removing unreachable block (ram,0x00d2da7c) */
/* WARNING: Removing unreachable block (ram,0x00d2da8c) */
/* WARNING: Removing unreachable block (ram,0x00d2d8e8) */

undefined8
FUN_00d2d2a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
            _List_node_base *param_5)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  void *__s1;
  undefined8 uVar9;
  undefined8 *puVar10;
  _List_node_base *p_Var11;
  string *psVar12;
  int *piVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  undefined1 auVar17 [16];
  char *local_a0;
  char *local_98;
  char *local_90;
  undefined1 *local_88;
  undefined1 *local_80;
  string *local_78 [2];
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
  lVar14 = *(long *)(param_4 + 0x50);
  if (lVar14 != 0) {
    do {
      local_60 = auStack_50;
      local_30 = &local_20;
      local_58 = 0;
      local_54 = 0x20;
      local_28 = 0;
      local_24 = 0x20;
      lVar7 = FUN_0101a454(lVar14);
      if (*(int *)(lVar7 + 0x20) != 1) {
        uVar9 = FUN_0101a454(lVar14);
        local_78[0] = (string *)0x12a98a0;
LAB_00d2d3c0:
        local_67 = 1;
        local_68 = 3;
        FUN_01013f84(param_2,uVar9,(string *)local_78);
        goto LAB_00d2d3d4;
      }
      lVar8 = FUN_0101a7c8();
      if (*(int *)(lVar8 + 0x20) != 1) {
        uVar9 = FUN_0101a7c8(lVar14);
        local_67 = 1;
        local_78[0] = (string *)0x12a9858;
        local_68 = 3;
        FUN_01013f84(param_2,uVar9,(string *)local_78);
        goto LAB_00d2d3d4;
      }
      auVar17 = FUN_01014e94(lVar7,&local_60);
      __s1 = auVar17._0_8_;
      if (auVar17._8_8_ == 6) {
        iVar6 = memcmp(__s1,"source",6);
        if (iVar6 == 0) {
          local_88 = &DAT_0140e830;
          auVar17 = FUN_01014e94(lVar8,&local_30);
          if (auVar17._0_8_ == (char *)0x0) {
            local_78[0] = (string *)&DAT_0140e830;
            std::string::swap((string *)&local_a0,(string *)local_78);
          }
          else {
            std::string::string((string *)local_78,auVar17._0_8_,auVar17._8_8_,
                                (allocator *)&local_80);
            std::string::swap((string *)&local_a0,(string *)local_78);
          }
          if ((allocator *)(local_78[0] + -0x18) !=
              (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            psVar12 = local_78[0] + -8;
            do {
              iVar6 = *(int *)psVar12;
              cVar5 = '\x01';
              bVar1 = (bool)ExclusiveMonitorPass(psVar12,0x10);
              if (bVar1) {
                *(int *)psVar12 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_78[0] + -0x18));
            }
          }
          FUN_00ffc408((string *)local_78,local_a0,*(undefined8 *)(local_a0 + -0x18),0);
          cVar5 = FUN_00ffc4c4((string *)local_78,(string *)&local_88);
          FUN_00ffc498((string *)local_78);
          if (cVar5 == '\0') {
            uVar9 = FUN_0101a454(lVar14);
            local_80 = &DAT_0140e830;
            std::string::reserve((string *)&local_80,*(long *)(local_88 + -0x18) + 0xf);
            std::string::append((string *)&local_80,"invalid regex: ",0xf);
            std::string::append((string *)&local_80,(string *)&local_88);
            local_68 = 4;
            local_67 = 1;
            local_78[0] = (string *)&local_80;
            FUN_01013f84(param_2,uVar9,(string *)local_78);
            if ((allocator *)(local_80 + -0x18) !=
                (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar13 = (int *)(local_80 + -8);
              do {
                iVar6 = *piVar13;
                cVar5 = '\x01';
                bVar1 = (bool)ExclusiveMonitorPass(piVar13,0x10);
                if (bVar1) {
                  *piVar13 = iVar6 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar6 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_80 + -0x18));
              }
            }
            if ((allocator *)(local_88 + -0x18) !=
                (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar13 = (int *)(local_88 + -8);
              do {
                iVar6 = *piVar13;
                cVar5 = '\x01';
                bVar1 = (bool)ExclusiveMonitorPass(piVar13,0x10);
                if (bVar1) {
                  *piVar13 = iVar6 + -1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
              if (iVar6 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_88 + -0x18));
              }
            }
LAB_00d2d3d4:
            if (local_30 != &local_20) {
              free(local_30);
            }
            if (local_60 != auStack_50) {
              free(local_60);
            }
            uVar9 = 0;
            goto joined_r0x00d2d410;
          }
          if ((allocator *)(local_88 + -0x18) !=
              (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar13 = (int *)(local_88 + -8);
            do {
              iVar6 = *piVar13;
              cVar5 = '\x01';
              bVar1 = (bool)ExclusiveMonitorPass(piVar13,0x10);
              if (bVar1) {
                *piVar13 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_88 + -0x18));
            }
          }
        }
        else {
          iVar6 = memcmp(__s1,"target",6);
          if (iVar6 != 0) goto LAB_00d2d3a0;
          auVar17 = FUN_01014e94(lVar8,&local_30);
          if (auVar17._0_8_ == (char *)0x0) {
            local_78[0] = (string *)&DAT_0140e830;
          }
          else {
            std::string::string((string *)local_78,auVar17._0_8_,auVar17._8_8_,
                                (allocator *)&local_80);
          }
          std::string::swap((string *)&local_98,(string *)local_78);
          if ((allocator *)(local_78[0] + -0x18) !=
              (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            psVar12 = local_78[0] + -8;
            do {
              iVar6 = *(int *)psVar12;
              cVar5 = '\x01';
              bVar1 = (bool)ExclusiveMonitorPass(psVar12,0x10);
              if (bVar1) {
                *(int *)psVar12 = iVar6 + -1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            if (iVar6 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_78[0] + -0x18));
            }
          }
        }
      }
      else {
        if ((auVar17._8_8_ != 9) || (iVar6 = memcmp(__s1,"transform",9), iVar6 != 0)) {
LAB_00d2d3a0:
          uVar9 = FUN_0101a454(lVar14);
          local_78[0] = (string *)0x12a98c0;
          goto LAB_00d2d3c0;
        }
        auVar17 = FUN_01014e94(lVar8,&local_30);
        if (auVar17._0_8_ == (char *)0x0) {
          local_78[0] = (string *)&DAT_0140e830;
        }
        else {
          std::string::string((string *)local_78,auVar17._0_8_,auVar17._8_8_,(allocator *)&local_80)
          ;
        }
        std::string::swap((string *)&local_90,(string *)local_78);
        if ((allocator *)(local_78[0] + -0x18) !=
            (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          psVar12 = local_78[0] + -8;
          do {
            iVar6 = *(int *)psVar12;
            cVar5 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(psVar12,0x10);
            if (bVar1) {
              *(int *)psVar12 = iVar6 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar6 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_78[0] + -0x18));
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
      lVar14 = *(long *)(param_4 + 0x50);
    } while (lVar14 != 0);
  }
  pcVar4 = local_90;
  pcVar3 = local_98;
  pcVar2 = local_a0;
  uVar16 = *(ulong *)(local_90 + -0x18);
  uVar15 = *(ulong *)(local_98 + -0x18);
  if ((uVar16 == 0) == (uVar15 == 0)) {
    local_30 = "exactly one of transform or target must be specified";
    local_1f = 1;
    uVar9 = 0;
    local_20 = '\x03';
    FUN_01013f84(param_2,param_4,(allocator *)&local_30);
  }
  else if (uVar15 == 0) {
    uVar9 = 1;
    uVar15 = *(ulong *)(local_a0 + -0x18);
    puVar10 = operator_new(0x20);
    *(undefined4 *)(puVar10 + 1) = 2;
    *puVar10 = &PTR_FUN_01386550;
    std::string::string((string *)(puVar10 + 2),pcVar2,uVar15,(allocator *)&local_30);
    std::string::string((string *)(puVar10 + 3),pcVar4,uVar16,(allocator *)&local_30);
    p_Var11 = operator_new(0x18);
    *(undefined8 *)p_Var11 = 0;
    *(undefined8 *)(p_Var11 + 8) = 0;
    *(undefined8 **)(p_Var11 + 0x10) = puVar10;
    std::__detail::_List_node_base::_M_hook(p_Var11,param_5);
  }
  else {
    uVar9 = 1;
    uVar16 = *(ulong *)(local_a0 + -0x18);
    puVar10 = operator_new(0x20);
    *(undefined4 *)(puVar10 + 1) = 2;
    *puVar10 = &PTR_FUN_01386460;
    std::string::string((string *)(puVar10 + 2),pcVar2,uVar16,(allocator *)&local_30);
    std::string::string((string *)(puVar10 + 3),pcVar3,uVar15,(allocator *)&local_30);
    p_Var11 = operator_new(0x18);
    *(undefined8 *)p_Var11 = 0;
    *(undefined8 *)(p_Var11 + 8) = 0;
    *(undefined8 **)(p_Var11 + 0x10) = puVar10;
    std::__detail::_List_node_base::_M_hook(p_Var11,param_5);
  }
joined_r0x00d2d410:
  if ((allocator *)(local_90 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar13 = (int *)(local_90 + -8);
    do {
      iVar6 = *piVar13;
      cVar5 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar1) {
        *piVar13 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_90 + -0x18));
    }
  }
  if ((allocator *)(local_98 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar13 = (int *)(local_98 + -8);
    do {
      iVar6 = *piVar13;
      cVar5 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar1) {
        *piVar13 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_98 + -0x18));
    }
  }
  if ((allocator *)(local_a0 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar13 = (int *)(local_a0 + -8);
    do {
      iVar6 = *piVar13;
      cVar5 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(piVar13,0x10);
      if (bVar1) {
        *piVar13 = iVar6 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_a0 + -0x18));
    }
  }
  return uVar9;
}

