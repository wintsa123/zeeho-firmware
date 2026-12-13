// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy、operator_new__ 的调用。
// rea decompile_all
// name: FUN_009e31b8
// address: 0x9e31b8
// body: available
// range: 0x9e31b8-0x9e3833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x009e3818) */

undefined8
FUN_009e31b8(long param_1,long *param_2,undefined8 param_3,long param_4,int param_5,long param_6,
            long *param_7)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  void *pvVar8;
  code *pcVar9;
  ulong uVar10;
  undefined8 uVar11;
  byte bVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long lVar15;
  long *local_50;
  long *local_48;
  long *local_40;
  long *local_38 [2];
  undefined1 local_28;
  undefined1 local_27;
  long *local_20 [4];
  
  if ((*(byte *)(param_1 + 0x2d0) >> 6 & 1) != 0) {
    *(undefined1 *)(param_6 + 0x4c2) = 0;
  }
  local_50 = (long *)0x0;
  uVar14 = *(undefined8 *)(param_1 + 0x218);
  uVar11 = *(undefined8 *)(param_1 + 0x208);
  uVar13 = *(undefined8 *)(param_1 + 0x210);
  if (param_5 == 1) {
    lVar3 = *(long *)(param_1 + 8);
    if (*(code **)(lVar3 + 0x88) == (code *)0x0) {
      plVar7 = (long *)0x0;
    }
    else {
      plVar7 = (long *)(**(code **)(lVar3 + 0x88))(uVar13,uVar11,param_6);
      lVar3 = *(long *)(param_1 + 8);
    }
    if (((*(code **)(lVar3 + 0x60) == (code *)0x0) ||
        (plVar5 = (long *)(**(code **)(lVar3 + 0x60))(lVar3,uVar14,uVar11,param_1 + 0x2d0),
        plVar5 == (long *)0x0)) || (plVar7 == (long *)0x0)) {
      uVar11 = 1;
      goto joined_r0x009e3250;
    }
    local_38[0] = (long *)(param_1 + 0x1c0);
    *(undefined1 *)(param_6 + 0x4c3) = 0;
    local_27 = 1;
    local_28 = 4;
    FUN_0100e744(local_20,local_38);
    uVar11 = *(undefined8 *)(param_1 + 8);
    local_48 = plVar5;
    if (param_4 == 0) {
      FUN_00f5573c(&local_40,plVar5,param_3);
    }
    else {
      FUN_00f558e8(&local_40,plVar5,param_3,param_4);
    }
    local_38[0] = plVar7;
    plVar5 = (long *)FUN_009e2b10(uVar11,local_20,param_6,&local_48,&local_40,local_38,uVar14,
                                  *(byte *)(param_1 + 0x2d0) >> 1 & 1,*(byte *)(param_1 + 0x2d1) & 1
                                  ,1);
    plVar7 = local_50;
    if (local_50 != (long *)0x0) {
      lVar3 = *local_50;
      local_50 = plVar5;
      (**(code **)(lVar3 + 0x28))(plVar7);
      plVar5 = local_50;
    }
    local_50 = plVar5;
    if (local_38[0] != (long *)0x0) {
      (**(code **)(*local_38[0] + 8))();
    }
    if (local_40 != (long *)0x0) {
      (**(code **)(*local_40 + 8))();
    }
    if (local_48 != (long *)0x0) {
      (**(code **)(*local_48 + 8))();
    }
    plVar7 = local_50;
    if ((allocator *)(local_20[0] + -3) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      plVar5 = local_20[0] + -1;
      do {
        lVar3 = *plVar5;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar5,0x10);
        if (bVar2) {
          *(int *)plVar5 = (int)lVar3 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if ((int)lVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_20[0] + -3));
        plVar7 = local_50;
      }
    }
  }
  else if (param_5 == 2) {
    lVar3 = *(long *)(param_1 + 8);
    plVar7 = (long *)FUN_00f87d30(param_6);
    pcVar9 = *(code **)(lVar3 + 0xb8);
    if (pcVar9 != (code *)0x0) {
      (*pcVar9)();
    }
    if (local_50 != (long *)0x0) {
      lVar3 = *local_50;
      local_50 = plVar7;
      (**(code **)(lVar3 + 0x28))();
      plVar7 = local_50;
    }
  }
  else {
    plVar7 = local_50;
    if (param_5 == 0) {
      lVar3 = *(long *)(param_1 + 8);
      if (*(code **)(lVar3 + 0x80) == (code *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = (**(code **)(lVar3 + 0x80))
                          (param_1 + 0x1c0,*(undefined4 *)(*(long *)(param_1 + 0x200) + 0xa8),
                           *(long *)(param_1 + 0x200),uVar13,uVar11);
        lVar3 = *(long *)(param_1 + 8);
      }
      local_48 = (long *)0x0;
      if ((*(byte *)(param_1 + 0x2d1) >> 2 & 1) != 0) {
        if (*(code **)(lVar3 + 0x88) == (code *)0x0) {
          local_48 = (long *)0x0;
        }
        else {
          plVar5 = (long *)(**(code **)(lVar3 + 0x88))(uVar13,uVar11,param_6);
          plVar7 = local_48;
          if (local_48 == (long *)0x0) {
            lVar3 = *(long *)(param_1 + 8);
            local_48 = plVar5;
          }
          else {
            lVar3 = *local_48;
            local_48 = plVar5;
            (**(code **)(lVar3 + 8))(plVar7);
            lVar3 = *(long *)(param_1 + 8);
          }
        }
      }
      if (*(code **)(lVar3 + 0x60) == (code *)0x0) {
        local_40 = (long *)0x0;
      }
      else {
        local_40 = (long *)(**(code **)(lVar3 + 0x60))(lVar3,uVar14,uVar11,param_1 + 0x2d0);
      }
      FUN_009e3090(local_38,param_3);
      plVar7 = local_38[0];
      bVar12 = *(byte *)(param_1 + 0x2d1) >> 4 & 1;
      lVar3 = *(long *)(param_1 + 8);
      local_38[0] = (long *)0x0;
      local_20[0] = plVar7;
      plVar6 = (long *)FUN_00f5e070(param_6,local_20,bVar12,*(byte *)(param_1 + 0x2d0) >> 7,uVar4,
                                    &local_48,&local_40,*(byte *)(param_1 + 0x2d1) >> 3 & 1);
      plVar5 = local_20[0];
      if (local_20[0] != (long *)0x0) {
        if (*(code **)(*local_20[0] + 8) == FUN_009e25ac) {
          *local_20[0] = (long)&PTR_FUN_013b04a0;
          if (local_20[0][3] != local_20[0][1]) {
            FUN_0101f120(local_20[0]);
          }
          lVar15 = plVar5[5];
          if (lVar15 != 0) {
            if (((int)plVar5[4] == 0) || (plVar5[1] != 0)) {
              uVar10 = plVar5[2] - plVar5[1];
            }
            else {
              uVar10 = FUN_0101e87c(plVar5);
              lVar15 = plVar5[5];
            }
            bVar2 = *(long *)(lVar15 + 0x18) != *(long *)(lVar15 + 8);
            if (uVar10 == 0) {
              if (bVar2) {
                FUN_0101f120(lVar15);
              }
              FUN_0101efd8(lVar15,0,0,0);
            }
            else {
              if (bVar2) {
                FUN_0101f120(lVar15);
              }
              pvVar8 = operator_new__(uVar10);
              FUN_0101efd8(lVar15,pvVar8,uVar10,1);
            }
          }
          FUN_0101eec8(plVar5);
          operator_delete(plVar5);
        }
        else {
          (**(code **)(*local_20[0] + 8))(local_20[0]);
        }
      }
      pcVar9 = *(code **)(lVar3 + 0xc0);
      if (pcVar9 != (code *)0x0) {
        (*pcVar9)(plVar6,plVar7,uVar4,bVar12);
      }
      plVar7 = local_38[0];
      if (local_50 != (long *)0x0) {
        lVar3 = *local_50;
        local_50 = plVar6;
        (**(code **)(lVar3 + 0x28))();
        plVar6 = local_50;
        plVar7 = local_38[0];
      }
      local_50 = plVar6;
      local_38[0] = plVar7;
      if (plVar7 != (long *)0x0) {
        if (*(code **)(*plVar7 + 8) == FUN_009e25ac) {
          *plVar7 = (long)&PTR_FUN_013b04a0;
          if (plVar7[3] != plVar7[1]) {
            FUN_0101f120(plVar7);
          }
          lVar3 = plVar7[5];
          if (lVar3 != 0) {
            if (((int)plVar7[4] == 0) || (plVar7[1] != 0)) {
              uVar10 = plVar7[2] - plVar7[1];
            }
            else {
              uVar10 = FUN_0101e87c(plVar7);
              lVar3 = plVar7[5];
            }
            bVar2 = *(long *)(lVar3 + 0x18) != *(long *)(lVar3 + 8);
            if (uVar10 == 0) {
              if (bVar2) {
                FUN_0101f120(lVar3);
              }
              FUN_0101efd8(lVar3,0,0,0);
            }
            else {
              if (bVar2) {
                FUN_0101f120(lVar3);
              }
              pvVar8 = operator_new__(uVar10);
              FUN_0101efd8(lVar3,pvVar8,uVar10,1);
            }
          }
          FUN_0101eec8(plVar7);
          operator_delete(plVar7);
        }
        else {
          (**(code **)(*plVar7 + 8))(plVar7);
        }
      }
      if (local_40 != (long *)0x0) {
        (**(code **)(*local_40 + 8))();
      }
      plVar7 = local_50;
      if (local_48 != (long *)0x0) {
        (**(code **)(*local_48 + 8))();
        plVar7 = local_50;
      }
    }
  }
  local_50 = plVar7;
  pcVar9 = *(code **)(*(long *)(param_1 + 8) + 0x70);
  if (pcVar9 == (code *)0x0) {
    uVar11 = 1;
  }
  else {
    uVar11 = 1;
    lVar3 = (*pcVar9)(param_1,&local_50);
    if (lVar3 != 0) {
      if (param_7 == (long *)0x0) {
        uVar11 = 0;
        (**(code **)(*param_2 + 0x10))(param_2,lVar3);
      }
      else {
        *param_7 = lVar3;
        uVar11 = 0;
      }
    }
  }
joined_r0x009e3250:
  if (local_50 != (long *)0x0) {
    (**(code **)(*local_50 + 0x28))();
  }
  return uVar11;
}

