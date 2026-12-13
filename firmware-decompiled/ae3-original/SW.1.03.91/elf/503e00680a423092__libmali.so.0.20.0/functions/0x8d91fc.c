// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_008d91fc
// address: 0x8d91fc
// body: available
// range: 0x8d91fc-0x8d992b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_008d91fc(long *param_1,long param_2)

{
  ushort uVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong extraout_x1;
  ulong uVar9;
  ulong extraout_x1_00;
  long lVar10;
  ulong uVar11;
  ulong extraout_x1_01;
  long *plVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  ulong unaff_x27;
  ulong unaff_x28;
  undefined1 auVar18 [16];
  ulong in_stack_fffffffffffffd28;
  ulong in_stack_fffffffffffffd30;
  undefined8 *in_stack_fffffffffffffd38;
  ulong in_stack_fffffffffffffd40;
  undefined8 *local_230;
  ulong local_1f8;
  ulong local_1f0;
  ulong *local_1e0;
  char *local_1a8;
  uint local_188;
  ulong local_170;
  long lStack_168;
  undefined8 local_160;
  undefined1 local_150 [16];
  char local_140;
  undefined7 uStack_13f;
  undefined8 local_138;
  char local_130;
  undefined7 uStack_12f;
  ulong local_128;
  long local_120;
  undefined4 local_118;
  undefined1 local_110 [16];
  char local_100 [8];
  ulong local_f8;
  ulong local_f0;
  long local_e8;
  undefined4 local_e0;
  uint uStack_dc;
  long *local_d8;
  long local_d0;
  int local_c8;
  uint uStack_c4;
  undefined8 local_c0;
  ulong local_b8;
  undefined8 local_b0;
  long *local_a8;
  long local_a0;
  int local_98;
  uint uStack_94;
  undefined1 *local_90;
  int local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  local_140 = **(char **)(param_2 + 0x28);
  local_138 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  if (local_140 == '\0') {
    local_130 = FUN_00b45f20(&local_140);
    local_128 = extraout_x1;
  }
  else {
    local_130 = FUN_0062d624(&local_140);
    local_128 = 0;
  }
  local_120 = *(long *)(param_2 + 0x40);
  if (local_120 != 0) {
    FUN_00ef4498(&local_120,local_120,2);
  }
  local_118 = *(undefined4 *)(param_2 + 0x3c);
  auVar18 = FUN_007d91b0(*param_1,CONCAT71(uStack_13f,local_140),local_138,1);
  uVar9 = auVar18._8_8_;
  lVar5 = auVar18._0_8_;
  FUN_00a7a6c8(&local_f0,*(undefined8 *)(*param_1 + 0x20),*(undefined4 *)(lVar5 + 0x4c),0);
  local_88 = 0;
  local_84 = 8;
  local_90 = auStack_80;
  uVar2 = (undefined1)local_e0;
  if (local_130 == '\0') {
    uVar6 = FUN_00b44b5c();
  }
  else {
    uVar6 = FUN_005c814c();
  }
  local_1a8 = &local_130;
  uVar1 = *(ushort *)(param_2 + 0x38);
  uVar17 = uVar9;
  if (uVar1 != 0) {
    uVar7 = local_f0 >> 2 & 1;
    plVar12 = (long *)(local_f0 & 0xfffffffffffffff8);
    lVar8 = (uVar9 & 0xffffffff) * 0x10;
    uVar14 = 0;
    lVar16 = 0;
    do {
      if (*(short *)(*(long *)(*(long *)(param_2 + 0x20) + lVar16) + 0x18) != 0x31) {
        uVar17 = uVar17 & 0xffffffff00000000 | uVar9 & 0xffffffff;
        unaff_x27 = unaff_x27 & 0xffffffffffffff00 |
                    (ulong)*(byte *)(*(long *)(lVar5 + 0x28) + lVar8);
        FUN_007e2ee4(*param_1,uVar14,&local_120,unaff_x27,
                     *(undefined8 *)(*(long *)(lVar5 + 0x28) + lVar8 + 8),0,0);
        unaff_x28 = unaff_x28 & 0xffffffffffffff00 |
                    (ulong)*(byte *)(*(long *)(lVar5 + 0x28) + lVar8);
        in_stack_fffffffffffffd30 = in_stack_fffffffffffffd30 & 0xffffffffffff0000;
        in_stack_fffffffffffffd28 = extraout_x1_00;
        auVar18 = FUN_007e3d8c(*param_1,0x35,&local_120,unaff_x28,
                               *(undefined8 *)(*(long *)(lVar5 + 0x28) + lVar8 + 8),lVar5,uVar17);
        puVar13 = (undefined8 *)(*(long *)(param_2 + 0x20) + lVar16);
        uVar15 = extraout_x1_00 & 0xffffffff00000000 | auVar18._8_8_ & 0xffffffff;
        lVar10 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + lVar16) + 0x28);
        cVar3 = *(char *)(lVar10 + (ulong)*(uint *)(puVar13 + 1) * 0x10);
        uVar11 = *(ulong *)(lVar10 + (ulong)*(uint *)(puVar13 + 1) * 0x10 + 8);
        local_c0 = CONCAT71(local_c0._1_7_,cVar3);
        local_b8 = uVar11;
        local_150 = auVar18;
        if (cVar3 == '\0') {
          cVar3 = FUN_00b44b3c(&local_c0);
          if (cVar3 != '\0') {
            local_100[0] = FUN_00b45f20(&local_c0);
            local_f8 = extraout_x1_01;
            goto LAB_008d96b8;
          }
          local_100[0] = '\0';
          local_f8 = uVar11;
          if (local_130 == '\0') {
LAB_008d96d8:
            if (local_128 == local_f8) goto LAB_008d96e4;
            goto LAB_008d9494;
          }
LAB_008d97cc:
          cVar3 = local_100[0];
          local_188 = FUN_005c814c(local_1a8);
          if (cVar3 == '\0') goto LAB_008d94b4;
LAB_008d97ec:
          uVar4 = FUN_005c814c(local_100);
LAB_008d94bc:
          if (uVar4 <= local_188) goto LAB_008d96e4;
          local_1f8 = local_1f8 & 0xffffffff00000000;
          if (plVar12 == (long *)0x0) {
            local_a8 = (long *)0x0;
            local_a0 = 0;
            local_98 = (uint)local_98._1_3_ << 8;
            uStack_94 = uStack_dc;
          }
          else if (uVar7 == 0) {
            local_a0 = uVar14 + local_e8;
            local_98 = CONCAT31(local_98._1_3_,uVar2);
            lVar10 = *plVar12;
            if (*(char *)(lVar10 + 8) == '\x10') {
              lVar10 = **(long **)(lVar10 + 0x10);
            }
            uStack_94 = *(uint *)(lVar10 + 8) >> 8;
            local_a8 = plVar12;
          }
          else {
            local_a0 = uVar14 + local_e8;
            local_98 = CONCAT31(local_98._1_3_,uVar2);
            uStack_94 = *(uint *)((long)plVar12 + 0xc);
            local_a8 = (long *)((ulong)plVar12 | 4);
          }
          local_c0 = 0;
          local_b8 = 0;
          local_b0 = 0;
          in_stack_fffffffffffffd40 = in_stack_fffffffffffffd40 & 0xffffffffffff0000;
          in_stack_fffffffffffffd38 =
               (undefined8 *)((ulong)in_stack_fffffffffffffd38 & 0xffffffff00000000);
          in_stack_fffffffffffffd28 = CONCAT71(uStack_12f,local_130);
          in_stack_fffffffffffffd30 = local_128;
          auVar18 = FUN_007d8ac0(*param_1,*param_1 + 0x58,local_1f8,&local_120,*puVar13,puVar13[1],
                                 auVar18._0_8_,uVar15,&local_170,in_stack_fffffffffffffd28,local_128
                                 ,in_stack_fffffffffffffd38,in_stack_fffffffffffffd40,&local_c0);
        }
        else {
          if ((byte)(cVar3 - 0xeU) < 0x69) {
            local_100[0] = FUN_0062d624(&local_c0);
            local_f8 = 0;
LAB_008d96b8:
            puVar13 = (undefined8 *)(*(long *)(param_2 + 0x20) + lVar16);
            if (local_130 != local_100[0]) goto LAB_008d9490;
            if (local_100[0] == '\0') goto LAB_008d96d8;
          }
          else {
            local_100[0] = cVar3;
            local_f8 = uVar11;
            if (cVar3 != local_130) {
LAB_008d9490:
              if (local_130 != '\0') goto LAB_008d97cc;
LAB_008d9494:
              cVar3 = local_100[0];
              local_188 = FUN_00b44b5c(local_1a8);
              if (cVar3 != '\0') goto LAB_008d97ec;
LAB_008d94b4:
              uVar4 = FUN_00b44b5c();
              goto LAB_008d94bc;
            }
          }
LAB_008d96e4:
          local_1f0 = local_1f0 & 0xffffffff00000000;
          if (plVar12 == (long *)0x0) {
            local_d8 = (long *)0x0;
            local_d0 = 0;
            local_c8 = (uint)local_c8._1_3_ << 8;
            uStack_c4 = uStack_dc;
          }
          else if (uVar7 == 0) {
            local_d0 = uVar14 + local_e8;
            local_c8 = CONCAT31(local_c8._1_3_,uVar2);
            lVar10 = *plVar12;
            if (*(char *)(lVar10 + 8) == '\x10') {
              lVar10 = **(long **)(lVar10 + 0x10);
            }
            uStack_c4 = *(uint *)(lVar10 + 8) >> 8;
            local_d8 = plVar12;
          }
          else {
            local_d0 = uVar14 + local_e8;
            local_c8 = CONCAT31(local_c8._1_3_,uVar2);
            uStack_c4 = *(uint *)((long)plVar12 + 0xc);
            local_d8 = (long *)((ulong)plVar12 | 4);
          }
          local_c0 = 0;
          local_b8 = 0;
          local_b0 = 0;
          in_stack_fffffffffffffd30 = in_stack_fffffffffffffd30 & 0xffffffffffff0000;
          in_stack_fffffffffffffd28 = in_stack_fffffffffffffd28 & 0xffffffff00000000;
          in_stack_fffffffffffffd38 = &local_c0;
          auVar18 = FUN_007d8368(*param_1,*param_1 + 0x58,local_1f0,&local_120,*puVar13,puVar13[1],
                                 auVar18._0_8_,uVar15,&local_170,in_stack_fffffffffffffd28,
                                 in_stack_fffffffffffffd30,&local_c0);
        }
        local_110 = auVar18;
        FUN_00623230(&local_90,local_110);
      }
      lVar16 = lVar16 + 0x28;
      uVar14 = (ulong)((int)uVar14 + ((uint)(uVar6 >> 3) & 0x1fffffff));
    } while (lVar16 != (ulong)(uVar1 - 1) * 0x28 + 0x28);
    if (local_88 != 0) {
      auVar18 = FUN_007e1d48(*param_1,2,&local_120,1,0,local_90,local_88,0);
      lVar16 = auVar18._0_8_;
      uVar6 = auVar18._8_8_ & 0xffffffff;
      lVar8 = *param_1;
      goto LAB_008d95cc;
    }
  }
  uVar6 = 0;
  lVar8 = *param_1;
  lVar16 = lVar8 + 0x58;
LAB_008d95cc:
  local_1e0 = &local_170;
  local_230 = &local_c0;
  local_e0 = CONCAT31(local_e0._1_3_,uVar2);
  local_160 = CONCAT44(uStack_dc,local_e0);
  local_c0 = 0;
  local_b8 = 0;
  local_b0 = 0;
  local_170 = local_f0;
  lStack_168 = local_e8;
  auVar18 = FUN_007d7e08(lVar8,CONCAT71(uStack_13f,local_140),local_138,&local_120,lVar16,uVar6,
                         lVar5,uVar17 & 0xffffffff00000000 | uVar9 & 0xffffffff,local_1e0,
                         in_stack_fffffffffffffd28 & 0xffffffff00000000,
                         in_stack_fffffffffffffd30 & 0xffffffffffff0000,local_230,0);
  if (local_90 != auStack_80) {
    free(local_90);
  }
  if (local_120 != 0) {
    FUN_00ef1b74(&local_120);
  }
  return auVar18;
}

