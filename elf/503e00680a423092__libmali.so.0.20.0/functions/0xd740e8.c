// 功能：功能未能确认；通过 *plVar18 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00d740e8
// address: 0xd740e8
// body: available
// range: 0xd740e8-0xd748a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

byte FUN_00d740e8(long param_1)

{
  int iVar1;
  byte bVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  undefined1 *__ptr;
  long lVar16;
  undefined8 *puVar17;
  void *__ptr_00;
  long *plVar18;
  long lVar19;
  undefined8 *puVar20;
  undefined1 auVar21 [16];
  uint local_d4;
  void *local_b0;
  int local_a8;
  int local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined8 *local_90;
  undefined4 *local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined4 local_68 [2];
  void *local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  void *local_48;
  undefined8 local_40;
  undefined8 local_38;
  void *local_30;
  void *local_28;
  undefined8 local_20;
  void *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  puVar12 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar12 == (code *)&LAB_005ce910) {
    puVar17 = (undefined8 *)puVar12[1];
    if (puVar17 == (undefined8 *)puVar12[2]) {
LAB_00d74168:
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xd74174);
      (*pcVar3)();
    }
    if ((undefined *)*puVar17 != &DAT_013f4e99) {
      do {
        puVar17 = puVar17 + 2;
        if ((undefined8 *)puVar12[2] == puVar17) goto LAB_00d74168;
      } while ((undefined *)*puVar17 != &DAT_013f4e99);
    }
    lVar16 = (**(code **)(*(long *)puVar17[1] + 0x60))((long *)puVar17[1],&DAT_013f4e99);
    puVar12 = *(undefined8 **)(lVar16 + 0x28);
    iVar1 = *(int *)(param_1 + 0x40);
  }
  else {
    plVar18 = (long *)(**(code **)*puVar12)(puVar12,&DAT_013f4e99);
    lVar16 = (**(code **)(*plVar18 + 0x60))(plVar18,&DAT_013f4e99);
    puVar12 = *(undefined8 **)(lVar16 + 0x28);
    iVar1 = *(int *)(param_1 + 0x40);
  }
  if (iVar1 == 0) {
    bVar2 = 0;
  }
  else {
    lVar16 = 0;
    bVar2 = 0;
    lVar19 = ((ulong)(iVar1 - 1) + 1) * 8;
    do {
      while (plVar18 = *(long **)(*(long *)(param_1 + 0x38) + lVar16),
            lVar13 = (**(code **)(*plVar18 + 0x70))(plVar18), lVar13 == 0) {
        bVar8 = 0;
        plVar18 = *(long **)(*(long *)(param_1 + 0x38) + lVar16);
        pcVar3 = *(code **)(*plVar18 + 0x88);
        if (pcVar3 != (code *)&LAB_00b2fca0) {
          bVar8 = (*pcVar3)(plVar18,puVar12);
        }
        lVar16 = lVar16 + 8;
        bVar2 = bVar8 | bVar2;
        if (lVar16 == lVar19) goto LAB_00d74244;
      }
      lVar16 = lVar16 + 8;
      bVar8 = (**(code **)(*(long *)(lVar13 + -0x28) + 0x18))(lVar13 + -0x28,*puVar12);
      bVar2 = bVar8 | bVar2;
    } while (lVar16 != lVar19);
  }
LAB_00d74244:
  local_68[0] = 0;
  local_50 = 0;
  local_60 = (void *)0x0;
  local_58 = 0;
  local_54 = 0;
  local_48 = (void *)0x0;
  local_40 = 0;
  local_38 = 0;
  local_30 = (void *)0x0;
  local_28 = (void *)0x0;
  local_20 = 0;
  local_18 = (void *)0x0;
  local_10 = 0;
  local_8 = 0;
  FUN_007030bc(local_68,puVar12[7]);
  FUN_00703850(local_68);
  local_80 = (undefined8 *)0x0;
  local_78 = (undefined8 *)0x0;
  local_70 = 0;
  local_90 = puVar12;
  local_88 = local_68;
  if (local_30 != local_28) {
    do {
      local_d4 = 0;
      lVar16 = param_1 + 0x28;
      FUN_00d73fb8(&local_80,local_30,local_28,0);
      FUN_00703850(local_68);
      iVar1 = *(int *)(param_1 + 0x40);
      while (iVar1 != 0) {
        lVar19 = 0;
        bVar9 = 0;
        bVar8 = 0;
        bVar4 = true;
        do {
          plVar18 = *(long **)(*(long *)(param_1 + 0x38) + lVar19);
          cVar5 = FUN_00ee4ae0(lVar16);
          if (cVar5 != '\0') {
            FUN_00ee5284(lVar16,plVar18,0,8,&DAT_0140e830,std::string::_Rep::_S_empty_rep_storage);
          }
          FUN_00ee97b4(lVar16,plVar18);
          FUN_00ee8a48(lVar16,plVar18);
          lVar13 = (**(code **)(*plVar18 + 0x70))(plVar18);
          puVar17 = local_78;
          puVar20 = (undefined8 *)*puVar12;
          if (lVar13 == 0) {
            if (!bVar4) {
              bVar7 = FUN_00d732d4(&local_90);
              bVar9 = bVar7 | bVar9;
            }
            local_b0 = (void *)0x0;
            local_a8 = 0;
            local_a4 = 0;
            local_a0 = 0;
            local_9c = 0x10;
            plVar15 = (long *)FUN_00edb344(*puVar20);
            cVar5 = (**(code **)(*plVar15 + 0x18))(plVar15,"size-info",9);
            lVar13 = FUN_00f02ce8(plVar18);
            if (lVar13 != 0) {
              FUN_010086d0();
            }
            if (cVar5 == '\0') {
              bVar7 = (**(code **)(*plVar18 + 0x90))(plVar18,&local_90);
            }
            else {
              uVar10 = FUN_00ee6224(lVar16,puVar20,&local_b0);
              bVar7 = (**(code **)(*plVar18 + 0x90))(plVar18,&local_90);
              uVar11 = FUN_00eff104(puVar20);
              if (uVar10 != uVar11) {
                FUN_00ee6700(lVar16,plVar18,puVar20,(ulong)uVar11 - (ulong)uVar10,uVar10,&local_b0,0
                            );
              }
            }
            if (lVar13 != 0) {
              FUN_01008760(lVar13);
            }
            if ((local_a4 == 0) || (local_a8 == 0)) {
              bVar4 = true;
              free(local_b0);
            }
            else {
              uVar10 = local_a8 - 1;
              lVar13 = 0;
              __ptr_00 = local_b0;
              do {
                __ptr = *(undefined1 **)((long)__ptr_00 + lVar13);
                if ((__ptr != (undefined1 *)0x0) && (__ptr != &DAT_fffffffffffffff8)) {
                  free(__ptr);
                  __ptr_00 = local_b0;
                }
                lVar13 = lVar13 + 8;
              } while (lVar13 != ((ulong)uVar10 + 1) * 8);
              bVar4 = true;
              free(__ptr_00);
            }
          }
          else if (local_80 == local_78) {
            bVar7 = 0;
          }
          else {
            bVar7 = 0;
            puVar20 = local_80;
            do {
              lVar13 = *(long *)*puVar20;
              if (lVar13 != 0) {
                auVar21 = FUN_00f0c9c8(lVar13);
                FUN_00ee5284(lVar16,plVar18,0,4,auVar21._0_8_,auVar21._8_8_);
                lVar14 = FUN_00f02ce8(plVar18);
                if (lVar14 == 0) {
                  bVar6 = FUN_00eeb4f8(plVar18,lVar13);
                }
                else {
                  FUN_010086d0();
                  bVar6 = FUN_00eeb4f8(plVar18,lVar13);
                  FUN_01008760(lVar14);
                }
                bVar7 = bVar6 | bVar7;
                FUN_00ec4f80(lVar13);
                FUN_00ed934c();
              }
              puVar20 = puVar20 + 1;
            } while (puVar17 != puVar20);
            if (bVar7 != 0) {
              bVar4 = false;
            }
          }
          bVar8 = bVar7 | bVar8;
          if (bVar8 != 0) {
            FUN_00ee5284(lVar16,plVar18,1,8,"",0);
          }
          lVar19 = lVar19 + 8;
          FUN_00ee98bc(lVar16,plVar18);
          FUN_00ee508c(lVar16,plVar18);
          FUN_00ee83d0(lVar16,plVar18);
          FUN_00eea244(lVar16,plVar18);
          FUN_00ee91c8(lVar16,plVar18,"",0,8);
        } while (lVar19 != ((ulong)(iVar1 - 1) + 1) * 8);
        if (!bVar4) {
          bVar7 = FUN_00d732d4(&local_90,puVar12);
          bVar9 = bVar7 | bVar9;
        }
        bVar2 = bVar8 | bVar2;
        if ((bVar9 == 0) || (DAT_013f4f50 <= local_d4)) break;
        local_d4 = local_d4 + 1;
        iVar1 = *(int *)(param_1 + 0x40);
      }
      local_b0 = (void *)CONCAT44(local_b0._4_4_,DAT_013bc478);
      uVar10 = DAT_013bc478;
      while (uVar11 = DAT_013bc478, uVar10 < local_d4 + 1) {
        bVar4 = false;
        if (DAT_013bc478 == (uint)local_b0) {
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(0x13bc478,0x10);
          if (bVar4) {
            cVar5 = ExclusiveMonitorsStatus();
            DAT_013bc478 = local_d4 + 1;
          }
          bVar4 = cVar5 == '\0';
        }
        if (bVar4) break;
        local_b0 = (void *)CONCAT44(local_b0._4_4_,uVar11);
        uVar10 = uVar11;
      }
      if (DAT_013bc47c == '\0') {
        FUN_01002ae4();
      }
    } while (local_30 != local_28);
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    bVar8 = 0;
  }
  else {
    lVar16 = 0;
    bVar8 = 0;
    lVar19 = ((ulong)(*(int *)(param_1 + 0x40) - 1) + 1) * 8;
    do {
      while (plVar18 = *(long **)(*(long *)(param_1 + 0x38) + lVar16),
            lVar13 = (**(code **)(*plVar18 + 0x70))(plVar18), lVar13 == 0) {
        plVar18 = *(long **)(*(long *)(param_1 + 0x38) + lVar16);
        pcVar3 = *(code **)(*plVar18 + 0x98);
        if (pcVar3 != (code *)&LAB_00b2fca8) {
          bVar9 = (*pcVar3)(plVar18,puVar12);
          bVar8 = bVar9 | bVar8;
        }
        lVar16 = lVar16 + 8;
        if (lVar16 == lVar19) goto LAB_00d745ec;
      }
      lVar16 = lVar16 + 8;
      bVar9 = (**(code **)(*(long *)(lVar13 + -0x28) + 0x20))(lVar13 + -0x28,*puVar12);
      bVar8 = bVar9 | bVar8;
    } while (lVar16 != lVar19);
  }
LAB_00d745ec:
  if (local_80 != (undefined8 *)0x0) {
    operator_delete(local_80);
  }
  if (local_18 != (void *)0x0) {
    operator_delete(local_18);
  }
  if (local_30 != (void *)0x0) {
    operator_delete(local_30);
  }
  if (local_48 != (void *)0x0) {
    operator_delete(local_48);
  }
  operator_delete(local_60);
  return bVar8 | bVar2;
}

