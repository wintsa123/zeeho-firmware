// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy、std::string::string 的调用。
// rea decompile_all
// name: FUN_00f47bf4
// address: 0xf47bf4
// body: available
// range: 0xf47bf4-0xf481c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f481b8) */
/* WARNING: Removing unreachable block (ram,0x00f47e24) */
/* WARNING: Removing unreachable block (ram,0x00f47ea4) */
/* WARNING: Removing unreachable block (ram,0x00f47e78) */
/* WARNING: Removing unreachable block (ram,0x00f47e8c) */
/* WARNING: Removing unreachable block (ram,0x00f47e9c) */
/* WARNING: Removing unreachable block (ram,0x00f47eb8) */
/* WARNING: Removing unreachable block (ram,0x00f48050) */
/* WARNING: Removing unreachable block (ram,0x00f47f90) */
/* WARNING: Removing unreachable block (ram,0x00f48038) */
/* WARNING: Removing unreachable block (ram,0x00f48014) */
/* WARNING: Removing unreachable block (ram,0x00f48028) */
/* WARNING: Removing unreachable block (ram,0x00f48030) */
/* WARNING: Removing unreachable block (ram,0x00f481a8) */

char FUN_00f47bf4(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long *plVar4;
  char cVar5;
  long lVar6;
  ulong uVar7;
  size_t __size;
  long *plVar8;
  allocator *paVar9;
  long *plVar10;
  int *piVar11;
  ulong uVar12;
  long *plVar13;
  uint uVar14;
  uint uVar15;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_68;
  char *local_60;
  undefined8 *local_58;
  undefined1 local_50;
  undefined1 local_4f;
  char **local_48;
  char *local_40;
  undefined1 local_38;
  undefined1 local_37;
  long *local_30;
  uint local_28;
  uint local_24;
  long local_20 [4];
  
  local_30 = local_20;
  local_28 = 0;
  local_24 = 4;
  local_80 = param_2;
  uStack_78 = param_3;
  do {
    lVar6 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
    if (**(int **)(lVar6 + 8) != 3) {
      local_60 = "expected string in \'";
      local_58 = &local_80;
      local_48 = &local_60;
      local_40 = "\' directive";
      local_50 = 3;
      local_4f = 5;
      local_37 = 3;
      local_38 = 2;
      cVar5 = FUN_00f50948(*(undefined8 *)(param_1 + 8),&local_48,0,0);
LAB_00f47f68:
      uVar12 = (ulong)local_28;
LAB_00f47f70:
      plVar8 = local_30;
      plVar10 = local_30 + uVar12;
      while (plVar10 != plVar8) {
        plVar10 = plVar10 + -1;
        paVar9 = (allocator *)(*plVar10 + -0x18);
        if (paVar9 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar11 = (int *)(*plVar10 + -8);
          do {
            iVar1 = *piVar11;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
            if (bVar3) {
              *piVar11 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy(paVar9);
          }
        }
      }
      if (local_30 != local_20) {
        free(local_30);
      }
      return cVar5;
    }
    local_68 = &DAT_0140e830;
    cVar5 = (**(code **)(**(long **)(param_1 + 8) + 0xa0))
                      (*(long **)(param_1 + 8),(string *)&local_68);
    uVar14 = local_28;
    if (cVar5 != '\0') {
LAB_00f47f54:
      if ((allocator *)(local_68 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar11 = (int *)(local_68 + -8);
        do {
          iVar1 = *piVar11;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
          if (bVar3) {
            *piVar11 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_68 + -0x18));
        }
      }
      goto LAB_00f47f68;
    }
    if (local_28 < local_24) {
    }
    else {
      uVar12 = (ulong)local_24 + 2;
      uVar7 = uVar12 | uVar12 >> 1;
      uVar7 = uVar7 | uVar7 >> 2;
      uVar7 = uVar7 | uVar7 >> 4;
      uVar7 = uVar7 | uVar7 >> 8;
      local_48 = (char **)((uVar7 | uVar7 >> 0x10 | uVar12 >> 0x20) + 1);
      if (local_48 < &DAT_100000000) {
        __size = (long)local_48 * 8;
        uVar15 = (uint)local_48;
      }
      else {
        uVar15 = 0xffffffff;
        __size = 0x7fffffff8;
        local_48 = (char **)0xffffffff;
      }
      plVar10 = malloc(__size);
      if (plVar10 == (long *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar14 = local_28;
      }
      plVar4 = local_30;
      plVar8 = local_30;
      if (local_30 != local_30 + uVar14) {
        plVar13 = plVar10;
        do {
          if (plVar13 != (long *)0x0) {
            *plVar13 = *plVar8;
            *plVar8 = (long)&DAT_0140e830;
          }
          plVar8 = plVar8 + 1;
          plVar13 = plVar13 + 1;
        } while (local_30 + uVar14 != plVar8);
        plVar8 = local_30 + local_28;
        if (plVar8 != local_30) {
          do {
            plVar8 = plVar8 + -1;
            paVar9 = (allocator *)(*plVar8 + -0x18);
            if (paVar9 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
              piVar11 = (int *)(*plVar8 + -8);
              do {
                iVar1 = *piVar11;
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
                if (bVar3) {
                  *piVar11 = iVar1 + -1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              if (iVar1 < 1) {
                std::string::_Rep::_M_destroy(paVar9);
              }
            }
          } while (plVar4 != plVar8);
          plVar8 = local_30;
        }
      }
      if (plVar8 != local_20) {
        free(plVar8);
      }
      local_30 = plVar10;
      local_24 = uVar15;
    }
    if ((string *)(local_30 + local_28) != (string *)0x0) {
      std::string::string((string *)(local_30 + local_28),(string *)&local_68);
    }
    local_28 = local_28 + 1;
    lVar6 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
    if (**(int **)(lVar6 + 8) == 9) {
      if ((allocator *)(local_68 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
      {
        piVar11 = (int *)(local_68 + -8);
        do {
          iVar1 = *piVar11;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
          if (bVar3) {
            *piVar11 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_68 + -0x18));
        }
      }
      plVar10 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
      uVar12 = (ulong)local_28;
      if (*(code **)(*plVar10 + 200) != (code *)&LAB_006d8d2c) {
        (**(code **)(*plVar10 + 200))(plVar10,local_30);
        uVar12 = (ulong)local_28;
      }
      goto LAB_00f47f70;
    }
    lVar6 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
    if (**(int **)(lVar6 + 8) != 0x19) {
      local_60 = "unexpected token in \'";
      local_58 = &local_80;
      local_48 = &local_60;
      local_40 = "\' directive";
      local_50 = 3;
      local_4f = 5;
      local_37 = 3;
      local_38 = 2;
      cVar5 = FUN_00f50948(*(undefined8 *)(param_1 + 8),&local_48,0,0);
      goto LAB_00f47f54;
    }
    (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
    if ((allocator *)(local_68 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar11 = (int *)(local_68 + -8);
      do {
        iVar1 = *piVar11;
        cVar5 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar11,0x10);
        if (bVar3) {
          *piVar11 = iVar1 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_68 + -0x18));
      }
    }
  } while( true );
}

