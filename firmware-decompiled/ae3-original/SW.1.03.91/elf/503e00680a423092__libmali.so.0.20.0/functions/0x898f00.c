// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00898f00
// address: 0x898f00
// body: available
// range: 0x898f00-0x89994b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00898f00(undefined8 *param_1,long param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  short sVar8;
  long extraout_x1;
  undefined1 *puVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long *plVar13;
  undefined8 uVar14;
  long lVar15;
  ulong uVar16;
  undefined1 *puVar17;
  undefined8 uVar18;
  ulong uVar19;
  uint uVar20;
  ulong uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [12];
  undefined8 in_stack_ffffffffffffff00;
  undefined8 in_stack_ffffffffffffff10;
  undefined4 uVar25;
  byte local_70;
  undefined7 uStack_6f;
  undefined8 local_68;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined8 local_40;
  undefined4 local_38;
  undefined1 local_30 [16];
  undefined1 auStack_20 [32];
  
  uVar25 = (undefined4)((ulong)in_stack_ffffffffffffff10 >> 0x20);
  uVar7 = (undefined4)((ulong)in_stack_ffffffffffffff00 >> 0x20);
  local_70 = **(byte **)(param_2 + 0x28);
  local_68 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  lVar15 = **(long **)(param_2 + 0x20);
  uVar16 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1);
  auVar22 = FUN_0087134c(param_2,param_1[1],*param_1,*(undefined1 *)((long)param_1 + 0x19));
  uVar14 = auVar22._8_8_;
  if (auVar22._0_8_ != 0) {
    param_2 = auVar22._0_8_;
    goto LAB_00898f60;
  }
  sVar8 = *(short *)(lVar15 + 0x18);
  if ((ushort)(sVar8 - 0x9cU) < 3) {
    local_30._0_8_ = *(long *)(param_2 + 0x40);
    uVar14 = *param_1;
    if (local_30._0_8_ != 0) {
      FUN_00ef4498(local_30,local_30._0_8_,2);
    }
    local_30._8_4_ = *(undefined4 *)(param_2 + 0x3c);
    auVar22 = FUN_007df47c(uVar14,sVar8,local_30,CONCAT71(uStack_6f,local_70),local_68,
                           **(undefined8 **)(lVar15 + 0x20),(*(undefined8 **)(lVar15 + 0x20))[1],0);
joined_r0x0089901c:
    uVar14 = auVar22._8_8_;
    param_2 = auVar22._0_8_;
    if (local_30._0_8_ != 0) {
      FUN_00ef1b74(local_30);
    }
    goto LAB_00898f60;
  }
  if (sVar8 == 0x9f) {
    auVar22 = FUN_0087fc88(param_1,lVar15);
    if (auVar22._0_8_ != 0) {
      uVar18 = **(undefined8 **)(lVar15 + 0x20);
      if (lVar15 != auVar22._0_8_) {
        local_50 = auVar22;
        FUN_0089269c(param_1,lVar15,local_50,1);
        uVar14 = 0;
        FUN_0087c148(param_1,uVar18);
        goto LAB_00898f60;
      }
      goto LAB_00898fc0;
    }
    sVar8 = *(short *)(lVar15 + 0x18);
    if (sVar8 != 0x9f) goto LAB_00898fa4;
    local_30._0_8_ = *(long *)(param_2 + 0x40);
    puVar12 = *(undefined8 **)(lVar15 + 0x20);
    uVar14 = *param_1;
    FUN_00620e6c(local_30);
    local_30._8_4_ = *(undefined4 *)(param_2 + 0x3c);
    auVar22 = FUN_007e045c(uVar14,*puVar12,puVar12[1],local_30,CONCAT71(uStack_6f,local_70),local_68
                          );
joined_r0x00899744:
    puVar17 = local_30;
    puVar9 = (undefined1 *)local_30._0_8_;
joined_r0x00899924:
    uVar14 = auVar22._8_8_;
    param_2 = auVar22._0_8_;
    if (puVar9 == (undefined1 *)0x0) goto LAB_00898f60;
  }
  else {
LAB_00898fa4:
    if (sVar8 == 0x82) {
      lVar10 = **(long **)(lVar15 + 0x20);
      if ((*(short *)(lVar10 + 0x18) != 0x9f) ||
         (*(short *)((*(long **)(lVar15 + 0x20))[5] + 0x18) != 10)) goto LAB_00898fbc;
      plVar13 = *(long **)(lVar10 + 0x20);
      lVar10 = (ulong)*(uint *)(plVar13 + 1) * 0x10;
      lVar11 = *(long *)(*plVar13 + 0x28);
      cVar4 = (**(code **)(*(long *)param_1[1] + 0x368))
                        ((long *)param_1[1],*(undefined1 *)(lVar11 + lVar10),
                         *(undefined8 *)(lVar11 + lVar10 + 8),
                         *(undefined1 *)(*(long *)(lVar15 + 0x28) + uVar16 * 0x10),
                         *(undefined8 *)(*(long *)(lVar15 + 0x28) + uVar16 * 0x10 + 8));
      if (cVar4 != '\0') {
        sVar8 = *(short *)(lVar15 + 0x18);
        goto LAB_00898fac;
      }
      local_60._0_8_ = *(undefined8 *)(param_2 + 0x40);
      puVar17 = local_60;
      if ((undefined1 *)local_60._0_8_ != (undefined1 *)0x0) {
        FUN_00ef4498(puVar17,local_60._0_8_,2);
      }
      local_60._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      puVar12 = *(undefined8 **)(**(long **)(lVar15 + 0x20) + 0x20);
      uVar16 = puVar12[1];
      auVar22 = FUN_007e045c(*param_1,*puVar12,uVar16,puVar17,CONCAT71(uStack_6f,local_70),local_68)
      ;
      lVar15 = *(long *)(*(long *)(*(long *)(lVar15 + 0x20) + 0x28) + 0x50);
      local_50._8_4_ = *(uint *)(lVar15 + 0x20);
      if ((uint)local_50._8_4_ < 0x41) {
        local_50._0_8_ = *(undefined8 *)(lVar15 + 0x18);
      }
      else {
        FUN_00fd8bd8(local_50);
      }
      if (local_70 == 0) {
        uVar7 = FUN_00b44b5c(&local_70);
      }
      else {
        uVar7 = FUN_005c814c(&local_70);
      }
      FUN_00fda5a0(local_30,local_50,uVar7);
      if ((0x40 < (uint)local_50._8_4_) && ((undefined1 *)local_50._0_8_ != (undefined1 *)0x0)) {
        operator_delete__((void *)local_50._0_8_);
      }
      uVar14 = *param_1;
      local_50._0_8_ = local_30._0_8_;
      local_50._8_4_ = local_30._8_4_;
      FUN_007e2c9c(uVar14,local_50,puVar17,CONCAT71(uStack_6f,local_70),local_68,0,0);
      auVar22 = FUN_007e3d8c(uVar14,0x82,puVar17,CONCAT71(uStack_6f,local_70),local_68,auVar22._0_8_
                             ,uVar16 & 0xffffffff00000000 | auVar22._8_8_ & 0xffffffff);
      puVar9 = (undefined1 *)local_60._0_8_;
      if ((0x40 < (uint)local_50._8_4_) && ((undefined1 *)local_50._0_8_ != (undefined1 *)0x0)) {
        operator_delete__((void *)local_50._0_8_);
        puVar9 = (undefined1 *)local_60._0_8_;
      }
      goto joined_r0x00899924;
    }
LAB_00898fac:
    bVar1 = local_70;
    if (sVar8 == 0xca) {
      uVar19 = (ulong)*(byte *)(lVar15 + 0x1b);
      if ((*(byte *)(lVar15 + 0x1b) >> 2 & 3) == 0) {
        uVar21 = (ulong)local_70;
        if (local_70 == 0) {
          cVar4 = FUN_00b44b3c(&local_70);
        }
        else {
          cVar4 = (byte)(local_70 - 0xe) < 0x69;
        }
        if (cVar4 == '\0') {
          if ((*(ushort *)(lVar15 + 0x1a) >> 7 & 7) == 0) {
            lVar10 = uVar16 * 0x10;
            bVar2 = *(byte *)(*(long *)(lVar15 + 0x28) + lVar10);
            if (((bVar2 == 0) || (bVar1 == 0)) ||
               ((*(ushort *)(param_1[1] + (uVar21 * 0x7c + (ulong)bVar2 + 0x47a8) * 2 + 4) >> 4 &
                0xf) != 0)) goto LAB_00898fbc;
            local_30._0_8_ = auStack_20;
            local_30._8_8_ = 0x400000000;
            cVar4 = FUN_007c9100(lVar15,1,uVar16);
            if ((cVar4 != '\0') ||
               (cVar4 = FUN_00865a1c(CONCAT71(uStack_6f,local_70),local_68,param_2,lVar15,uVar16,
                                     0x9e,local_30,param_1[1]), cVar4 != '\0')) {
              local_50._0_8_ = *(long *)(param_2 + 0x40);
              uVar14 = *param_1;
              FUN_00620e6c(local_50);
              local_50._8_4_ = *(undefined4 *)(param_2 + 0x3c);
              puVar12 = *(undefined8 **)(lVar15 + 0x20);
              auVar22 = FUN_007d7d1c(uVar14,1,local_50,CONCAT71(uStack_6f,local_70),local_68,
                                     *puVar12,puVar12[1],puVar12 + 5,puVar12[5],puVar12[6],
                                     *(undefined1 *)(*(long *)(lVar15 + 0x28) + lVar10),
                                     *(undefined8 *)(*(long *)(lVar15 + 0x28) + lVar10 + 8),
                                     *(undefined8 *)(lVar15 + 0x60));
              uVar14 = auVar22._0_8_;
              if (local_50._0_8_ != 0) {
                FUN_00ef1b74(local_50);
              }
              FUN_00892d00(param_1,local_30,lVar15,uVar16,uVar14,auVar22._8_8_,0x9e);
              cVar4 = FUN_007c9100(lVar15,1,uVar16);
              local_60 = auVar22;
              FUN_0089269c(param_1,param_2,local_60,1);
              if (cVar4 == '\0') {
                local_50._0_8_ = *(long *)(lVar15 + 0x40);
                uVar18 = *param_1;
                FUN_00620e6c(local_50);
                local_50._8_4_ = *(undefined4 *)(lVar15 + 0x3c);
                auVar24 = FUN_007df47c(uVar18,0x9f,local_50,
                                       *(undefined1 *)(*(long *)(lVar15 + 0x28) + lVar10),
                                       *(undefined8 *)(*(long *)(lVar15 + 0x28) + lVar10 + 8),uVar14
                                       ,auVar22._8_8_,0);
                if (local_50._0_8_ != 0) {
                  FUN_00ef1b74(local_50);
                }
                local_50._8_4_ = auVar24._8_4_;
                local_38 = 1;
                local_50._0_8_ = auVar24._0_8_;
                local_40 = uVar14;
                FUN_00896d80(param_1,lVar15,local_50,1);
              }
              else {
                FUN_007ecae0(*param_1,lVar15,1,uVar14);
              }
              uVar14 = 0;
              FUN_008779cc(local_30);
              goto LAB_00898f60;
            }
            FUN_008779cc(local_30);
            sVar8 = *(short *)(lVar15 + 0x18);
            if (sVar8 != 0xca) goto LAB_00898fb4;
            uVar19 = (ulong)*(byte *)(lVar15 + 0x1b);
          }
          goto LAB_00899514;
        }
      }
      else {
LAB_00899514:
        if (((uVar19 >> 2 & 3) != 0) && ((*(ushort *)(lVar15 + 0x1a) >> 7 & 7) == 0)) {
          cVar4 = FUN_007c9100(lVar15,1,uVar16);
          if (cVar4 != '\0') {
            bVar1 = *(byte *)(lVar15 + 0x50);
            uVar20 = *(byte *)(lVar15 + 0x1b) >> 2 & 3;
            uVar14 = *(undefined8 *)(lVar15 + 0x58);
            if (*(char *)(param_1 + 3) != '\0') {
              if (((bVar1 == 0) || (local_70 == 0)) ||
                 (((int)(uint)*(ushort *)
                               (param_1[1] + ((ulong)local_70 * 0x7c + (ulong)bVar1 + 0x47a8) * 2 +
                               4) >> (uVar20 << 2) & 0xfU) != 0)) goto LAB_00899650;
            }
            local_30._0_8_ = *(long *)(param_2 + 0x40);
            uVar18 = *param_1;
            FUN_00620e6c(local_30);
            local_30._8_4_ = *(undefined4 *)(param_2 + 0x3c);
            puVar12 = *(undefined8 **)(lVar15 + 0x20);
            auVar22 = FUN_007d7d1c(uVar18,uVar20,local_30,CONCAT71(uStack_6f,local_70),local_68,
                                   *puVar12,puVar12[1],puVar12 + 5,puVar12[5],puVar12[6],bVar1,
                                   uVar14,*(undefined8 *)(lVar15 + 0x60));
            if (local_30._0_8_ != 0) {
              FUN_00ef1b74(local_30);
            }
            local_30 = auVar22;
            FUN_0089269c(param_1,param_2,local_30,1);
            uVar14 = 0;
            FUN_007ecae0(*param_1,lVar15,1,auVar22._0_8_);
            goto LAB_00898f60;
          }
LAB_00899650:
          sVar8 = *(short *)(lVar15 + 0x18);
          goto LAB_00898fb4;
        }
      }
LAB_00898fbc:
      param_2 = 0;
LAB_00898fc0:
      uVar14 = 0;
      goto LAB_00898f60;
    }
LAB_00898fb4:
    if (sVar8 != 0x97) goto LAB_00898fbc;
    if (local_70 == 0) {
      cVar4 = FUN_00b44b3c(&local_70);
    }
    else {
      cVar4 = (byte)(local_70 - 0xe) < 0x69;
    }
    if ((cVar4 != '\0') && (*(char *)(param_1 + 3) == '\0')) {
      lVar10 = (ulong)*(uint *)(*(long **)(lVar15 + 0x20) + 1) * 0x10;
      lVar11 = *(long *)(**(long **)(lVar15 + 0x20) + 0x28);
      local_50._8_8_ = *(undefined8 *)(lVar11 + lVar10 + 8);
      local_50[0] = *(undefined1 *)(lVar11 + lVar10);
      cVar3 = FUN_0086450c(param_1,param_1[1],local_50._0_8_,local_50._8_8_);
      cVar4 = *(char *)(*(long *)(lVar15 + 0x28) + uVar16 * 0x10);
      if (cVar4 == cVar3) {
        if (cVar4 != '\0') goto LAB_00898fbc;
        if (*(long *)(*(long *)(lVar15 + 0x28) + uVar16 * 0x10 + 8) == extraout_x1) {
          param_2 = 0;
          goto LAB_00898fc0;
        }
      }
      iVar5 = FUN_0062f470(&local_70);
      iVar6 = FUN_0062f470(local_50);
      if (iVar5 != iVar6) {
        auVar22 = FUN_0086f2ec(local_50);
        local_30._0_8_ = *(long *)(param_2 + 0x40);
        uVar14 = *param_1;
        FUN_00620e6c(local_30);
        local_30._8_4_ = *(undefined4 *)(param_2 + 0x3c);
        puVar12 = *(undefined8 **)(lVar15 + 0x20);
        auVar22 = FUN_0062f480(uVar14,local_30,auVar22._0_8_,auVar22._8_8_,*puVar12,puVar12[1],
                               puVar12[5],puVar12[6],
                               CONCAT44(uVar7,*(undefined4 *)(puVar12[10] + 0x4c)));
        if (local_30._0_8_ != 0) {
          FUN_00ef1b74(local_30);
        }
        local_30._0_8_ = *(long *)(param_2 + 0x40);
        uVar14 = *param_1;
        FUN_00620e6c(local_30);
        local_30._8_4_ = *(undefined4 *)(param_2 + 0x3c);
        auVar22 = FUN_007e045c(uVar14,auVar22._0_8_,auVar22._8_8_,local_30,
                               CONCAT71(uStack_6f,local_70),local_68);
        goto joined_r0x0089901c;
      }
      local_30._0_8_ = *(long *)(param_2 + 0x40);
      uVar14 = *param_1;
      FUN_00620e6c(local_30);
      local_30._8_4_ = *(undefined4 *)(param_2 + 0x3c);
      puVar12 = *(undefined8 **)(lVar15 + 0x20);
      auVar22 = FUN_0062f480(uVar14,local_30,CONCAT71(uStack_6f,local_70),local_68,*puVar12,
                             puVar12[1],puVar12[5],puVar12[6],
                             CONCAT44(uVar7,*(undefined4 *)(puVar12[10] + 0x4c)));
      goto joined_r0x00899744;
    }
    local_30._0_8_ = *(undefined8 *)(param_2 + 0x40);
    puVar17 = local_30;
    FUN_00620e6c(puVar17);
    local_30._8_4_ = *(undefined4 *)(param_2 + 0x3c);
    puVar12 = *(undefined8 **)(lVar15 + 0x20);
    auVar22 = FUN_007e2ee4(*param_1,1,puVar17,CONCAT71(uStack_6f,local_70),local_68,0,0);
    auVar23 = FUN_007e2ee4(*param_1,0,puVar17,CONCAT71(uStack_6f,local_70),local_68,0,0);
    auVar22 = FUN_00882588(param_1,puVar17,*puVar12,puVar12[1],puVar12[5],puVar12[6],auVar22._0_8_,
                           auVar22._8_8_,auVar23,
                           CONCAT44(uVar25,*(undefined4 *)
                                            (*(long *)(*(long *)(lVar15 + 0x20) + 0x50) + 0x4c)),1);
    uVar14 = auVar22._8_8_;
    param_2 = auVar22._0_8_;
    if (param_2 == 0) {
      if ((undefined1 *)local_30._0_8_ == (undefined1 *)0x0) goto LAB_00898fbc;
      param_2 = 0;
      FUN_00ef1b74(puVar17);
      goto LAB_00898fc0;
    }
    if ((undefined1 *)local_30._0_8_ == (undefined1 *)0x0) goto LAB_00898f60;
    puVar9 = (undefined1 *)local_30._0_8_;
  }
  uVar14 = auVar22._8_8_;
  param_2 = auVar22._0_8_;
  FUN_00ef1b74(puVar17,puVar9);
LAB_00898f60:
  auVar22._8_8_ = uVar14;
  auVar22._0_8_ = param_2;
  return auVar22;
}

