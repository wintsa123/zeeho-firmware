// 功能：功能未能确认；可见将 0 写入 plVar17 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00827bc8
// address: 0x827bc8
// body: available
// range: 0x827bc8-0x8282fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00827bc8(long *param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  long *plVar15;
  long lVar16;
  long *plVar17;
  undefined8 *puVar18;
  code *pcVar19;
  ulong uVar20;
  undefined8 *puVar21;
  long lVar22;
  undefined8 uVar23;
  long lVar24;
  ulong unaff_x23;
  ulong unaff_x24;
  ulong unaff_x28;
  long lVar25;
  undefined1 auVar26 [16];
  undefined8 in_stack_fffffffffffffc98;
  undefined4 uVar27;
  ulong local_298;
  ulong local_290;
  ulong local_288;
  ulong local_238;
  ulong local_230;
  ulong local_228;
  undefined8 *local_208;
  undefined1 local_200 [12];
  undefined4 uStack_1f4;
  long local_1f0;
  undefined4 local_1e8;
  undefined8 local_1e0;
  undefined4 local_1d8;
  undefined1 *local_1d0;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined1 local_1c0 [128];
  undefined8 local_140;
  undefined4 local_138;
  undefined4 local_134;
  undefined1 local_130 [128];
  undefined1 *local_b0;
  int local_a8;
  undefined1 auStack_a0 [64];
  undefined1 *local_60;
  undefined1 auStack_50 [8];
  undefined1 *local_48;
  int local_40;
  undefined1 auStack_38 [16];
  undefined1 *local_28;
  undefined1 auStack_18 [16];
  undefined4 local_8;
  char local_4;
  
  iVar8 = 0x9e;
  local_208 = param_2;
  auVar26 = FUN_00827ab8();
  uVar12 = auVar26._8_8_;
  lVar25 = auVar26._0_8_;
  uVar23 = *(undefined8 *)(param_1[0x41] + 0x10);
  uVar9 = FUN_00f0e9b0(local_208);
  uVar10 = FUN_00a4f330(*(undefined8 *)(param_1[0x41] + 0x20));
  local_140._0_5_ = (uint5)(uint)local_140;
  FUN_007f6208(&local_b0,uVar9,uVar23,uVar10,param_3,*local_208,&local_140);
  local_200._8_4_ = 0;
  lVar24 = param_1[0x54];
  lVar22 = param_1[0x41];
  uVar3 = *(uint *)(lVar24 + 0x2b8);
  uVar13 = (ulong)uVar3;
  local_200._0_8_ = lVar22 + 0x58;
  lVar16 = *(long *)(lVar24 + 0x2a8);
  if (uVar3 != 0) {
    uVar4 = uVar3 - 1;
    uVar11 = (ulong)(((uint)((ulong)local_208 >> 4) & 0xfffffff ^ (uint)local_208 >> 9) & uVar4);
    plVar17 = (long *)(lVar16 + uVar11 * 0x10);
    puVar18 = *(undefined8 **)(lVar16 + uVar11 * 0x10);
    plVar15 = plVar17;
    if (local_208 == puVar18) {
LAB_00827cb4:
      iVar8 = 0x9e;
      if (plVar15 != (long *)(lVar16 + uVar13 * 0x10)) {
        if (local_208 == puVar18) {
LAB_00827cd4:
          iVar8 = (int)plVar17[1];
        }
        else {
          if (puVar18 != (undefined8 *)&DAT_fffffffffffffff8) {
            iVar8 = 1;
            plVar15 = (long *)0x0;
            do {
              uVar11 = (ulong)((int)uVar11 + iVar8 & uVar4);
              if ((plVar15 == (long *)0x0) && (puVar18 == (undefined8 *)&DAT_fffffffffffffff0)) {
                plVar15 = plVar17;
              }
              iVar8 = iVar8 + 1;
              plVar17 = (long *)(lVar16 + uVar11 * 0x10);
              puVar18 = *(undefined8 **)(lVar16 + uVar11 * 0x10);
              if (local_208 == puVar18) goto LAB_00827cd4;
            } while (puVar18 != (undefined8 *)&DAT_fffffffffffffff8);
            if (plVar15 != (long *)0x0) {
              plVar17 = plVar15;
            }
          }
          iVar8 = *(int *)(lVar24 + 0x2b0) + 1;
          if ((uint)(iVar8 * 4) < uVar3 * 3) {
            if ((uVar3 - *(int *)(lVar24 + 0x2b4)) - iVar8 <= uVar3 >> 3) goto LAB_00828288;
          }
          else {
            uVar13 = (ulong)(uVar3 * 2);
LAB_00828288:
            FUN_00807148(lVar24 + 0x2a8,uVar13);
            FUN_00802484(lVar24 + 0x2a8,&local_208,&local_140);
            iVar8 = *(int *)(lVar24 + 0x2b0) + 1;
            plVar17 = (long *)local_140;
          }
          *(int *)(lVar24 + 0x2b0) = iVar8;
          if (*plVar17 != -8) {
            *(int *)(lVar24 + 0x2b4) = *(int *)(lVar24 + 0x2b4) + -1;
          }
          *plVar17 = (long)local_208;
          iVar8 = 0;
          *(undefined4 *)(plVar17 + 1) = 0;
          lVar22 = param_1[0x41];
        }
      }
    }
    else {
      iVar14 = 1;
      uVar20 = uVar11;
      if (puVar18 != (undefined8 *)&DAT_fffffffffffffff8) {
        do {
          uVar2 = (int)uVar20 + iVar14;
          iVar14 = iVar14 + 1;
          uVar20 = (ulong)(uVar2 & uVar4);
          plVar15 = (long *)(lVar16 + uVar20 * 0x10);
          puVar21 = *(undefined8 **)(lVar16 + uVar20 * 0x10);
          if (local_208 == puVar21) goto LAB_00827cb4;
        } while (puVar21 != (undefined8 *)&DAT_fffffffffffffff8);
        iVar8 = 0x9e;
      }
    }
  }
  local_1f0 = 0;
  local_1e8 = (undefined4)param_1[0x3f];
  if (*param_1 != 0) {
    FUN_007c4e20(&local_1f0,*param_1 + 0x30);
  }
  puVar18 = local_208;
  plVar17 = *(long **)(lVar22 + 0x10);
  local_1d0 = local_1c0;
  local_140 = (undefined1 (*) [12])0x0;
  local_138 = 0;
  local_1c8 = 0;
  local_1c4 = 8;
  FUN_007fa414(&local_1d0,local_40,&local_140);
  if (local_a8 != 0) {
    lVar24 = (uVar12 & 0xffffffff) * 0x10;
    lVar16 = 0;
    uVar13 = 0;
    local_298 = uVar12;
    do {
      uVar27 = (undefined4)((ulong)in_stack_fffffffffffffc98 >> 0x20);
      iVar14 = *(int *)(local_28 + lVar16 * 4);
      if (local_4 == '\0') {
        bVar6 = local_60[lVar16];
      }
      else if (*(code **)(*plVar17 + 0x198) == FUN_0062fa00) {
        local_230 = local_230 & 0xffffffffffffff00 | (ulong)(byte)local_60[lVar16];
        bVar6 = FUN_0062f508(plVar17,*(undefined8 *)(lVar22 + 0x30),local_230,0);
      }
      else {
        local_238 = local_238 & 0xffffffffffffff00 | (ulong)(byte)local_60[lVar16];
        bVar6 = (**(code **)(*plVar17 + 0x198))
                          (plVar17,*(undefined8 *)(lVar22 + 0x30),local_8,local_238,0);
      }
      uVar11 = (ulong)bVar6;
      if (iVar8 == 0x9e) {
        pcVar19 = *(code **)(*plVar17 + 0x3b8);
        if (pcVar19 == FUN_0062bde0) {
          pcVar19 = *(code **)(*plVar17 + 0x380);
          local_288 = local_288 & 0xffffffffffffff00 | uVar11;
          local_290 = local_290 & 0xffffffffffffff00 |
                      (ulong)*(byte *)(*(long *)(lVar25 + 0x28) + lVar24);
          if (pcVar19 == (code *)&LAB_005c52dc) goto LAB_00827dcc;
          cVar7 = (*pcVar19)(plVar17,local_290,
                             *(undefined8 *)(*(long *)(lVar25 + 0x28) + lVar24 + 8),local_288,0);
        }
        else {
          local_298 = local_298 & 0xffffffff00000000 | uVar12 & 0xffffffff;
          local_228 = local_228 & 0xffffffffffffff00 | uVar11;
          cVar7 = (*pcVar19)(plVar17,lVar25,local_298,local_228,0);
        }
        if (cVar7 != '\0') {
          iVar8 = 0x9d;
        }
      }
LAB_00827dcc:
      lVar5 = uVar13 * 0x10;
      unaff_x28 = unaff_x28 & 0xffffffff00000000 | (ulong)(uint)(auVar26._8_4_ + (int)lVar16);
      local_140._0_5_ = CONCAT14(local_4,(uint)local_140);
      if (local_4 != '\0') {
        local_140 = (undefined1 (*) [12])CONCAT44(local_140._4_4_,local_8);
      }
      in_stack_fffffffffffffc98 = CONCAT44(uVar27,iVar8);
      uVar13 = (ulong)(uint)((int)uVar13 + iVar14);
      lVar16 = lVar16 + 1;
      FUN_007facc8(lVar22,&local_1f0,lVar25,unaff_x28,local_1d0 + lVar5,iVar14,uVar11,puVar18,
                   &local_140,in_stack_fffffffffffffc98);
    } while (local_a8 != (int)lVar16);
  }
  local_140 = (undefined1 (*) [12])local_130;
  local_1e0 = 0;
  local_1d8 = 0;
  local_138 = 0;
  local_134 = 8;
  FUN_007fa414(&local_140,local_40,&local_1e0);
  if (local_40 != 0) {
    lVar25 = 0;
    lVar16 = 0;
    do {
      uVar10 = local_200._0_8_;
      unaff_x24 = unaff_x24 & 0xffffffffffffff00 | 1;
      puVar1 = (undefined4 *)(local_48 + lVar25);
      lVar25 = lVar25 + 4;
      uVar9 = CONCAT44(uStack_1f4,local_200._8_4_);
      unaff_x23 = unaff_x23 & 0xffffffffffffff00 |
                  (ulong)*(byte *)(*(long *)(*(long *)(local_1d0 + lVar16) + 0x28) +
                                  (ulong)*(uint *)(local_1d0 + lVar16 + 8) * 0x10);
      FUN_007d8e58(lVar22,*puVar1,unaff_x23,
                   *(undefined8 *)
                    (*(long *)(*(long *)(local_1d0 + lVar16) + 0x28) +
                     (ulong)*(uint *)(local_1d0 + lVar16 + 8) * 0x10 + 8));
      uVar9 = FUN_007e15d4(lVar22,0x2f,&local_1f0,unaff_x24,0,uVar10,uVar9);
      *(undefined8 *)(*local_140 + lVar16) = uVar9;
      *(undefined4 *)(*local_140 + lVar16 + 8) = 0;
      lVar16 = lVar16 + 0x10;
    } while (lVar25 != ((ulong)(local_40 - 1) + 1) * 4);
    if (local_40 == 1) {
      local_200 = *local_140;
      goto LAB_00828054;
    }
  }
  local_200 = FUN_007e1d48(lVar22,2,&local_1f0,1,0,local_140,local_138,0);
LAB_00828054:
  if (local_140 != (undefined1 (*) [12])local_130) {
    free(local_140);
  }
  if (local_1d0 != local_1c0) {
    free(local_1d0);
  }
  if (local_1f0 != 0) {
    FUN_00ef1b74(&local_1f0);
  }
  FUN_00623230(param_1 + 0x2d,local_200);
  if (local_28 != auStack_18) {
    free(local_28);
  }
  if (local_48 != auStack_38) {
    free(local_48);
  }
  if (local_60 != auStack_50) {
    free(local_60);
  }
  if (local_b0 != auStack_a0) {
    free(local_b0);
  }
  return;
}

