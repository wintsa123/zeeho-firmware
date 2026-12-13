// 功能：功能未能确认；可见对 SoftwareBreakpoint、operator_new 的调用。
// rea decompile_all
// name: FUN_00d07b98
// address: 0xd07b98
// body: available
// range: 0xd07b98-0xd084bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00d07b98(long param_1,undefined8 **param_2,undefined8 param_3)

{
  bool bVar1;
  bool bVar2;
  code *pcVar3;
  char cVar4;
  char cVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 **ppuVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined8 local_f0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  undefined1 local_a0 [16];
  undefined1 local_90 [16];
  undefined1 local_80;
  undefined1 local_7f;
  code *local_70;
  undefined8 local_68;
  undefined8 **local_60;
  undefined *local_58;
  undefined1 local_50;
  undefined1 local_4f;
  code *local_40;
  undefined8 local_38;
  undefined1 auStack_20 [16];
  code *local_10;
  
  puVar7 = param_2[-9];
  puVar13 = param_2[5];
  if ((*(undefined8 **)(param_1 + -0x48) == puVar7) &&
     (*(long *)(param_1 + -0x18) != *(long *)(param_1 + -0x30))) {
    lVar17 = FUN_00e7d574(puVar13);
    if (lVar17 != 0) {
      puVar7 = *(undefined8 **)(param_1 + -0x18);
      FUN_00e7ced4(puVar13);
      uVar10 = FUN_00f04f18();
      uVar10 = FUN_00e9566c(uVar10,puVar13 == puVar7,0);
      FUN_00780f44(param_2 + -9,uVar10);
      return '\x01';
    }
    cVar4 = FUN_00d03f90(puVar13);
    if (cVar4 != '\0') {
      local_60 = (undefined8 **)puVar13[1];
      FUN_009bb0e4(&local_60);
      ppuVar14 = local_60;
      FUN_00e7ced4(puVar13);
      uVar10 = FUN_00f04f18();
      local_a0._0_8_ = ppuVar14;
      if (ppuVar14 == (undefined8 **)0x0) {
        iVar16 = 0;
      }
      else {
        iVar16 = 0;
        do {
          local_a0._0_8_ = *(undefined8 **)(local_a0._0_8_ + 8);
          iVar16 = iVar16 + 1;
          FUN_009bb0e4(local_a0);
        } while ((undefined8 **)local_a0._0_8_ != (undefined8 **)0x0);
      }
      local_90 = FUN_00f0c9c8(param_2[-9]);
      local_4f = 3;
      local_60 = (undefined8 **)local_90;
      local_50 = 5;
      local_58 = &DAT_012a86a8;
      if (puVar13[6] == 0) {
        lVar17 = 0;
      }
      else {
        lVar17 = puVar13[6] + -0x18;
      }
      uVar19 = FUN_00f0bd04(0x40);
      FUN_009b7238(uVar19,uVar10,iVar16,&local_60,lVar17);
      local_60 = ppuVar14;
      do {
        if (local_60 == (undefined8 **)0x0) {
          FUN_00780f44(param_2 + -9,uVar19);
          return cVar4;
        }
        lVar17 = FUN_00f0b6b8(local_60);
        uVar10 = *(undefined8 *)(lVar17 + 0x28);
        ppuVar14 = (undefined8 **)FUN_00e7d0bc(uVar10);
        if (((*(char *)(ppuVar14 + 2) == '\x1a') && (param_2 != ppuVar14)) &&
           ((*(uint *)((long)ppuVar14 + 0x14) & 0xfffffff) == 3)) {
          puVar7 = param_2[-9];
          if ((ppuVar14[-9] != puVar7) || (puVar8 = ppuVar14[-3], puVar8 == ppuVar14[-6]))
          goto LAB_00d082a0;
          FUN_00e7ced4(puVar13);
          uVar11 = FUN_00f04f18();
          uVar11 = FUN_00e9566c(uVar11,puVar13 == puVar8,0);
          FUN_0078117c(uVar19,uVar11,uVar10);
        }
        else {
          puVar7 = param_2[-9];
LAB_00d082a0:
          FUN_0078117c(uVar19,puVar7,uVar10);
        }
        local_60 = (undefined8 **)local_60[1];
        FUN_009bb0e4(&local_60);
      } while( true );
    }
    puVar7 = param_2[-9];
  }
  if ((*(char *)(puVar7 + 2) == '\x05') && (cVar4 = FUN_00e8eccc(), cVar4 != '\0')) {
    return '\0';
  }
  if ((DAT_013f3f08 != '\0') && (cVar4 = FUN_00d07124(param_1,param_2,param_3), cVar4 != '\0')) {
    return cVar4;
  }
  FUN_00e7f004(&local_60,puVar13);
  local_70 = (code *)0x0;
  local_90._0_8_ = local_60;
  local_90._8_8_ = local_58;
  if (local_40 == (code *)0x0) {
    ppuVar14 = (undefined8 **)0x0;
    if (local_60 != (undefined8 **)0x0) {
      ppuVar14 = local_60 + -3;
      goto LAB_00d07c40;
    }
  }
  else {
    (*local_40)(&local_80,&local_50,2);
    local_68 = local_38;
    local_70 = local_40;
    if ((undefined8 **)local_90._0_8_ == (undefined8 **)0x0) {
      ppuVar14 = (undefined8 **)0x0;
    }
    else {
      ppuVar14 = (undefined8 **)(local_90._0_8_ + -0x18);
    }
LAB_00d07c40:
    if (local_70 != (code *)0x0) {
      (*local_70)(&local_80,&local_80,3);
    }
  }
  if (local_10 != (code *)0x0) {
    (*local_10)(auStack_20,auStack_20,3);
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(&local_50,&local_50,3);
  }
  if (param_2 == ppuVar14) {
    puVar8 = *(undefined8 **)(param_1 + -0x18);
    puVar7 = param_2[-3];
    if (puVar8 == puVar7) {
      lVar17 = -0x30;
      bVar2 = false;
      bVar1 = false;
    }
    else {
      puVar12 = param_2[-6];
      if (puVar8 == puVar12) {
        lVar17 = -0x18;
        bVar2 = true;
        bVar1 = false;
        puVar7 = puVar8;
      }
      else if (puVar7 == *(undefined8 **)(param_1 + -0x30)) {
        lVar17 = -0x30;
        bVar2 = false;
        bVar1 = true;
      }
      else {
        if (puVar12 != *(undefined8 **)(param_1 + -0x30)) {
          return '\0';
        }
        bVar2 = true;
        lVar17 = -0x18;
        bVar1 = true;
        puVar7 = puVar12;
      }
    }
    if (puVar13 != puVar7) {
      lVar15 = puVar7[6];
      if (lVar15 == 0) {
LAB_00d0814c:
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xd08158);
        (*pcVar3)();
      }
      if (*(char *)(lVar15 + -8) != 'N') {
LAB_00d07ec0:
        puVar8 = *(undefined8 **)((long)param_2 + lVar17);
        if (puVar13 == puVar8) {
          uVar10 = FUN_00e7ced4(puVar13);
          local_4f = 1;
          local_60 = (undefined8 **)0x12a86b0;
          local_50 = 3;
          uVar19 = puVar13[7];
          puVar8 = operator_new(0x40);
          FUN_00e7e364(puVar8,uVar10,&local_60,uVar19,0);
          FUN_009b73b8(puVar8,puVar8);
        }
        local_f0 = *(undefined8 *)(param_1 + -0x48);
        FUN_00d051ac(&local_60,param_1,0,0,0);
        if (bVar1) {
          local_a0 = FUN_00f0c9c8(local_f0);
          local_7f = 3;
          local_90._0_8_ = local_a0;
          local_80 = 5;
          local_90._8_8_ = &DAT_012a61f8;
          local_f0 = FUN_00d05c8c(&local_60,local_f0,local_90);
        }
        puVar12 = param_2[-9];
        if (bVar2) {
          auVar20 = FUN_00f0c9c8(puVar12);
          local_7f = 3;
          local_90._0_8_ = local_a0;
          local_80 = 5;
          local_90._8_8_ = &DAT_012a61f8;
          local_a0 = auVar20;
          puVar12 = (undefined8 *)FUN_00d05c8c(&local_60,puVar12,local_90);
        }
        local_90._0_8_ = "brmerge";
        local_7f = 1;
        local_80 = 3;
        uVar10 = FUN_00d05e2c(&local_60,local_f0,puVar12,local_90);
        FUN_00780f44(param_1 + -0x48,uVar10);
        FUN_00780f44(param_1 + -0x18,puVar7);
        FUN_00780f44(param_1 + -0x30,puVar8);
        cVar4 = FUN_00efc474(param_1,&local_c8,&local_c0);
        cVar5 = FUN_00efc474(param_2,&local_b8,&local_b0);
        if (cVar5 != '\0' || cVar4 != '\0') {
          if (cVar4 == '\0') {
            local_c0 = 1;
            local_c8 = 1;
          }
          if (cVar5 == '\0') {
            local_b0 = 1;
            local_b8 = 1;
          }
          if (bVar1) {
            lVar17 = local_c8;
            lVar15 = local_c0;
          }
          else {
            lVar17 = local_c0;
            lVar15 = local_c8;
          }
          if (bVar2) {
            lVar9 = local_b0;
            lVar18 = local_b8;
          }
          else {
            lVar9 = local_b8;
            lVar18 = local_b0;
          }
          local_90._8_8_ = lVar18 * lVar17;
          local_90._0_8_ = lVar9 * lVar17 + (lVar9 + lVar18) * lVar15;
          FUN_00d006f0(local_90,2);
          FUN_00d007fc(param_1,local_90._0_8_ & 0xffffffff,local_90._8_8_ & 0xffffffff);
        }
        FUN_00d03484(puVar8,*(undefined8 *)(param_1 + 0x28),puVar13);
        auVar20 = FUN_00e7d928(puVar7);
        local_a8 = auVar20._0_8_;
        if (auVar20._8_8_ != local_a8) {
          do {
            lVar17 = local_a8;
            lVar15 = FUN_009b72dc(local_a8,puVar13);
            uVar6 = FUN_00d035cc(lVar17,*(undefined8 *)(param_1 + 0x28));
            lVar9 = FUN_00bd4268(lVar17,uVar6);
            if (lVar9 != lVar15) {
              auVar21 = FUN_00f0c9c8();
              local_80 = 5;
              local_7f = 3;
              local_90._8_8_ = &DAT_012a86c0;
              local_90._0_8_ = local_a0;
              local_a0 = auVar21;
              uVar10 = FUN_00d0526c(&local_60,local_f0,lVar9,lVar15,local_90,0);
              FUN_00be0c88(lVar17,uVar6,uVar10);
              if (cVar5 != '\0' || cVar4 != '\0') {
                if (bVar1) {
                  lVar17 = local_c0;
                  lVar15 = local_c8;
                }
                else {
                  lVar17 = local_c8;
                  lVar15 = local_c0;
                }
                if (bVar2) {
                  lVar9 = local_b8;
                  lVar18 = local_b0;
                }
                else {
                  lVar9 = local_b0;
                  lVar18 = local_b8;
                }
                local_90._8_8_ = lVar18 * lVar15;
                local_90._0_8_ = (lVar18 + lVar9) * lVar17;
                FUN_00d006f0(local_90,2);
                FUN_00d007fc(uVar10,local_90._0_8_ & 0xffffffff,local_90._8_8_ & 0xffffffff);
              }
            }
            FUN_009b8328(&local_a8);
          } while (local_a8 != auVar20._8_8_);
        }
        if (local_60 != (undefined8 **)0x0) {
          FUN_00ef1b74(&local_60);
        }
        return '\x01';
      }
      lVar18 = lVar15 + -0x18;
      lVar9 = FUN_009b72dc(lVar18,puVar13);
      if ((*(char *)(lVar9 + 0x10) != '\x05') || (cVar4 = FUN_00e8eccc(), cVar4 == '\0')) {
        uVar6 = FUN_00d035cc(lVar18,*(undefined8 *)(param_1 + 0x28));
        lVar9 = FUN_00bd4268(lVar18,uVar6);
        if ((*(char *)(lVar9 + 0x10) != '\x05') || (cVar4 = FUN_00e8eccc(), cVar4 == '\0')) {
          lVar15 = *(long *)(lVar15 + 8);
          if (lVar15 == 0) goto LAB_00d0814c;
          if (*(char *)(lVar15 + -8) != 'N') goto LAB_00d07ec0;
          lVar18 = lVar15 + -0x18;
          lVar9 = FUN_009b72dc(lVar18,puVar13);
          if ((*(char *)(lVar9 + 0x10) != '\x05') || (cVar4 = FUN_00e8eccc(), cVar4 == '\0')) {
            uVar6 = FUN_00d035cc(lVar18,*(undefined8 *)(param_1 + 0x28));
            lVar9 = FUN_00bd4268(lVar18,uVar6);
            if ((*(char *)(lVar9 + 0x10) != '\x05') || (cVar4 = FUN_00e8eccc(), cVar4 == '\0')) {
              lVar15 = *(long *)(lVar15 + 8);
              if (lVar15 == 0) goto LAB_00d0814c;
              if (*(char *)(lVar15 + -8) != 'N') goto LAB_00d07ec0;
              lVar18 = lVar15 + -0x18;
              lVar9 = FUN_009b72dc(lVar18,puVar13);
              if ((*(char *)(lVar9 + 0x10) != '\x05') || (cVar4 = FUN_00e8eccc(), cVar4 == '\0')) {
                uVar6 = FUN_00d035cc(lVar18,*(undefined8 *)(param_1 + 0x28));
                lVar9 = FUN_00bd4268(lVar18,uVar6);
                if ((*(char *)(lVar9 + 0x10) != '\x05') || (cVar4 = FUN_00e8eccc(), cVar4 == '\0'))
                {
                  if (*(long *)(lVar15 + 8) == 0) goto LAB_00d0814c;
                  if (*(char *)(*(long *)(lVar15 + 8) + -8) != 'N') goto LAB_00d07ec0;
                }
              }
            }
          }
        }
      }
    }
  }
  return '\0';
}

