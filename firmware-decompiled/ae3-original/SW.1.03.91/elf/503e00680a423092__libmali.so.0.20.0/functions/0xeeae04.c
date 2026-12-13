// 功能：功能未能确认；通过 *param_2 + 0x40 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00eeae04
// address: 0xeeae04
// body: available
// range: 0xeeae04-0xeeb4f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eeae04(long *param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  code *pcVar18;
  long *plVar19;
  undefined1 auVar20 [16];
  long *local_78 [2];
  undefined1 auStack_68 [8];
  long local_60;
  undefined1 local_58 [16];
  char *local_48;
  undefined1 *local_40;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  undefined8 *local_18 [3];
  
  plVar1 = param_1 + 1;
  local_78[0] = param_2;
  (**(code **)(*param_2 + 0x40))(param_2);
  lVar8 = FUN_00ee8d54(param_1,local_78[0][2]);
  plVar9 = local_78[0];
  if (((lVar8 == 0) || (*(char *)(lVar8 + 0x31) == '\0')) ||
     (lVar10 = FUN_00ee4cd0(param_1,local_78[0][2]), lVar10 == 0)) {
    plVar9 = (long *)FUN_00ee7bb4(param_1,plVar9);
    do {
      plVar16 = (long *)*plVar9;
      plVar2 = plVar16 + *(uint *)(plVar9 + 1);
      if (plVar16 == plVar2) break;
      bVar3 = false;
      do {
        lVar17 = *plVar16;
        lVar10 = FUN_00ee4cd0(param_1,lVar17);
        if (lVar10 == 0) {
          lVar10 = FUN_00ee8d54(param_1,lVar17);
          if (lVar10 == 0) {
            uVar11 = thunk_FUN_010210a8();
            uVar11 = FUN_005debd0(uVar11,"Pass \'");
            auVar20 = (**(code **)(*local_78[0] + 0x10))(local_78[0]);
            uVar11 = FUN_0069f48c(uVar11,auVar20._0_8_,auVar20._8_8_);
            uVar11 = FUN_005debd0(uVar11,"\' is not initialized.");
            FUN_005debd0(uVar11,"\n");
            uVar11 = thunk_FUN_010210a8();
            uVar11 = FUN_005debd0(uVar11,"Verify if there is a pass dependency cycle.");
            FUN_005debd0(uVar11,"\n");
            uVar11 = thunk_FUN_010210a8();
            uVar11 = FUN_005debd0(uVar11,"Required Passes:");
            FUN_005debd0(uVar11,"\n");
            plVar19 = (long *)*plVar9;
            plVar13 = plVar19 + *(uint *)(plVar9 + 1);
            if (plVar19 != plVar13) {
              lVar15 = *plVar19;
              while (lVar17 != lVar15) {
                plVar19 = plVar19 + 1;
                plVar14 = (long *)FUN_00ee4cd0(param_1);
                if (plVar14 == (long *)0x0) {
                  uVar11 = thunk_FUN_010210a8();
                  uVar11 = FUN_005debd0(uVar11,&DAT_01307208);
                  uVar11 = FUN_005debd0(uVar11,"Error: Required pass not found! Possible causes:");
                  FUN_005debd0(uVar11,"\n");
                  uVar11 = thunk_FUN_010210a8();
                  uVar11 = FUN_005debd0(uVar11,&UNK_012f9858);
                  uVar11 = FUN_005debd0(uVar11,"- Pass misconfiguration (e.g.: missing macros)");
                  FUN_005debd0(uVar11,"\n");
                  uVar11 = thunk_FUN_010210a8();
                  uVar11 = FUN_005debd0(uVar11,&UNK_012f9858);
                  uVar11 = FUN_005debd0(uVar11,"- Corruption of the global PassRegistry");
                  FUN_005debd0(uVar11,"\n");
                }
                else {
                  uVar11 = thunk_FUN_010210a8();
                  uVar11 = FUN_005debd0(uVar11,&DAT_01307208);
                  auVar20 = (**(code **)(*plVar14 + 0x10))(plVar14);
                  uVar11 = FUN_0069f48c(uVar11,auVar20._0_8_,auVar20._8_8_);
                  FUN_005debd0(uVar11,"\n");
                }
                if (plVar13 == plVar19) break;
                lVar15 = *plVar19;
              }
            }
          }
          plVar13 = (long *)(**(code **)(lVar10 + 0x50))();
          iVar5 = (**(code **)(*local_78[0] + 0x48))(local_78[0]);
          iVar6 = (**(code **)(*plVar13 + 0x48))(plVar13);
          if (iVar5 == iVar6) {
            FUN_00eeae04(param_1,plVar13);
          }
          else {
            iVar5 = (**(code **)(*local_78[0] + 0x48))(local_78[0]);
            iVar6 = (**(code **)(*plVar13 + 0x48))(plVar13);
            if (iVar6 < iVar5) {
              bVar3 = true;
              FUN_00eeae04(param_1,plVar13);
            }
            else {
              (**(code **)(*plVar13 + 8))(plVar13);
            }
          }
        }
        plVar16 = plVar16 + 1;
      } while (plVar2 != plVar16);
    } while (bVar3);
    lVar10 = (**(code **)(*local_78[0] + 0x68))(local_78[0]);
    if (lVar10 == 0) {
      if (lVar8 == 0) {
        lVar8 = *param_1;
        lVar10 = *local_78[0];
        plVar9 = local_78[0];
LAB_00eeb4a8:
        pcVar18 = *(code **)(lVar10 + 0x38);
        uVar7 = (**(code **)(lVar8 + 8))(param_1);
        (*pcVar18)(plVar9,plVar1,uVar7);
        return;
      }
      if ((*(char *)(lVar8 + 0x31) == '\0') &&
         (cVar4 = FUN_00ee491c(*(undefined8 *)(lVar8 + 0x18),*(undefined8 *)(lVar8 + 0x20)),
         cVar4 != '\0')) {
        pcVar18 = *(code **)(*local_78[0] + 0x30);
        uVar11 = thunk_FUN_010210a8();
        plVar9 = local_78[0];
        local_58 = (**(code **)(*local_78[0] + 0x10))(local_78[0]);
        local_48 = "*** IR Dump Before ";
        local_40 = local_58;
        local_37 = 5;
        local_38 = 3;
        local_1f = 1;
        local_30[0] = &LAB_01280e28;
        local_20 = 3;
        FUN_00711e40(local_18,&local_48,local_30);
        FUN_01010fb4(&local_60,local_18);
        plVar9 = (long *)(*pcVar18)(plVar9,uVar11,&local_60);
        if ((undefined8 *)(local_60 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_00ee2d9c((undefined8 *)(local_60 + -0x18),auStack_68);
        }
        pcVar18 = *(code **)(*plVar9 + 0x38);
        uVar7 = (**(code **)(*param_1 + 8))(param_1);
        (*pcVar18)(plVar9,plVar1,uVar7);
        plVar9 = local_78[0];
        pcVar18 = *(code **)(*local_78[0] + 0x38);
        uVar7 = (**(code **)(*param_1 + 8))(param_1);
        (*pcVar18)(plVar9,plVar1,uVar7);
      }
      else {
        plVar9 = local_78[0];
        pcVar18 = *(code **)(*local_78[0] + 0x38);
        uVar7 = (**(code **)(*param_1 + 8))(param_1);
        (*pcVar18)(plVar9,plVar1,uVar7);
      }
      if (*(char *)(lVar8 + 0x31) == '\0') {
        cVar4 = FUN_00ee49f8(*(undefined8 *)(lVar8 + 0x18),*(undefined8 *)(lVar8 + 0x20));
        if (cVar4 != '\0') {
          pcVar18 = *(code **)(*local_78[0] + 0x30);
          uVar11 = thunk_FUN_010210a8();
          plVar9 = local_78[0];
          auVar20 = (**(code **)(*local_78[0] + 0x10))(local_78[0]);
          local_48 = "*** IR Dump After ";
          local_40 = local_58;
          local_37 = 5;
          local_38 = 3;
          local_1f = 1;
          local_30[0] = &LAB_01280e28;
          local_20 = 3;
          local_58 = auVar20;
          FUN_00711e40(local_18,&local_48,local_30);
          FUN_01010fb4(&local_60,local_18);
          plVar9 = (long *)(*pcVar18)(plVar9,uVar11,&local_60);
          if ((undefined8 *)(local_60 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
            FUN_00ee2d9c((undefined8 *)(local_60 + -0x18),auStack_68);
          }
          lVar8 = *param_1;
          lVar10 = *plVar9;
          goto LAB_00eeb4a8;
        }
      }
    }
    else {
      uVar11 = (**(code **)*param_1)(param_1);
      puVar12 = operator_new(0x28);
      *puVar12 = &PTR_LAB_013951b0;
      puVar12[1] = 0;
      puVar12[2] = 0;
      puVar12[3] = 0;
      puVar12[4] = uVar11;
      FUN_00f014dc(local_78[0],puVar12);
      FUN_00ee8a48(uVar11,local_78[0]);
      FUN_00ee9f0c(param_1,lVar10);
      FUN_00eea244(uVar11,lVar10);
    }
  }
  else {
    cVar4 = FUN_00ee7038(param_1 + 0x51,local_78,local_18);
    if (cVar4 != '\0') {
      *local_18[0] = 0xfffffffffffffff0;
      *(int *)(param_1 + 0x52) = (int)param_1[0x52] + -1;
      *(int *)((long)param_1 + 0x294) = *(int *)((long)param_1 + 0x294) + 1;
    }
    if (local_78[0] != (long *)0x0) {
      (**(code **)(*local_78[0] + 8))();
      return;
    }
  }
  return;
}

