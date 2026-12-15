// 功能：功能未能确认；可见对 operator_delete__、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_005dec58
// address: 0x5dec58
// body: available
// range: 0x5dec58-0x5deeab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x005ded3c) */
/* WARNING: Removing unreachable block (ram,0x005dee70) */

void FUN_005dec58(long *param_1,int param_2,undefined8 param_3)

{
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined1 auVar15 [12];
  undefined1 *puStack_48;
  undefined1 *local_8;
  
  local_8 = &DAT_0140e830;
  if (param_2 == 1) {
    *(undefined4 *)(param_1 + 7) = 0;
  }
  else {
    uVar3 = (**(code **)(*param_1 + 0x20))();
    lVar4 = FUN_006cf870(&DAT_013e1790,uVar3,param_2,&local_8,param_3);
    param_1[6] = lVar4;
    if (*(long *)(local_8 + -0x18) != 0) {
      uVar3 = thunk_FUN_010210a8();
      uVar3 = FUN_005debd0(uVar3,"Error: ");
      uVar8 = *(undefined8 *)(local_8 + -0x18);
      uVar3 = FUN_0101f278(uVar3,local_8);
      auVar15 = FUN_005debd0(uVar3,"\n");
      iVar6 = auVar15._8_4_;
      plVar5 = auVar15._0_8_;
      puStack_48 = &DAT_0140e830;
      if (iVar6 == 1) {
        *(undefined4 *)(plVar5 + 7) = 0;
      }
      else {
        uVar3 = (**(code **)(*plVar5 + 0x20))();
        lVar4 = FUN_006cf870(&DAT_013e1790,uVar3,iVar6,&puStack_48,uVar8);
        plVar5[6] = lVar4;
        if (*(long *)(puStack_48 + -0x18) != 0) {
          uVar3 = thunk_FUN_010210a8();
          uVar3 = FUN_005debd0(uVar3,"Error: ");
          uVar3 = FUN_0101f278(uVar3,puStack_48,*(undefined8 *)(puStack_48 + -0x18));
          plVar5 = (long *)FUN_005debd0(uVar3,"\n");
          lVar4 = FUN_00fcdc28();
          lVar14 = *plVar5;
          if (lVar14 != lVar4) {
            FUN_00fce240(plVar5);
            return;
          }
          lVar4 = plVar5[1];
          if (lVar4 == 0) {
            return;
          }
          lVar12 = lVar4 + *(long *)(lVar4 + -8) * 0x20;
          while (lVar13 = lVar12, lVar4 != lVar12) {
            while (lVar12 = lVar13 + -0x20, lVar14 != *(long *)(lVar13 + -0x18)) {
              FUN_00fce240(lVar13 + -0x18);
              lVar13 = lVar12;
              if (lVar4 == lVar12) goto LAB_005def20;
            }
            lVar13 = *(long *)(lVar13 + -0x10);
            if (lVar13 != 0) {
              lVar10 = lVar13 + *(long *)(lVar13 + -8) * 0x20;
              while (lVar11 = lVar10, lVar13 != lVar10) {
                while (lVar10 = lVar11 + -0x20, lVar14 != *(long *)(lVar11 + -0x18)) {
                  FUN_00fce240(lVar11 + -0x18);
                  lVar11 = lVar10;
                  if (lVar13 == lVar10) goto LAB_005def70;
                }
                lVar11 = *(long *)(lVar11 + -0x10);
                if (lVar11 != 0) {
                  for (lVar9 = lVar11 + *(long *)(lVar11 + -8) * 0x20; lVar11 != lVar9;
                      lVar9 = lVar9 + -0x20) {
                    FUN_005deeac(lVar9 + -0x18);
                  }
                  operator_delete__((void *)(lVar11 + -8));
                }
              }
LAB_005def70:
              operator_delete__((void *)(lVar13 + -8));
            }
          }
LAB_005def20:
          operator_delete__((void *)(lVar4 + -8));
          return;
        }
        if (iVar6 == 2) {
          *(undefined4 *)(plVar5 + 7) = 1;
        }
        if ((allocator *)(puStack_48 + -0x18) !=
            (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar7 = (int *)(puStack_48 + -8);
          do {
            iVar6 = *piVar7;
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar2) {
              *piVar7 = iVar6 + -1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          if (iVar6 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(puStack_48 + -0x18));
          }
        }
      }
      if (plVar5[0x150] != 0) {
        *(long *)(*(long *)(plVar5[0x150] + 0x28) + 0x10) = plVar5[6];
      }
      return;
    }
    if (param_2 == 2) {
      *(undefined4 *)(param_1 + 7) = 1;
    }
    if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar7 = (int *)(local_8 + -8);
      do {
        iVar6 = *piVar7;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar2) {
          *piVar7 = iVar6 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (iVar6 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
      }
    }
  }
  return;
}

